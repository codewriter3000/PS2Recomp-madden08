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

// Function: sub_007E0238
// Address: 0x7e0238 - 0x7e0300
void sub_007E0238_0x7e0238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E0238_0x7e0238");
#endif

    switch (ctx->pc) {
        case 0x7e0260u: goto label_7e0260;
        case 0x7e0274u: goto label_7e0274;
        case 0x7e0294u: goto label_7e0294;
        case 0x7e02bcu: goto label_7e02bc;
        default: break;
    }

    ctx->pc = 0x7e0238u;

    // 0x7e0238: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7e0238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7e023c: 0x8f821e98  lw          $v0, 0x1E98($gp)
    ctx->pc = 0x7e023cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7832)));
    // 0x7e0240: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7e0240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7e0244: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7e0244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7e0248: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7e0248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7e024c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x7E024Cu;
    {
        const bool branch_taken_0x7e024c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E0250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E024Cu;
        // 0x7e0250: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e024c) {
            ctx->pc = 0x7E02C4u;
            goto label_7e02c4;
        }
    }
    ctx->pc = 0x7E0254u;
    // 0x7e0254: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7e0254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7e0258: 0xc1f82c4  jal         func_7E0B10
    ctx->pc = 0x7E0258u;
    SET_GPR_U32(ctx, 31, 0x7E0260u);
    ctx->pc = 0x7E025Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0258u;
    // 0x7e025c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0B10u, 0x7E0258u, 0x7E0260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0260u;
label_7e0260:
    // 0x7e0260: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7e0260u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7e0264: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7e0264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0268: 0x24719fe8  addiu       $s1, $v1, -0x6018
    ctx->pc = 0x7e0268u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942696));
    // 0x7e026c: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7E026Cu;
    SET_GPR_U32(ctx, 31, 0x7E0274u);
    ctx->pc = 0x7E0270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E026Cu;
    // 0x7e0270: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7E026Cu, 0x7E0274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0274u;
label_7e0274:
    // 0x7e0274: 0x3c08007e  lui         $t0, 0x7E
    ctx->pc = 0x7e0274u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)126 << 16));
    // 0x7e0278: 0x8f841e98  lw          $a0, 0x1E98($gp)
    ctx->pc = 0x7e0278u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7832)));
    // 0x7e027c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7e027cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0280: 0x2508fd58  addiu       $t0, $t0, -0x2A8
    ctx->pc = 0x7e0280u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966616));
    // 0x7e0284: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7e0284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0288: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x7e0288u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e028c: 0xc1ecf5a  jal         func_7B3D68
    ctx->pc = 0x7E028Cu;
    SET_GPR_U32(ctx, 31, 0x7E0294u);
    ctx->pc = 0x7E0290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E028Cu;
    // 0x7e0290: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3D68u, 0x7E028Cu, 0x7E0294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0294u;
label_7e0294:
    // 0x7e0294: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7e0294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e0298: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E0298u;
    {
        const bool branch_taken_0x7e0298 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e0298) {
            ctx->pc = 0x7E02B4u;
            goto label_7e02b4;
        }
    }
    ctx->pc = 0x7E02A0u;
    // 0x7e02a0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x7e02a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7e02a4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x7e02a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x7e02a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7e02a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7e02ac: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x7e02acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x7e02b0: 0x62900b  movn        $s2, $v1, $v0
    ctx->pc = 0x7e02b0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_7e02b4:
    // 0x7e02b4: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7E02B4u;
    SET_GPR_U32(ctx, 31, 0x7E02BCu);
    ctx->pc = 0x7E02B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E02B4u;
    // 0x7e02b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7E02B4u, 0x7E02BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E02BCu;
label_7e02bc:
    // 0x7e02bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7E02BCu;
    {
        const bool branch_taken_0x7e02bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E02C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E02BCu;
        // 0x7e02c0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e02bc) {
            ctx->pc = 0x7E02C8u;
            goto label_7e02c8;
        }
    }
    ctx->pc = 0x7E02C4u;
label_7e02c4:
    // 0x7e02c4: 0x8f821e94  lw          $v0, 0x1E94($gp)
    ctx->pc = 0x7e02c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7828)));
label_7e02c8:
    // 0x7e02c8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7e02c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e02cc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7e02ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e02d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7e02d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e02d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7e02d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e02d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7E02D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E02DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E02D8u;
        // 0x7e02dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E02D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E02E0u;
    // 0x7e02e0: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x7e02e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x7e02e4: 0x0  nop
    ctx->pc = 0x7e02e4u;
    // NOP
    // 0x7e02e8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7e02e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7e02ec: 0x0  nop
    ctx->pc = 0x7e02ecu;
    // NOP
    // 0x7e02f0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7e02f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7e02f4: 0x0  nop
    ctx->pc = 0x7e02f4u;
    // NOP
    // 0x7e02f8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x7e02f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x7e02fc: 0x0  nop
    ctx->pc = 0x7e02fcu;
    // NOP
}
