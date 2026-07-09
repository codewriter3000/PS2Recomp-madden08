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

// Function: FUN_00393948
// Address: 0x393948 - 0x3939ec
void FUN_00393948_0x393948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00393948_0x393948");
#endif

    switch (ctx->pc) {
        case 0x393994u: goto label_393994;
        case 0x3939a8u: goto label_3939a8;
        case 0x3939b4u: goto label_3939b4;
        case 0x3939c0u: goto label_3939c0;
        case 0x3939d4u: goto label_3939d4;
        default: break;
    }

    ctx->pc = 0x393948u;

    // 0x393948: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x393948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x39394c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x39394cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x393950: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x393950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x393954: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x393954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x393958: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x393958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x39395c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39395cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393960: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x393960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x393964: 0x2442d830  addiu       $v0, $v0, -0x27D0
    ctx->pc = 0x393964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957104));
    // 0x393968: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x393968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x39396c: 0x2463d860  addiu       $v1, $v1, -0x27A0
    ctx->pc = 0x39396cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957152));
    // 0x393970: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x393970u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x393974: 0x26110018  addiu       $s1, $s0, 0x18
    ctx->pc = 0x393974u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x393978: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x393978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x39397c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x39397cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393980: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x393980u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x393984: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x393984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393988: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x393988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x39398c: 0xc11703a  jal         func_45C0E8
    ctx->pc = 0x39398Cu;
    SET_GPR_U32(ctx, 31, 0x393994u);
    ctx->pc = 0x393990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39398Cu;
    // 0x393990: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x39398Cu, 0x393994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393994u;
label_393994:
    // 0x393994: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x393994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x393998: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x393998u;
    {
        const bool branch_taken_0x393998 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x393998) {
            ctx->pc = 0x39399Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x393998u;
            // 0x39399c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3939ACu;
            goto label_3939ac;
        }
    }
    ctx->pc = 0x3939A0u;
    // 0x3939a0: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3939A0u;
    SET_GPR_U32(ctx, 31, 0x3939A8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3939A0u, 0x3939A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3939A8u;
label_3939a8:
    // 0x3939a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3939a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3939ac:
    // 0x3939ac: 0xc0de678  jal         func_3799E0
    ctx->pc = 0x3939ACu;
    SET_GPR_U32(ctx, 31, 0x3939B4u);
    ctx->pc = 0x3939B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3939ACu;
    // 0x3939b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3799E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3799E0u, 0x3939ACu, 0x3939B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3939B4u;
label_3939b4:
    // 0x3939b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3939b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3939b8: 0xc0e3ccc  jal         func_38F330
    ctx->pc = 0x3939B8u;
    SET_GPR_U32(ctx, 31, 0x3939C0u);
    ctx->pc = 0x3939BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3939B8u;
    // 0x3939bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3939B8u, 0x3939C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3939C0u;
label_3939c0:
    // 0x3939c0: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x3939c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x3939c4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3939C4u;
    {
        const bool branch_taken_0x3939c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3939c4) {
            ctx->pc = 0x3939C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3939C4u;
            // 0x3939c8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3939D8u;
            goto label_3939d8;
        }
    }
    ctx->pc = 0x3939CCu;
    // 0x3939cc: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3939CCu;
    SET_GPR_U32(ctx, 31, 0x3939D4u);
    ctx->pc = 0x3939D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3939CCu;
    // 0x3939d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3939CCu, 0x3939D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3939D4u;
label_3939d4:
    // 0x3939d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3939d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3939d8:
    // 0x3939d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3939d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3939dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3939dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3939e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3939e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3939e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3939E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3939E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3939E4u;
        // 0x3939e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3939E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3939ECu;
}
