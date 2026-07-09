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

// Function: FUN_0056f620
// Address: 0x56f620 - 0x56f780
void FUN_0056f620_0x56f620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0056f620_0x56f620");
#endif

    switch (ctx->pc) {
        case 0x56f63cu: goto label_56f63c;
        case 0x56f650u: goto label_56f650;
        case 0x56f688u: goto label_56f688;
        case 0x56f6d8u: goto label_56f6d8;
        case 0x56f720u: goto label_56f720;
        case 0x56f730u: goto label_56f730;
        case 0x56f75cu: goto label_56f75c;
        default: break;
    }

    ctx->pc = 0x56f620u;

    // 0x56f620: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x56f620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x56f624: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x56f624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x56f628: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x56f628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x56f62c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x56f62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x56f630: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56f630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56f634: 0xc103bb6  jal         func_40EED8
    ctx->pc = 0x56F634u;
    SET_GPR_U32(ctx, 31, 0x56F63Cu);
    ctx->pc = 0x56F638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F634u;
    // 0x56f638: 0x309200ff  andi        $s2, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x40EED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40EED8u, 0x56F634u, 0x56F63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F63Cu;
label_56f63c:
    // 0x56f63c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x56F63Cu;
    {
        const bool branch_taken_0x56f63c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56F640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F63Cu;
        // 0x56f640: 0x8f8391b4  lw          $v1, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f63c) {
            ctx->pc = 0x56F698u;
            goto label_56f698;
        }
    }
    ctx->pc = 0x56F644u;
    // 0x56f644: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x56f644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56f648: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x56F648u;
    SET_GPR_U32(ctx, 31, 0x56F650u);
    ctx->pc = 0x56F64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F648u;
    // 0x56f64c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x56F648u, 0x56F650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F650u;
label_56f650:
    // 0x56f650: 0x8f8491b4  lw          $a0, -0x6E4C($gp)
    ctx->pc = 0x56f650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f654: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x56f654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56f658: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x56f658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x56f65c: 0xa083028d  sb          $v1, 0x28D($a0)
    ctx->pc = 0x56f65cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 653), (uint8_t)GPR_U32(ctx, 3));
    // 0x56f660: 0x2428018  mult        $s0, $s2, $v0
    ctx->pc = 0x56f660u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x56f664: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56f664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f668: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x56f668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56f66c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x56f66cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f670: 0x8c830104  lw          $v1, 0x104($a0)
    ctx->pc = 0x56f670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 260)));
    // 0x56f674: 0x8c510108  lw          $s1, 0x108($v0)
    ctx->pc = 0x56f674u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 264)));
    // 0x56f678: 0x10710003  beq         $v1, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x56F678u;
    {
        const bool branch_taken_0x56f678 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x56F67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F678u;
        // 0x56f67c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f678) {
            ctx->pc = 0x56F688u;
            goto label_56f688;
        }
    }
    ctx->pc = 0x56F680u;
    // 0x56f680: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x56F680u;
    SET_GPR_U32(ctx, 31, 0x56F688u);
    ctx->pc = 0x56F684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F680u;
    // 0x56f684: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x56F680u, 0x56F688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F688u;
label_56f688:
    // 0x56f688: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56f688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f68c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56f68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56f690: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x56F690u;
    {
        const bool branch_taken_0x56f690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F690u;
        // 0x56f694: 0xac510104  sw          $s1, 0x104($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f690) {
            ctx->pc = 0x56F768u;
            goto label_56f768;
        }
    }
    ctx->pc = 0x56F698u;
label_56f698:
    // 0x56f698: 0x8c700264  lw          $s0, 0x264($v1)
    ctx->pc = 0x56f698u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 612)));
    // 0x56f69c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56F69Cu;
    {
        const bool branch_taken_0x56f69c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F69Cu;
        // 0x56f6a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f69c) {
            ctx->pc = 0x56F6B4u;
            goto label_56f6b4;
        }
    }
    ctx->pc = 0x56F6A4u;
    // 0x56f6a4: 0x12020014  beq         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x56F6A4u;
    {
        const bool branch_taken_0x56f6a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x56F6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F6A4u;
        // 0x56f6a8: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f6a4) {
            ctx->pc = 0x56F6F8u;
            goto label_56f6f8;
        }
    }
    ctx->pc = 0x56F6ACu;
    // 0x56f6ac: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x56F6ACu;
    {
        const bool branch_taken_0x56f6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F6ACu;
        // 0x56f6b0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f6ac) {
            ctx->pc = 0x56F76Cu;
            goto label_56f76c;
        }
    }
    ctx->pc = 0x56F6B4u;
label_56f6b4:
    // 0x56f6b4: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x56f6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x56f6b8: 0x2463010c  addiu       $v1, $v1, 0x10C
    ctx->pc = 0x56f6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 268));
    // 0x56f6bc: 0x2428018  mult        $s0, $s2, $v0
    ctx->pc = 0x56f6bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x56f6c0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x56f6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x56f6c4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x56f6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x56f6c8: 0x1c400011  bgtz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x56F6C8u;
    {
        const bool branch_taken_0x56f6c8 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x56F6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F6C8u;
        // 0x56f6cc: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f6c8) {
            ctx->pc = 0x56F710u;
            goto label_56f710;
        }
    }
    ctx->pc = 0x56F6D0u;
    // 0x56f6d0: 0xc1c8b12  jal         func_722C48
    ctx->pc = 0x56F6D0u;
    SET_GPR_U32(ctx, 31, 0x56F6D8u);
    ctx->pc = 0x722C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C48u, 0x56F6D0u, 0x56F6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F6D8u;
label_56f6d8:
    // 0x56f6d8: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x56F6D8u;
    {
        const bool branch_taken_0x56f6d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F6D8u;
        // 0x56f6dc: 0x8f8391b4  lw          $v1, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f6d8) {
            ctx->pc = 0x56F768u;
            goto label_56f768;
        }
    }
    ctx->pc = 0x56F6E0u;
    // 0x56f6e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x56f6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56f6e4: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x56f6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x56f6e8: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x56f6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x56f6ec: 0xac640264  sw          $a0, 0x264($v1)
    ctx->pc = 0x56f6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 612), GPR_U32(ctx, 4));
    // 0x56f6f0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x56F6F0u;
    {
        const bool branch_taken_0x56f6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F6F0u;
        // 0x56f6f4: 0xac45010c  sw          $a1, 0x10C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 268), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f6f0) {
            ctx->pc = 0x56F768u;
            goto label_56f768;
        }
    }
    ctx->pc = 0x56F6F8u;
label_56f6f8:
    // 0x56f6f8: 0x2463010c  addiu       $v1, $v1, 0x10C
    ctx->pc = 0x56f6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 268));
    // 0x56f6fc: 0x2428818  mult        $s1, $s2, $v0
    ctx->pc = 0x56f6fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x56f700: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x56f700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x56f704: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x56f704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x56f708: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56F708u;
    {
        const bool branch_taken_0x56f708 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x56F70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F708u;
        // 0x56f70c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f708) {
            ctx->pc = 0x56F718u;
            goto label_56f718;
        }
    }
    ctx->pc = 0x56F710u;
label_56f710:
    // 0x56f710: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x56F710u;
    {
        const bool branch_taken_0x56f710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F710u;
        // 0x56f714: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f710) {
            ctx->pc = 0x56F768u;
            goto label_56f768;
        }
    }
    ctx->pc = 0x56F718u;
label_56f718:
    // 0x56f718: 0xc1c8b12  jal         func_722C48
    ctx->pc = 0x56F718u;
    SET_GPR_U32(ctx, 31, 0x56F720u);
    ctx->pc = 0x722C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C48u, 0x56F718u, 0x56F720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F720u;
label_56f720:
    // 0x56f720: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x56F720u;
    {
        const bool branch_taken_0x56f720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F720u;
        // 0x56f724: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f720) {
            ctx->pc = 0x56F768u;
            goto label_56f768;
        }
    }
    ctx->pc = 0x56F728u;
    // 0x56f728: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x56F728u;
    SET_GPR_U32(ctx, 31, 0x56F730u);
    ctx->pc = 0x56F72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F728u;
    // 0x56f72c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x56F728u, 0x56F730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F730u;
label_56f730:
    // 0x56f730: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56f730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f734: 0xa070028d  sb          $s0, 0x28D($v1)
    ctx->pc = 0x56f734u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 653), (uint8_t)GPR_U32(ctx, 16));
    // 0x56f738: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56f738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f73c: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x56f73cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x56f740: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x56f740u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f744: 0x8c830104  lw          $v1, 0x104($a0)
    ctx->pc = 0x56f744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 260)));
    // 0x56f748: 0x8c500108  lw          $s0, 0x108($v0)
    ctx->pc = 0x56f748u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 264)));
    // 0x56f74c: 0x10700003  beq         $v1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56F74Cu;
    {
        const bool branch_taken_0x56f74c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x56F750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F74Cu;
        // 0x56f750: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f74c) {
            ctx->pc = 0x56F75Cu;
            goto label_56f75c;
        }
    }
    ctx->pc = 0x56F754u;
    // 0x56f754: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x56F754u;
    SET_GPR_U32(ctx, 31, 0x56F75Cu);
    ctx->pc = 0x56F758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F754u;
    // 0x56f758: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x56F754u, 0x56F75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F75Cu;
label_56f75c:
    // 0x56f75c: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56f75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f760: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x56f760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x56f764: 0xac500104  sw          $s0, 0x104($v0)
    ctx->pc = 0x56f764u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 16));
label_56f768:
    // 0x56f768: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x56f768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_56f76c:
    // 0x56f76c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x56f76cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56f770: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x56f770u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56f774: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56f774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56f778: 0x3e00008  jr          $ra
    ctx->pc = 0x56F778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56F77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F778u;
        // 0x56f77c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56F778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56F780u;
}
