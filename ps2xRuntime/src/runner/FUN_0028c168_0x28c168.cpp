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

// Function: FUN_0028c168
// Address: 0x28c168 - 0x28c208
void FUN_0028c168_0x28c168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028c168_0x28c168");
#endif

    switch (ctx->pc) {
        case 0x28c1e0u: goto label_28c1e0;
        case 0x28c1ecu: goto label_28c1ec;
        default: break;
    }

    ctx->pc = 0x28c168u;

    // 0x28c168: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28c168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28c16c: 0x9783f814  lhu         $v1, -0x7EC($gp)
    ctx->pc = 0x28c16cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965268)));
    // 0x28c170: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x28c170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x28c174: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28c174u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28c178: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28c178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28c17c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x28c17cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x28c180: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x28c180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c184: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x28c184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x28c188: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28C188u;
    {
        const bool branch_taken_0x28c188 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28C18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C188u;
        // 0x28c18c: 0x8f90f820  lw          $s0, -0x7E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c188) {
            ctx->pc = 0x28C198u;
            goto label_28c198;
        }
    }
    ctx->pc = 0x28C190u;
    // 0x28c190: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x28C190u;
    {
        const bool branch_taken_0x28c190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C190u;
        // 0x28c194: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c190) {
            ctx->pc = 0x28C1B4u;
            goto label_28c1b4;
        }
    }
    ctx->pc = 0x28C198u;
label_28c198:
    // 0x28c198: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x28C198u;
    {
        const bool branch_taken_0x28c198 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C198u;
        // 0x28c19c: 0x9782f81e  lhu         $v0, -0x7E2($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965278)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c198) {
            ctx->pc = 0x28C1B8u;
            goto label_28c1b8;
        }
    }
    ctx->pc = 0x28C1A0u;
    // 0x28c1a0: 0x54820004  bnel        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x28C1A0u;
    {
        const bool branch_taken_0x28c1a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x28c1a0) {
            ctx->pc = 0x28C1A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28C1A0u;
            // 0x28c1a4: 0x4802b  sltu        $s0, $zero, $a0 (Delay Slot)
            SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x28C1B4u;
            goto label_28c1b4;
        }
    }
    ctx->pc = 0x28C1A8u;
    // 0x28c1a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x28c1a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c1ac: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x28c1acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x28c1b0: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x28c1b0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_28c1b4:
    // 0x28c1b4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28c1b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28c1b8:
    // 0x28c1b8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28c1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28c1bc: 0xa784f81e  sh          $a0, -0x7E2($gp)
    ctx->pc = 0x28c1bcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965278), (uint16_t)GPR_U32(ctx, 4));
    // 0x28c1c0: 0x8c435af0  lw          $v1, 0x5AF0($v0)
    ctx->pc = 0x28c1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x885AF0u));
    // 0x28c1c4: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x28C1C4u;
    {
        const bool branch_taken_0x28c1c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C1C4u;
        // 0x28c1c8: 0xaf90f820  sw          $s0, -0x7E0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294965280), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c1c4) {
            ctx->pc = 0x28C1ECu;
            goto label_28c1ec;
        }
    }
    ctx->pc = 0x28C1CCu;
    // 0x28c1cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28c1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28c1d0: 0x14c20007  bne         $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x28C1D0u;
    {
        const bool branch_taken_0x28c1d0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x28C1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C1D0u;
        // 0x28c1d4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c1d0) {
            ctx->pc = 0x28C1F0u;
            goto label_28c1f0;
        }
    }
    ctx->pc = 0x28C1D8u;
    // 0x28c1d8: 0xc0a2d2a  jal         func_28B4A8
    ctx->pc = 0x28C1D8u;
    SET_GPR_U32(ctx, 31, 0x28C1E0u);
    ctx->pc = 0x28B4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B4A8u, 0x28C1D8u, 0x28C1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C1E0u;
label_28c1e0:
    // 0x28c1e0: 0x8f84f810  lw          $a0, -0x7F0($gp)
    ctx->pc = 0x28c1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965264)));
    // 0x28c1e4: 0xc0a2d00  jal         func_28B400
    ctx->pc = 0x28C1E4u;
    SET_GPR_U32(ctx, 31, 0x28C1ECu);
    ctx->pc = 0x28C1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C1E4u;
    // 0x28c1e8: 0x9785f816  lhu         $a1, -0x7EA($gp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965270)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28B400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B400u, 0x28C1E4u, 0x28C1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C1ECu;
label_28c1ec:
    // 0x28c1ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28c1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28c1f0:
    // 0x28c1f0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x28c1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28c1f4: 0x70100b  movn        $v0, $v1, $s0
    ctx->pc = 0x28c1f4u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x28c1f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28c1f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28c1fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x28c1fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28c200: 0x3e00008  jr          $ra
    ctx->pc = 0x28C200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28C204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C200u;
        // 0x28c204: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28C208u;
}
