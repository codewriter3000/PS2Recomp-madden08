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

// Function: sub_00225070
// Address: 0x225070 - 0x225138
void sub_00225070_0x225070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225070_0x225070");
#endif

    switch (ctx->pc) {
        case 0x2250b0u: goto label_2250b0;
        case 0x2250ccu: goto label_2250cc;
        case 0x2250ecu: goto label_2250ec;
        case 0x225108u: goto label_225108;
        case 0x225120u: goto label_225120;
        default: break;
    }

    ctx->pc = 0x225070u;

    // 0x225070: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x225070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x225074: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x225074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x225078: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x225078u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x22507c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x22507cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x225080: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x225080u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225084: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x225084u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225088: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x225088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22508c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x22508cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x225090: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x225090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x225094: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x225094u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x225098: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x225098u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x22509c: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x22509cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x2250a0: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x2250a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x2250a4: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x2250a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2250a8: 0xc089296  jal         func_224A58
    ctx->pc = 0x2250A8u;
    SET_GPR_U32(ctx, 31, 0x2250B0u);
    ctx->pc = 0x2250ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2250A8u;
    // 0x2250ac: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224A58u, 0x2250A8u, 0x2250B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2250B0u;
label_2250b0:
    // 0x2250b0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x2250b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2250b4: 0x5060001b  beql        $v1, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x2250B4u;
    {
        const bool branch_taken_0x2250b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2250b4) {
            ctx->pc = 0x2250B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2250B4u;
            // 0x2250b8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225124u;
            goto label_225124;
        }
    }
    ctx->pc = 0x2250BCu;
    // 0x2250bc: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x2250BCu;
    {
        const bool branch_taken_0x2250bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2250bc) {
            ctx->pc = 0x2250C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2250BCu;
            // 0x2250c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225124u;
            goto label_225124;
        }
    }
    ctx->pc = 0x2250C4u;
    // 0x2250c4: 0xc1934f2  jal         func_64D3C8
    ctx->pc = 0x2250C4u;
    SET_GPR_U32(ctx, 31, 0x2250CCu);
    ctx->pc = 0x64D3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D3C8u, 0x2250C4u, 0x2250CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2250CCu;
label_2250cc:
    // 0x2250cc: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x2250CCu;
    {
        const bool branch_taken_0x2250cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2250cc) {
            ctx->pc = 0x2250D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2250CCu;
            // 0x2250d0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225124u;
            goto label_225124;
        }
    }
    ctx->pc = 0x2250D4u;
    // 0x2250d4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2250d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2250d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2250d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2250dc: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x2250dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2250e0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2250e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2250e4: 0xc0743dc  jal         func_1D0F70
    ctx->pc = 0x2250E4u;
    SET_GPR_U32(ctx, 31, 0x2250ECu);
    ctx->pc = 0x2250E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2250E4u;
    // 0x2250e8: 0x37a80001  ori         $t0, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0F70u, 0x2250E4u, 0x2250ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2250ECu;
label_2250ec:
    // 0x2250ec: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2250ECu;
    {
        const bool branch_taken_0x2250ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2250ec) {
            ctx->pc = 0x2250F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2250ECu;
            // 0x2250f0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225124u;
            goto label_225124;
        }
    }
    ctx->pc = 0x2250F4u;
    // 0x2250f4: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x2250f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x2250f8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2250F8u;
    {
        const bool branch_taken_0x2250f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2250FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2250F8u;
        // 0x2250fc: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2250f8) {
            ctx->pc = 0x22510Cu;
            goto label_22510c;
        }
    }
    ctx->pc = 0x225100u;
    // 0x225100: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x225100u;
    SET_GPR_U32(ctx, 31, 0x225108u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x225100u, 0x225108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225108u;
label_225108:
    // 0x225108: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x225108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_22510c:
    // 0x22510c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x22510cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225110: 0x24a54130  addiu       $a1, $a1, 0x4130
    ctx->pc = 0x225110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16688));
    // 0x225114: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x225114u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225118: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x225118u;
    SET_GPR_U32(ctx, 31, 0x225120u);
    ctx->pc = 0x22511Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225118u;
    // 0x22511c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x225118u, 0x225120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225120u;
label_225120:
    // 0x225120: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x225120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_225124:
    // 0x225124: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x225124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x225128: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x225128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22512c: 0x3e00008  jr          $ra
    ctx->pc = 0x22512Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22512Cu;
        // 0x225130: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22512Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225134u;
    // 0x225134: 0x0  nop
    ctx->pc = 0x225134u;
    // NOP
}
