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

// Function: FUN_002382c8
// Address: 0x2382c8 - 0x238358
void FUN_002382c8_0x2382c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002382c8_0x2382c8");
#endif

    switch (ctx->pc) {
        case 0x2382f8u: goto label_2382f8;
        case 0x238330u: goto label_238330;
        case 0x238340u: goto label_238340;
        default: break;
    }

    ctx->pc = 0x2382c8u;

    // 0x2382c8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2382c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2382cc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2382ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2382d0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2382d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2382d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2382d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2382d8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2382d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2382dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2382dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2382e0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2382e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2382e4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2382e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2382e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2382e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2382ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2382ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2382f0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2382F0u;
    SET_GPR_U32(ctx, 31, 0x2382F8u);
    ctx->pc = 0x2382F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2382F0u;
    // 0x2382f4: 0x24060033  addiu       $a2, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2382F0u, 0x2382F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2382F8u;
label_2382f8:
    // 0x2382f8: 0x8f83de08  lw          $v1, -0x21F8($gp)
    ctx->pc = 0x2382f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958600)));
    // 0x2382fc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2382fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x238300: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x238300u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238304: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x238304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238308: 0x8c6200d0  lw          $v0, 0xD0($v1)
    ctx->pc = 0x238308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x23830c: 0x24a59ba0  addiu       $a1, $a1, -0x6460
    ctx->pc = 0x23830cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941600));
    // 0x238310: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x238310u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x238314: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x238314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x238318: 0xa4500094  sh          $s0, 0x94($v0)
    ctx->pc = 0x238318u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 148), (uint16_t)GPR_U32(ctx, 16));
    // 0x23831c: 0x8c6600d0  lw          $a2, 0xD0($v1)
    ctx->pc = 0x23831cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x238320: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x238320u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x238324: 0x24c60090  addiu       $a2, $a2, 0x90
    ctx->pc = 0x238324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 144));
    // 0x238328: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x238328u;
    SET_GPR_U32(ctx, 31, 0x238330u);
    ctx->pc = 0x23832Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238328u;
    // 0x23832c: 0x663021  addu        $a2, $v1, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x238328u, 0x238330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238330u;
label_238330:
    // 0x238330: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x238330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238334: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x238334u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238338: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x238338u;
    SET_GPR_U32(ctx, 31, 0x238340u);
    ctx->pc = 0x23833Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238338u;
    // 0x23833c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x238338u, 0x238340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238340u;
label_238340:
    // 0x238340: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x238340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x238344: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x238344u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x238348: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x238348u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23834c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x23834cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x238350: 0x3e00008  jr          $ra
    ctx->pc = 0x238350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238350u;
        // 0x238354: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238358u;
}
