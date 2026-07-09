#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_00548968
// Address: 0x548968 - 0x548a08
void FUN_00548968_0x548968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00548968_0x548968");
#endif

    switch (ctx->pc) {
        case 0x5489acu: goto label_5489ac;
        case 0x5489c0u: goto label_5489c0;
        case 0x5489e4u: goto label_5489e4;
        case 0x5489f4u: goto label_5489f4;
        default: break;
    }

    ctx->pc = 0x548968u;

    // 0x548968: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x548968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x54896c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x54896cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x548970: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x548970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x548974: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x548974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548978: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x548978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54897c: 0x8e020c28  lw          $v0, 0xC28($s0)
    ctx->pc = 0x54897cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3112)));
    // 0x548980: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x548980u;
    {
        const bool branch_taken_0x548980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x548984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548980u;
        // 0x548984: 0x30b1ffff  andi        $s1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x548980) {
            ctx->pc = 0x5489F4u;
            goto label_5489f4;
        }
    }
    ctx->pc = 0x548988u;
    // 0x548988: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x548988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x54898c: 0x90620f81  lbu         $v0, 0xF81($v1)
    ctx->pc = 0x54898cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3969)));
    // 0x548990: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x548990u;
    {
        const bool branch_taken_0x548990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x548994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548990u;
        // 0x548994: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548990) {
            ctx->pc = 0x5489ECu;
            goto label_5489ec;
        }
    }
    ctx->pc = 0x548998u;
    // 0x548998: 0x90630f7e  lbu         $v1, 0xF7E($v1)
    ctx->pc = 0x548998u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3966)));
    // 0x54899c: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x54899Cu;
    {
        const bool branch_taken_0x54899c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5489A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54899Cu;
        // 0x5489a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54899c) {
            ctx->pc = 0x5489ECu;
            goto label_5489ec;
        }
    }
    ctx->pc = 0x5489A4u;
    // 0x5489a4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5489A4u;
    SET_GPR_U32(ctx, 31, 0x5489ACu);
    ctx->pc = 0x5489A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5489A4u;
    // 0x5489a8: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5489A4u, 0x5489ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5489ACu;
label_5489ac:
    // 0x5489ac: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x5489acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x5489b0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5489B0u;
    {
        const bool branch_taken_0x5489b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5489B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5489B0u;
        // 0x5489b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5489b0) {
            ctx->pc = 0x5489ECu;
            goto label_5489ec;
        }
    }
    ctx->pc = 0x5489B8u;
    // 0x5489b8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5489B8u;
    SET_GPR_U32(ctx, 31, 0x5489C0u);
    ctx->pc = 0x5489BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5489B8u;
    // 0x5489bc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5489B8u, 0x5489C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5489C0u;
label_5489c0:
    // 0x5489c0: 0x8e030c28  lw          $v1, 0xC28($s0)
    ctx->pc = 0x5489c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3112)));
    // 0x5489c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5489c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5489c8: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x5489c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5489cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5489ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5489d0: 0xa0620003  sb          $v0, 0x3($v1)
    ctx->pc = 0x5489d0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x5489d4: 0x8e020c28  lw          $v0, 0xC28($s0)
    ctx->pc = 0x5489d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3112)));
    // 0x5489d8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x5489d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5489dc: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x5489DCu;
    SET_GPR_U32(ctx, 31, 0x5489E4u);
    ctx->pc = 0x5489E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5489DCu;
    // 0x5489e0: 0x90460003  lbu         $a2, 0x3($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x5489DCu, 0x5489E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5489E4u;
label_5489e4:
    // 0x5489e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5489E4u;
    {
        const bool branch_taken_0x5489e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5489E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5489E4u;
        // 0x5489e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5489e4) {
            ctx->pc = 0x5489F8u;
            goto label_5489f8;
        }
    }
    ctx->pc = 0x5489ECu;
label_5489ec:
    // 0x5489ec: 0xc152282  jal         func_548A08
    ctx->pc = 0x5489ECu;
    SET_GPR_U32(ctx, 31, 0x5489F4u);
    ctx->pc = 0x5489F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5489ECu;
    // 0x5489f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x548A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548A08u, 0x5489ECu, 0x5489F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5489F4u;
label_5489f4:
    // 0x5489f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5489f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5489f8:
    // 0x5489f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5489f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5489fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5489fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x548a00: 0x3e00008  jr          $ra
    ctx->pc = 0x548A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x548A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548A00u;
        // 0x548a04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x548A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x548A08u;
}
