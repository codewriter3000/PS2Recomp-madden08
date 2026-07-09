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

// Function: sub_002B28F8
// Address: 0x2b28f8 - 0x2b2980
void sub_002B28F8_0x2b28f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B28F8_0x2b28f8");
#endif

    switch (ctx->pc) {
        case 0x2b2940u: goto label_2b2940;
        case 0x2b2964u: goto label_2b2964;
        default: break;
    }

    ctx->pc = 0x2b28f8u;

    // 0x2b28f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b28f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b28fc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b28fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b2900: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2b2900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2b2904: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2b2904u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2b2908: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2b2908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2b290c: 0x24422970  addiu       $v0, $v0, 0x2970
    ctx->pc = 0x2b290cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10608));
    // 0x2b2910: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b2910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b2914: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x2b2914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2b2918: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b2918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b291c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2b291cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2920: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2b2920u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2924: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x2b2924u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2928: 0x8ca70000  lw          $a3, 0x0($a1)
    ctx->pc = 0x2b2928u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b292c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b292cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2930: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b2930u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b2934: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2b2934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2938: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B2938u;
    SET_GPR_U32(ctx, 31, 0x2B2940u);
    ctx->pc = 0x2B293Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2938u;
    // 0x2b293c: 0x24a51bd8  addiu       $a1, $a1, 0x1BD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B2938u, 0x2B2940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2940u;
label_2b2940:
    // 0x2b2940: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B2940u;
    {
        const bool branch_taken_0x2b2940 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2940u;
        // 0x2b2944: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2940) {
            ctx->pc = 0x2B2950u;
            goto label_2b2950;
        }
    }
    ctx->pc = 0x2B2948u;
    // 0x2b2948: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x2b2948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x2b294c: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x2b294cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2b2950:
    // 0x2b2950: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b2950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2954: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2b2954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2958: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b2958u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b295c: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B295Cu;
    SET_GPR_U32(ctx, 31, 0x2B2964u);
    ctx->pc = 0x2B2960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B295Cu;
    // 0x2b2960: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B295Cu, 0x2B2964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2964u;
label_2b2964:
    // 0x2b2964: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2b2964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b2968: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2b2968u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b296c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b296cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b2970: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b2970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b2974: 0x3e00008  jr          $ra
    ctx->pc = 0x2B2974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B2978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2974u;
        // 0x2b2978: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B297Cu;
    // 0x2b297c: 0x0  nop
    ctx->pc = 0x2b297cu;
    // NOP
}
