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

// Function: FUN_00190fa0
// Address: 0x190fa0 - 0x191048
void FUN_00190fa0_0x190fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00190fa0_0x190fa0");
#endif

    switch (ctx->pc) {
        case 0x190fd8u: goto label_190fd8;
        case 0x190ff0u: goto label_190ff0;
        case 0x190ffcu: goto label_190ffc;
        case 0x19102cu: goto label_19102c;
        default: break;
    }

    ctx->pc = 0x190fa0u;

    // 0x190fa0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x190fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x190fa4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x190fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x190fa8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x190fa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x190fac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x190facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x190fb0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x190fb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190fb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x190fb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190fb8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x190fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x190fbc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x190fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x190fc0: 0x24a54a00  addiu       $a1, $a1, 0x4A00
    ctx->pc = 0x190fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18944));
    // 0x190fc4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x190fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x190fc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x190fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190fcc: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x190fccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x190fd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x190FD0u;
    SET_GPR_U32(ctx, 31, 0x190FD8u);
    ctx->pc = 0x190FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190FD0u;
    // 0x190fd4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x190FD0u, 0x190FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190FD8u;
label_190fd8:
    // 0x190fd8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x190fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x190fdc: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x190fdcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x190fe0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x190FE0u;
    {
        const bool branch_taken_0x190fe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x190FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190FE0u;
        // 0x190fe4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190fe0) {
            ctx->pc = 0x191000u;
            goto label_191000;
        }
    }
    ctx->pc = 0x190FE8u;
    // 0x190fe8: 0xc087d62  jal         func_21F588
    ctx->pc = 0x190FE8u;
    SET_GPR_U32(ctx, 31, 0x190FF0u);
    ctx->pc = 0x190FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190FE8u;
    // 0x190fec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21F588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F588u, 0x190FE8u, 0x190FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190FF0u;
label_190ff0:
    // 0x190ff0: 0x2404003a  addiu       $a0, $zero, 0x3A
    ctx->pc = 0x190ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x190ff4: 0xc197a10  jal         func_65E840
    ctx->pc = 0x190FF4u;
    SET_GPR_U32(ctx, 31, 0x190FFCu);
    ctx->pc = 0x190FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190FF4u;
    // 0x190ff8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x190FF4u, 0x190FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190FFCu;
label_190ffc:
    // 0x190ffc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x190ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_191000:
    // 0x191000: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x191000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x191004: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x191004u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x191008: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x191008u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19100c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x19100cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x191010: 0x24a54a38  addiu       $a1, $a1, 0x4A38
    ctx->pc = 0x191010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19000));
    // 0x191014: 0x2c460005  sltiu       $a2, $v0, 0x5
    ctx->pc = 0x191014u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x191018: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x191018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19101c: 0x46180b  movn        $v1, $v0, $a2
    ctx->pc = 0x19101cu;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x191020: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x191020u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191024: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x191024u;
    SET_GPR_U32(ctx, 31, 0x19102Cu);
    ctx->pc = 0x191028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191024u;
    // 0x191028: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x191024u, 0x19102Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19102Cu;
label_19102c:
    // 0x19102c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x19102cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x191030: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x191030u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x191034: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x191034u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x191038: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x191038u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19103c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19103cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x191040: 0x3e00008  jr          $ra
    ctx->pc = 0x191040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191040u;
        // 0x191044: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191048u;
}
