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

// Function: sub_002991D8
// Address: 0x2991d8 - 0x2993e0
void sub_002991D8_0x2991d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002991D8_0x2991d8");
#endif

    switch (ctx->pc) {
        case 0x299220u: goto label_299220;
        case 0x299234u: goto label_299234;
        case 0x299248u: goto label_299248;
        case 0x299280u: goto label_299280;
        case 0x2992d8u: goto label_2992d8;
        case 0x299304u: goto label_299304;
        case 0x29931cu: goto label_29931c;
        case 0x29936cu: goto label_29936c;
        case 0x299384u: goto label_299384;
        case 0x2993b0u: goto label_2993b0;
        default: break;
    }

    ctx->pc = 0x2991d8u;

    // 0x2991d8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2991d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2991dc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2991dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x2991e0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2991e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x2991e4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2991e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2991e8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2991e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x2991ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2991ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2991f0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2991f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2991f4: 0x128842  srl         $s1, $s2, 1
    ctx->pc = 0x2991f4u;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x2991f8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2991f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x2991fc: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2991fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299200: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x299200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x299204: 0x30f5ffff  andi        $s5, $a3, 0xFFFF
    ctx->pc = 0x299204u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x299208: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x299208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x29920c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x29920cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x299210: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x299210u;
    {
        const bool branch_taken_0x299210 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x299214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299210u;
        // 0x299214: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299210) {
            ctx->pc = 0x299254u;
            goto label_299254;
        }
    }
    ctx->pc = 0x299218u;
    // 0x299218: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x299218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x29921c: 0x90422f04  lbu         $v0, 0x2F04($v0)
    ctx->pc = 0x29921cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912F04u));
label_299220:
    // 0x299220: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x299220u;
    {
        const bool branch_taken_0x299220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x299224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299220u;
        // 0x299224: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299220) {
            ctx->pc = 0x29923Cu;
            goto label_29923c;
        }
    }
    ctx->pc = 0x299228u;
    // 0x299228: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x299228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29922c: 0xc0a642e  jal         func_2990B8
    ctx->pc = 0x29922Cu;
    SET_GPR_U32(ctx, 31, 0x299234u);
    ctx->pc = 0x299230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29922Cu;
    // 0x299230: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2990B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2990B8u, 0x29922Cu, 0x299234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299234u;
label_299234:
    // 0x299234: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x299234u;
    {
        const bool branch_taken_0x299234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299234u;
        // 0x299238: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299234) {
            ctx->pc = 0x29924Cu;
            goto label_29924c;
        }
    }
    ctx->pc = 0x29923Cu;
label_29923c:
    // 0x29923c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x29923cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299240: 0xc0a63fe  jal         func_298FF8
    ctx->pc = 0x299240u;
    SET_GPR_U32(ctx, 31, 0x299248u);
    ctx->pc = 0x299244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299240u;
    // 0x299244: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x298FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x298FF8u, 0x299240u, 0x299248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299248u;
label_299248:
    // 0x299248: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x299248u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_29924c:
    // 0x29924c: 0x1620fff4  bnez        $s1, . + 4 + (-0xC << 2)
    ctx->pc = 0x29924Cu;
    {
        const bool branch_taken_0x29924c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x299250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29924Cu;
        // 0x299250: 0x93825794  lbu         $v0, 0x5794($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22420)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29924c) {
            ctx->pc = 0x299220u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_299220;
        }
    }
    ctx->pc = 0x299254u;
label_299254:
    // 0x299254: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x299254u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299258: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x299258u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29925c: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x29925cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x299260: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x299260u;
    {
        const bool branch_taken_0x299260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x299264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299260u;
        // 0x299264: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299260) {
            ctx->pc = 0x29932Cu;
            goto label_29932c;
        }
    }
    ctx->pc = 0x299268u;
    // 0x299268: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x299268u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x29926c: 0x3c17ffff  lui         $s7, 0xFFFF
    ctx->pc = 0x29926cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)65535 << 16));
    // 0x299270: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x299270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x299274: 0x36f7ffff  ori         $s7, $s7, 0xFFFF
    ctx->pc = 0x299274u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)65535);
    // 0x299278: 0x50b021  addu        $s6, $v0, $s0
    ctx->pc = 0x299278u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x29927c: 0x0  nop
    ctx->pc = 0x29927cu;
    // NOP
label_299280:
    // 0x299280: 0x1240000d  beqz        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x299280u;
    {
        const bool branch_taken_0x299280 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x299284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299280u;
        // 0x299284: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299280) {
            ctx->pc = 0x2992B8u;
            goto label_2992b8;
        }
    }
    ctx->pc = 0x299288u;
    // 0x299288: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x299288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x29928c: 0x50570014  beql        $v0, $s7, . + 4 + (0x14 << 2)
    ctx->pc = 0x29928Cu;
    {
        const bool branch_taken_0x29928c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        if (branch_taken_0x29928c) {
            ctx->pc = 0x299290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29928Cu;
            // 0x299290: 0x8ec30000  lw          $v1, 0x0($s6) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2992E0u;
            goto label_2992e0;
        }
    }
    ctx->pc = 0x299294u;
    // 0x299294: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x299294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x299298: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x299298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x29929c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x29929Cu;
    {
        const bool branch_taken_0x29929c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2992A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29929Cu;
        // 0x2992a0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29929c) {
            ctx->pc = 0x2992C4u;
            goto label_2992c4;
        }
    }
    ctx->pc = 0x2992A4u;
    // 0x2992a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2992a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2992a8: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x2992a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2992ac: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x2992acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2992b0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2992B0u;
    {
        const bool branch_taken_0x2992b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2992B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2992B0u;
        // 0x2992b4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2992b0) {
            ctx->pc = 0x2992D0u;
            goto label_2992d0;
        }
    }
    ctx->pc = 0x2992B8u;
label_2992b8:
    // 0x2992b8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2992b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2992bc: 0x10570007  beq         $v0, $s7, . + 4 + (0x7 << 2)
    ctx->pc = 0x2992BCu;
    {
        const bool branch_taken_0x2992bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        ctx->pc = 0x2992C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2992BCu;
        // 0x2992c0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2992bc) {
            ctx->pc = 0x2992DCu;
            goto label_2992dc;
        }
    }
    ctx->pc = 0x2992C4u;
label_2992c4:
    // 0x2992c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2992c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2992c8: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x2992c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2992cc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2992ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2992d0:
    // 0x2992d0: 0xc0a645e  jal         func_299178
    ctx->pc = 0x2992D0u;
    SET_GPR_U32(ctx, 31, 0x2992D8u);
    ctx->pc = 0x2992D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2992D0u;
    // 0x2992d4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x299178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299178u, 0x2992D0u, 0x2992D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2992D8u;
label_2992d8:
    // 0x2992d8: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x2992d8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2992dc:
    // 0x2992dc: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x2992dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_2992e0:
    // 0x2992e0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2992e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2992e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2992e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2992e8: 0x90422f04  lbu         $v0, 0x2F04($v0)
    ctx->pc = 0x2992e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912F04u));
    // 0x2992ec: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2992ECu;
    {
        const bool branch_taken_0x2992ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2992F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2992ECu;
        // 0x2992f0: 0x2694ffff  addiu       $s4, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2992ec) {
            ctx->pc = 0x29930Cu;
            goto label_29930c;
        }
    }
    ctx->pc = 0x2992F4u;
    // 0x2992f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2992f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2992f8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2992f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2992fc: 0xc0a642e  jal         func_2990B8
    ctx->pc = 0x2992FCu;
    SET_GPR_U32(ctx, 31, 0x299304u);
    ctx->pc = 0x299300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2992FCu;
    // 0x299300: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2990B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2990B8u, 0x2992FCu, 0x299304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299304u;
label_299304:
    // 0x299304: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x299304u;
    {
        const bool branch_taken_0x299304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299304u;
        // 0x299308: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299304) {
            ctx->pc = 0x299320u;
            goto label_299320;
        }
    }
    ctx->pc = 0x29930Cu;
label_29930c:
    // 0x29930c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x29930cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299310: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x299310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x299314: 0xc0a63fe  jal         func_298FF8
    ctx->pc = 0x299314u;
    SET_GPR_U32(ctx, 31, 0x29931Cu);
    ctx->pc = 0x299318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299314u;
    // 0x299318: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x298FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x298FF8u, 0x299314u, 0x29931Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29931Cu;
label_29931c:
    // 0x29931c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x29931cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_299320:
    // 0x299320: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x299320u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x299324: 0x1040ffd6  beqz        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x299324u;
    {
        const bool branch_taken_0x299324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x299328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299324u;
        // 0x299328: 0x26d6fffc  addiu       $s6, $s6, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299324) {
            ctx->pc = 0x299280u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_299280;
        }
    }
    ctx->pc = 0x29932Cu;
label_29932c:
    // 0x29932c: 0x12400017  beqz        $s2, . + 4 + (0x17 << 2)
    ctx->pc = 0x29932Cu;
    {
        const bool branch_taken_0x29932c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x299330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29932Cu;
        // 0x299330: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29932c) {
            ctx->pc = 0x29938Cu;
            goto label_29938c;
        }
    }
    ctx->pc = 0x299334u;
    // 0x299334: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x299334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x299338: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x299338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29933c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x29933cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x299340: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x299340u;
    {
        const bool branch_taken_0x299340 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x299344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299340u;
        // 0x299344: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299340) {
            ctx->pc = 0x2993B4u;
            goto label_2993b4;
        }
    }
    ctx->pc = 0x299348u;
    // 0x299348: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x299348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x29934c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x29934cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x299350: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x299350u;
    {
        const bool branch_taken_0x299350 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x299354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299350u;
        // 0x299354: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299350) {
            ctx->pc = 0x299374u;
            goto label_299374;
        }
    }
    ctx->pc = 0x299358u;
    // 0x299358: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x299358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29935c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x29935cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299360: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x299360u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x299364: 0xc0a645e  jal         func_299178
    ctx->pc = 0x299364u;
    SET_GPR_U32(ctx, 31, 0x29936Cu);
    ctx->pc = 0x299368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299364u;
    // 0x299368: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x299178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299178u, 0x299364u, 0x29936Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29936Cu;
label_29936c:
    // 0x29936c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x29936Cu;
    {
        const bool branch_taken_0x29936c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29936Cu;
        // 0x299370: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29936c) {
            ctx->pc = 0x2993B4u;
            goto label_2993b4;
        }
    }
    ctx->pc = 0x299374u;
label_299374:
    // 0x299374: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x299374u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299378: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x299378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29937c: 0xc0a645e  jal         func_299178
    ctx->pc = 0x29937Cu;
    SET_GPR_U32(ctx, 31, 0x299384u);
    ctx->pc = 0x299380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29937Cu;
    // 0x299380: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x299178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299178u, 0x29937Cu, 0x299384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299384u;
label_299384:
    // 0x299384: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x299384u;
    {
        const bool branch_taken_0x299384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299384u;
        // 0x299388: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299384) {
            ctx->pc = 0x2993B4u;
            goto label_2993b4;
        }
    }
    ctx->pc = 0x29938Cu;
label_29938c:
    // 0x29938c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29938cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x299390: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x299390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x299394: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x299394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x299398: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x299398u;
    {
        const bool branch_taken_0x299398 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x29939Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299398u;
        // 0x29939c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299398) {
            ctx->pc = 0x2993B0u;
            goto label_2993b0;
        }
    }
    ctx->pc = 0x2993A0u;
    // 0x2993a0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x2993a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2993a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2993a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2993a8: 0xc0a645e  jal         func_299178
    ctx->pc = 0x2993A8u;
    SET_GPR_U32(ctx, 31, 0x2993B0u);
    ctx->pc = 0x2993ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2993A8u;
    // 0x2993ac: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x299178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299178u, 0x2993A8u, 0x2993B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2993B0u;
label_2993b0:
    // 0x2993b0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2993b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2993b4:
    // 0x2993b4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2993b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2993b8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2993b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2993bc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2993bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2993c0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2993c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2993c4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2993c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2993c8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x2993c8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2993cc: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x2993ccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2993d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2993d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2993d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2993D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2993D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2993D4u;
        // 0x2993d8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2993D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2993DCu;
    // 0x2993dc: 0x0  nop
    ctx->pc = 0x2993dcu;
    // NOP
}
