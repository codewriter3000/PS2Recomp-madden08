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

// Function: sub_00598780
// Address: 0x598780 - 0x598818
void sub_00598780_0x598780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00598780_0x598780");
#endif

    switch (ctx->pc) {
        case 0x5987a8u: goto label_5987a8;
        case 0x5987e8u: goto label_5987e8;
        case 0x598800u: goto label_598800;
        default: break;
    }

    ctx->pc = 0x598780u;

    // 0x598780: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x598780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x598784: 0x8f88973c  lw          $t0, -0x68C4($gp)
    ctx->pc = 0x598784u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940476)));
    // 0x598788: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x598788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x59878c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x59878cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x598790: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x598790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x598794: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x598794u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x598798: 0x1100000c  beqz        $t0, . + 4 + (0xC << 2)
    ctx->pc = 0x598798u;
    {
        const bool branch_taken_0x598798 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x59879Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598798u;
        // 0x59879c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598798) {
            ctx->pc = 0x5987CCu;
            goto label_5987cc;
        }
    }
    ctx->pc = 0x5987A0u;
    // 0x5987a0: 0x8f879744  lw          $a3, -0x68BC($gp)
    ctx->pc = 0x5987a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
    // 0x5987a4: 0x0  nop
    ctx->pc = 0x5987a4u;
    // NOP
label_5987a8:
    // 0x5987a8: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x5987a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5987ac: 0x24c50001  addiu       $a1, $a2, 0x1
    ctx->pc = 0x5987acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x5987b0: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x5987b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x5987b4: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x5987b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x5987b8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x5987b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x5987bc: 0x128182b  sltu        $v1, $t1, $t0
    ctx->pc = 0x5987bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x5987c0: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x5987c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x5987c4: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x5987C4u;
    {
        const bool branch_taken_0x5987c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5987C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5987C4u;
        // 0x5987c8: 0xa2300b  movn        $a2, $a1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5987c4) {
            ctx->pc = 0x5987A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5987a8;
        }
    }
    ctx->pc = 0x5987CCu;
label_5987cc:
    // 0x5987cc: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x5987CCu;
    {
        const bool branch_taken_0x5987cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5987D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5987CCu;
        // 0x5987d0: 0x3c100059  lui         $s0, 0x59 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)89 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5987cc) {
            ctx->pc = 0x598800u;
            goto label_598800;
        }
    }
    ctx->pc = 0x5987D4u;
    // 0x5987d4: 0x3c110059  lui         $s1, 0x59
    ctx->pc = 0x5987d4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)89 << 16));
    // 0x5987d8: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x5987d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5987dc: 0x26107d78  addiu       $s0, $s0, 0x7D78
    ctx->pc = 0x5987dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32120));
    // 0x5987e0: 0xc165fe2  jal         func_597F88
    ctx->pc = 0x5987E0u;
    SET_GPR_U32(ctx, 31, 0x5987E8u);
    ctx->pc = 0x5987E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5987E0u;
    // 0x5987e4: 0x26317df8  addiu       $s1, $s1, 0x7DF8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x597F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x597F88u, 0x5987E0u, 0x5987E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5987E8u;
label_5987e8:
    // 0x5987e8: 0x3c07008c  lui         $a3, 0x8C
    ctx->pc = 0x5987e8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)140 << 16));
    // 0x5987ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5987ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5987f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5987f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5987f4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5987f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5987f8: 0xc11f31c  jal         func_47CC70
    ctx->pc = 0x5987F8u;
    SET_GPR_U32(ctx, 31, 0x598800u);
    ctx->pc = 0x5987FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5987F8u;
    // 0x5987fc: 0x24e79198  addiu       $a3, $a3, -0x6E68 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294939032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47CC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CC70u, 0x5987F8u, 0x598800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x598800u;
label_598800:
    // 0x598800: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x598800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x598804: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x598804u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x598808: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x598808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59880c: 0x3e00008  jr          $ra
    ctx->pc = 0x59880Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x598810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59880Cu;
        // 0x598810: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59880Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x598814u;
    // 0x598814: 0x0  nop
    ctx->pc = 0x598814u;
    // NOP
}
