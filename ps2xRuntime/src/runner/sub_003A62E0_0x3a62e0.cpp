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

// Function: sub_003A62E0
// Address: 0x3a62e0 - 0x3a63e8
void sub_003A62E0_0x3a62e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A62E0_0x3a62e0");
#endif

    switch (ctx->pc) {
        case 0x3a6314u: goto label_3a6314;
        case 0x3a6330u: goto label_3a6330;
        case 0x3a6360u: goto label_3a6360;
        case 0x3a63a0u: goto label_3a63a0;
        case 0x3a63acu: goto label_3a63ac;
        case 0x3a63c0u: goto label_3a63c0;
        default: break;
    }

    ctx->pc = 0x3a62e0u;

    // 0x3a62e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a62e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a62e4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a62e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a62e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a62e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a62ec: 0x2442f538  addiu       $v0, $v0, -0xAC8
    ctx->pc = 0x3a62ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964536));
    // 0x3a62f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a62f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a62f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a62f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a62f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a62f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a62fc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3a62fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3a6300: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3a6300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3a6304: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A6304u;
    {
        const bool branch_taken_0x3a6304 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6304u;
        // 0x3a6308: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6304) {
            ctx->pc = 0x3A6314u;
            goto label_3a6314;
        }
    }
    ctx->pc = 0x3A630Cu;
    // 0x3a630c: 0xc0e6732  jal         func_399CC8
    ctx->pc = 0x3A630Cu;
    SET_GPR_U32(ctx, 31, 0x3A6314u);
    ctx->pc = 0x399CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x399CC8u, 0x3A630Cu, 0x3A6314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6314u;
label_3a6314:
    // 0x3a6314: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a6314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a6318: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3a6318u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3a631c: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3a631cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3a6320: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A6320u;
    {
        const bool branch_taken_0x3a6320 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6320u;
        // 0x3a6324: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6320) {
            ctx->pc = 0x3A6330u;
            goto label_3a6330;
        }
    }
    ctx->pc = 0x3A6328u;
    // 0x3a6328: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3A6328u;
    SET_GPR_U32(ctx, 31, 0x3A6330u);
    ctx->pc = 0x3A632Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6328u;
    // 0x3a632c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A6328u, 0x3A6330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6330u;
label_3a6330:
    // 0x3a6330: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a6330u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a6334: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a6334u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a6338: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a6338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a633c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A633Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A6340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A633Cu;
        // 0x3a6340: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A633Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A6344u;
    // 0x3a6344: 0x0  nop
    ctx->pc = 0x3a6344u;
    // NOP
    // 0x3a6348: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a6348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a634c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a634cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a6350: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3a6350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3a6354: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3a6354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6358: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3A6358u;
    SET_GPR_U32(ctx, 31, 0x3A6360u);
    ctx->pc = 0x3A635Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6358u;
    // 0x3a635c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3A6358u, 0x3A6360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6360u;
label_3a6360:
    // 0x3a6360: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a6360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a6364: 0x3e00008  jr          $ra
    ctx->pc = 0x3A6364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A6368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6364u;
        // 0x3a6368: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A6364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A636Cu;
    // 0x3a636c: 0x0  nop
    ctx->pc = 0x3a636cu;
    // NOP
    // 0x3a6370: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a6370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a6374: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a6374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a6378: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a6378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a637c: 0x2442f558  addiu       $v0, $v0, -0xAA8
    ctx->pc = 0x3a637cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964568));
    // 0x3a6380: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a6380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a6384: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a6384u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6388: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a6388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a638c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a638cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6390: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a6390u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a6394: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a6394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a6398: 0xc0e995a  jal         func_3A6568
    ctx->pc = 0x3A6398u;
    SET_GPR_U32(ctx, 31, 0x3A63A0u);
    ctx->pc = 0x3A639Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6398u;
    // 0x3a639c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A6568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A6568u, 0x3A6398u, 0x3A63A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A63A0u;
label_3a63a0:
    // 0x3a63a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a63a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a63a4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A63A4u;
    SET_GPR_U32(ctx, 31, 0x3A63ACu);
    ctx->pc = 0x3A63A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A63A4u;
    // 0x3a63a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A63A4u, 0x3A63ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A63ACu;
label_3a63ac:
    // 0x3a63ac: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a63acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a63b0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A63B0u;
    {
        const bool branch_taken_0x3a63b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A63B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A63B0u;
        // 0x3a63b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a63b0) {
            ctx->pc = 0x3A63C0u;
            goto label_3a63c0;
        }
    }
    ctx->pc = 0x3A63B8u;
    // 0x3a63b8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A63B8u;
    SET_GPR_U32(ctx, 31, 0x3A63C0u);
    ctx->pc = 0x3A63BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A63B8u;
    // 0x3a63bc: 0x24050034  addiu       $a1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A63B8u, 0x3A63C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A63C0u;
label_3a63c0:
    // 0x3a63c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a63c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a63c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a63c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a63c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a63c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a63cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A63CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A63D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A63CCu;
        // 0x3a63d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A63CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A63D4u;
    // 0x3a63d4: 0x0  nop
    ctx->pc = 0x3a63d4u;
    // NOP
    // 0x3a63d8: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a63d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3a63dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A63DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A63E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A63DCu;
        // 0x3a63e0: 0x244228e8  addiu       $v0, $v0, 0x28E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10472));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A63DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A63E4u;
    // 0x3a63e4: 0x0  nop
    ctx->pc = 0x3a63e4u;
    // NOP
}
