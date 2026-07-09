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

// Function: sub_005C23F8
// Address: 0x5c23f8 - 0x5c2490
void sub_005C23F8_0x5c23f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C23F8_0x5c23f8");
#endif

    switch (ctx->pc) {
        case 0x5c2464u: goto label_5c2464;
        default: break;
    }

    ctx->pc = 0x5c23f8u;

    // 0x5c23f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5c23f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5c23fc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x5c23fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2400: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5c2400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5c2404: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5c2404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c2408: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5c2408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5c240c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c240cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c2410: 0x8ce60000  lw          $a2, 0x0($a3)
    ctx->pc = 0x5c2410u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5c2414: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x5c2414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5c2418: 0x14430016  bne         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x5C2418u;
    {
        const bool branch_taken_0x5c2418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5C241Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2418u;
        // 0x5c241c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2418) {
            ctx->pc = 0x5C2474u;
            goto label_5c2474;
        }
    }
    ctx->pc = 0x5C2420u;
    // 0x5c2420: 0x62202  srl         $a0, $a2, 8
    ctx->pc = 0x5c2420u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 8));
    // 0x5c2424: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x5c2424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5c2428: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5c2428u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5c242c: 0x61402  srl         $v0, $a2, 16
    ctx->pc = 0x5c242cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 16));
    // 0x5c2430: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x5c2430u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5c2434: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5c2434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5c2438: 0x2463e3d0  addiu       $v1, $v1, -0x1C30
    ctx->pc = 0x5c2438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960080));
    // 0x5c243c: 0x246301b8  addiu       $v1, $v1, 0x1B8
    ctx->pc = 0x5c243cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 440));
    // 0x5c2440: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5c2440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5c2444: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5c2444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c2448: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5c2448u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5c244c: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x5c244cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5c2450: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x5c2450u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5c2454: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C2454u;
    {
        const bool branch_taken_0x5c2454 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2454u;
        // 0x5c2458: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2454) {
            ctx->pc = 0x5C2474u;
            goto label_5c2474;
        }
    }
    ctx->pc = 0x5C245Cu;
    // 0x5c245c: 0xc170632  jal         func_5C18C8
    ctx->pc = 0x5C245Cu;
    SET_GPR_U32(ctx, 31, 0x5C2464u);
    ctx->pc = 0x5C2460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C245Cu;
    // 0x5c2460: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C18C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C18C8u, 0x5C245Cu, 0x5C2464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2464u;
label_5c2464:
    // 0x5c2464: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C2464u;
    {
        const bool branch_taken_0x5c2464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C2468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2464u;
        // 0x5c2468: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2464) {
            ctx->pc = 0x5C2478u;
            goto label_5c2478;
        }
    }
    ctx->pc = 0x5C246Cu;
    // 0x5c246c: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x5c246cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x5c2470: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5c2470u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5c2474:
    // 0x5c2474: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5c2474u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5c2478:
    // 0x5c2478: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5c2478u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c247c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5c247cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c2480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c2480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c2484: 0x3e00008  jr          $ra
    ctx->pc = 0x5C2484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C2488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2484u;
        // 0x5c2488: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C2484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C248Cu;
    // 0x5c248c: 0x0  nop
    ctx->pc = 0x5c248cu;
    // NOP
}
