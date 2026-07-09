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

// Function: sub_004404F0
// Address: 0x4404f0 - 0x4405a8
void sub_004404F0_0x4404f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004404F0_0x4404f0");
#endif

    switch (ctx->pc) {
        case 0x440538u: goto label_440538;
        case 0x440554u: goto label_440554;
        case 0x440584u: goto label_440584;
        default: break;
    }

    ctx->pc = 0x4404f0u;

    // 0x4404f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4404f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4404f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4404f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4404f8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4404f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4404fc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4404fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x440500: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x440500u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440504: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x440504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x440508: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x440508u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44050c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x44050cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x440510: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x440510u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440514: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x440514u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440518: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x440518u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44051c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x44051cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x440520: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x440520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x440524: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x440524u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440528: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x440528u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44052c: 0x24a5dab0  addiu       $a1, $a1, -0x2550
    ctx->pc = 0x44052cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957744));
    // 0x440530: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x440530u;
    SET_GPR_U32(ctx, 31, 0x440538u);
    ctx->pc = 0x440534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440530u;
    // 0x440534: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x440530u, 0x440538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440538u;
label_440538:
    // 0x440538: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x440538u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44053c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x44053cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x440540: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x440540u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440544: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x440544u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440548: 0x24a5db48  addiu       $a1, $a1, -0x24B8
    ctx->pc = 0x440548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957896));
    // 0x44054c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x44054Cu;
    SET_GPR_U32(ctx, 31, 0x440554u);
    ctx->pc = 0x440550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44054Cu;
    // 0x440550: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x44054Cu, 0x440554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440554u;
label_440554:
    // 0x440554: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x440554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x440558: 0x3c065f64  lui         $a2, 0x5F64
    ctx->pc = 0x440558u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24420 << 16));
    // 0x44055c: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x44055cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x440560: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x440560u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x440564: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x440564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440568: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x440568u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44056c: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x44056cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x440570: 0x34c6726f  ori         $a2, $a2, 0x726F
    ctx->pc = 0x440570u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29295);
    // 0x440574: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x440574u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x440578: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x440578u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x44057c: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x44057Cu;
    SET_GPR_U32(ctx, 31, 0x440584u);
    ctx->pc = 0x440580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44057Cu;
    // 0x440580: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x44057Cu, 0x440584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440584u;
label_440584:
    // 0x440584: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x440584u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x440588: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x440588u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x44058c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x44058cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x440590: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x440590u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x440594: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x440594u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x440598: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x440598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44059c: 0x3e00008  jr          $ra
    ctx->pc = 0x44059Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4405A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44059Cu;
        // 0x4405a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44059Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4405A4u;
    // 0x4405a4: 0x0  nop
    ctx->pc = 0x4405a4u;
    // NOP
}
