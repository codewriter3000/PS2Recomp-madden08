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

// Function: FUN_00783718
// Address: 0x783718 - 0x783880
void FUN_00783718_0x783718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00783718_0x783718");
#endif

    switch (ctx->pc) {
        case 0x783738u: goto label_783738;
        case 0x783748u: goto label_783748;
        case 0x783818u: goto label_783818;
        case 0x783870u: goto label_783870;
        default: break;
    }

    ctx->pc = 0x783718u;

    // 0x783718: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x783718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x78371c: 0xffa40040  sd          $a0, 0x40($sp)
    ctx->pc = 0x78371cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 4));
    // 0x783720: 0xffa50048  sd          $a1, 0x48($sp)
    ctx->pc = 0x783720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 5));
    // 0x783724: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x783724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x783728: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x783728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x78372c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x78372cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x783730: 0xc1e0c34  jal         func_7830D0
    ctx->pc = 0x783730u;
    SET_GPR_U32(ctx, 31, 0x783738u);
    ctx->pc = 0x783734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x783730u;
    // 0x783734: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7830D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7830D0u, 0x783730u, 0x783738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x783738u;
label_783738:
    // 0x783738: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x783738u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x78373c: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x78373cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x783740: 0xc1e0c34  jal         func_7830D0
    ctx->pc = 0x783740u;
    SET_GPR_U32(ctx, 31, 0x783748u);
    ctx->pc = 0x783744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x783740u;
    // 0x783744: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7830D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7830D0u, 0x783740u, 0x783748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x783748u;
label_783748:
    // 0x783748: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x783748u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78374c: 0x2ce20002  sltiu       $v0, $a3, 0x2
    ctx->pc = 0x78374cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x783750: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x783750u;
    {
        const bool branch_taken_0x783750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x783754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783750u;
        // 0x783754: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783750) {
            ctx->pc = 0x783760u;
            goto label_783760;
        }
    }
    ctx->pc = 0x783758u;
    // 0x783758: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x783758u;
    {
        const bool branch_taken_0x783758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78375Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783758u;
        // 0x78375c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783758) {
            ctx->pc = 0x783868u;
            goto label_783868;
        }
    }
    ctx->pc = 0x783760u;
label_783760:
    // 0x783760: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x783760u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x783764: 0x2cc20002  sltiu       $v0, $a2, 0x2
    ctx->pc = 0x783764u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x783768: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x783768u;
    {
        const bool branch_taken_0x783768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78376Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783768u;
        // 0x78376c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783768) {
            ctx->pc = 0x783868u;
            goto label_783868;
        }
    }
    ctx->pc = 0x783770u;
    // 0x783770: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x783770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x783774: 0x38e40004  xori        $a0, $a3, 0x4
    ctx->pc = 0x783774u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)4);
    // 0x783778: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x783778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x78377c: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x78377cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x783780: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x783780u;
    {
        const bool branch_taken_0x783780 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x783784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783780u;
        // 0x783784: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783780) {
            ctx->pc = 0x783794u;
            goto label_783794;
        }
    }
    ctx->pc = 0x783788u;
    // 0x783788: 0x38e20002  xori        $v0, $a3, 0x2
    ctx->pc = 0x783788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)2);
    // 0x78378c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x78378Cu;
    {
        const bool branch_taken_0x78378c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x783790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78378Cu;
        // 0x783790: 0x38c20004  xori        $v0, $a2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78378c) {
            ctx->pc = 0x7837A8u;
            goto label_7837a8;
        }
    }
    ctx->pc = 0x783794u;
label_783794:
    // 0x783794: 0x14e60034  bne         $a3, $a2, . + 4 + (0x34 << 2)
    ctx->pc = 0x783794u;
    {
        const bool branch_taken_0x783794 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        ctx->pc = 0x783798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783794u;
        // 0x783798: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783794) {
            ctx->pc = 0x783868u;
            goto label_783868;
        }
    }
    ctx->pc = 0x78379Cu;
    // 0x78379c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78379cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7837a0: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x7837A0u;
    {
        const bool branch_taken_0x7837a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7837A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7837A0u;
        // 0x7837a4: 0x24444c20  addiu       $a0, $v0, 0x4C20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 19488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7837a0) {
            ctx->pc = 0x783868u;
            goto label_783868;
        }
    }
    ctx->pc = 0x7837A8u;
label_7837a8:
    // 0x7837a8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7837A8u;
    {
        const bool branch_taken_0x7837a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7837ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7837A8u;
        // 0x7837ac: 0x38c20002  xori        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7837a8) {
            ctx->pc = 0x7837C0u;
            goto label_7837c0;
        }
    }
    ctx->pc = 0x7837B0u;
    // 0x7837b0: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x7837b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x7837b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7837b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7837b8: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x7837B8u;
    {
        const bool branch_taken_0x7837b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7837BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7837B8u;
        // 0x7837bc: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7837b8) {
            ctx->pc = 0x783868u;
            goto label_783868;
        }
    }
    ctx->pc = 0x7837C0u;
label_7837c0:
    // 0x7837c0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7837C0u;
    {
        const bool branch_taken_0x7837c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7837C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7837C0u;
        // 0x7837c4: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7837c0) {
            ctx->pc = 0x7837D8u;
            goto label_7837d8;
        }
    }
    ctx->pc = 0x7837C8u;
    // 0x7837c8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7837c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7837cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7837ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7837d0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x7837D0u;
    {
        const bool branch_taken_0x7837d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7837D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7837D0u;
        // 0x7837d4: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7837d0) {
            ctx->pc = 0x783868u;
            goto label_783868;
        }
    }
    ctx->pc = 0x7837D8u;
label_7837d8:
    // 0x7837d8: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x7837d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x7837dc: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x7837dcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7837e0: 0xdfa80030  ld          $t0, 0x30($sp)
    ctx->pc = 0x7837e0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7837e4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x7837e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7837e8: 0x88302b  sltu        $a2, $a0, $t0
    ctx->pc = 0x7837e8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x7837ec: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x7837ECu;
    {
        const bool branch_taken_0x7837ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7837F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7837ECu;
        // 0x7837f0: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7837ec) {
            ctx->pc = 0x783804u;
            goto label_783804;
        }
    }
    ctx->pc = 0x7837F4u;
    // 0x7837f4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7837f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7837f8: 0x42078  dsll        $a0, $a0, 1
    ctx->pc = 0x7837f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 1);
    // 0x7837fc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7837fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x783800: 0x88302b  sltu        $a2, $a0, $t0
    ctx->pc = 0x783800u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
label_783804:
    // 0x783804: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x783804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x783808: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x783808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x78380c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x78380Cu;
    {
        const bool branch_taken_0x78380c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78380Cu;
        // 0x783810: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78380c) {
            ctx->pc = 0x78381Cu;
            goto label_78381c;
        }
    }
    ctx->pc = 0x783814u;
    // 0x783814: 0x0  nop
    ctx->pc = 0x783814u;
    // NOP
label_783818:
    // 0x783818: 0x88302b  sltu        $a2, $a0, $t0
    ctx->pc = 0x783818u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
label_78381c:
    // 0x78381c: 0x54c00004  bnel        $a2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x78381Cu;
    {
        const bool branch_taken_0x78381c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x78381c) {
            ctx->pc = 0x783820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78381Cu;
            // 0x783820: 0x2107a  dsrl        $v0, $v0, 1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x783830u;
            goto label_783830;
        }
    }
    ctx->pc = 0x783824u;
    // 0x783824: 0xe23825  or          $a3, $a3, $v0
    ctx->pc = 0x783824u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
    // 0x783828: 0x88202f  dsubu       $a0, $a0, $t0
    ctx->pc = 0x783828u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) - GPR_U64(ctx, 8));
    // 0x78382c: 0x2107a  dsrl        $v0, $v0, 1
    ctx->pc = 0x78382cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 1);
label_783830:
    // 0x783830: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x783830u;
    {
        const bool branch_taken_0x783830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x783834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783830u;
        // 0x783834: 0x42078  dsll        $a0, $a0, 1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x783830) {
            ctx->pc = 0x783818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_783818;
        }
    }
    ctx->pc = 0x783838u;
    // 0x783838: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x783838u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x78383c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x78383cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x783840: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x783840u;
    {
        const bool branch_taken_0x783840 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x783840) {
            ctx->pc = 0x783844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x783840u;
            // 0x783844: 0xfca70010  sd          $a3, 0x10($a1) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x783864u;
            goto label_783864;
        }
    }
    ctx->pc = 0x783848u;
    // 0x783848: 0x30e20100  andi        $v0, $a3, 0x100
    ctx->pc = 0x783848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)256);
    // 0x78384c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x78384Cu;
    {
        const bool branch_taken_0x78384c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x783850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78384Cu;
        // 0x783850: 0x64e20080  daddiu      $v0, $a3, 0x80 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 7) + (int64_t)(int32_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78384c) {
            ctx->pc = 0x78385Cu;
            goto label_78385c;
        }
    }
    ctx->pc = 0x783854u;
    // 0x783854: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x783854u;
    {
        const bool branch_taken_0x783854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783854u;
        // 0x783858: 0x64e70080  daddiu      $a3, $a3, 0x80 (Delay Slot)
        SET_GPR_S64(ctx, 7, (int64_t)GPR_S64(ctx, 7) + (int64_t)(int32_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x783854) {
            ctx->pc = 0x783860u;
            goto label_783860;
        }
    }
    ctx->pc = 0x78385Cu;
label_78385c:
    // 0x78385c: 0x44380b  movn        $a3, $v0, $a0
    ctx->pc = 0x78385cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
label_783860:
    // 0x783860: 0xfca70010  sd          $a3, 0x10($a1)
    ctx->pc = 0x783860u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 7));
label_783864:
    // 0x783864: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x783864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_783868:
    // 0x783868: 0xc1e0be8  jal         func_782FA0
    ctx->pc = 0x783868u;
    SET_GPR_U32(ctx, 31, 0x783870u);
    ctx->pc = 0x782FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782FA0u, 0x783868u, 0x783870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x783870u;
label_783870:
    // 0x783870: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x783870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x783874: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x783874u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x783878: 0x3e00008  jr          $ra
    ctx->pc = 0x783878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78387Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783878u;
        // 0x78387c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x783878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x783880u;
}
