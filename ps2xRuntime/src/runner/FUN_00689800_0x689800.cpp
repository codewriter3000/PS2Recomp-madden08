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

// Function: FUN_00689800
// Address: 0x689800 - 0x689af8
void FUN_00689800_0x689800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00689800_0x689800");
#endif

    switch (ctx->pc) {
        case 0x689aecu: goto label_689aec;
        default: break;
    }

    ctx->pc = 0x689800u;

    // 0x689800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x689800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x689804: 0x8383ae31  lb          $v1, -0x51CF($gp)
    ctx->pc = 0x689804u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946353)));
    // 0x689808: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x689808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68980c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x68980cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x689810: 0x106200b4  beq         $v1, $v0, . + 4 + (0xB4 << 2)
    ctx->pc = 0x689810u;
    {
        const bool branch_taken_0x689810 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x689814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689810u;
        // 0x689814: 0x9386ae31  lbu         $a2, -0x51CF($gp) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946353)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689810) {
            ctx->pc = 0x689AE4u;
            goto label_689ae4;
        }
    }
    ctx->pc = 0x689818u;
    // 0x689818: 0x2c820013  sltiu       $v0, $a0, 0x13
    ctx->pc = 0x689818u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x68981c: 0x104000b1  beqz        $v0, . + 4 + (0xB1 << 2)
    ctx->pc = 0x68981Cu;
    {
        const bool branch_taken_0x68981c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x689820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68981Cu;
        // 0x689820: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68981c) {
            ctx->pc = 0x689AE4u;
            goto label_689ae4;
        }
    }
    ctx->pc = 0x689824u;
    // 0x689824: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x689824u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x689828: 0x2442c230  addiu       $v0, $v0, -0x3DD0
    ctx->pc = 0x689828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951472));
    // 0x68982c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x68982cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x689830: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x689830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x689834: 0x800008  jr          $a0
    ctx->pc = 0x689834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x68983Cu: goto label_68983c;
            case 0x689860u: goto label_689860;
            case 0x689884u: goto label_689884;
            case 0x6898A8u: goto label_6898a8;
            case 0x6898CCu: goto label_6898cc;
            case 0x6898F0u: goto label_6898f0;
            case 0x689914u: goto label_689914;
            case 0x689938u: goto label_689938;
            case 0x68995Cu: goto label_68995c;
            case 0x689980u: goto label_689980;
            case 0x6899A4u: goto label_6899a4;
            case 0x6899C8u: goto label_6899c8;
            case 0x6899ECu: goto label_6899ec;
            case 0x689A10u: goto label_689a10;
            case 0x689A34u: goto label_689a34;
            case 0x689A58u: goto label_689a58;
            case 0x689A7Cu: goto label_689a7c;
            case 0x689AA0u: goto label_689aa0;
            case 0x689AC4u: goto label_689ac4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x689834u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x68983Cu;
label_68983c:
    // 0x68983c: 0x61e00  sll         $v1, $a2, 24
    ctx->pc = 0x68983cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x689840: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x689840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x689844: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x689844u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x689848: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x689848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68984c: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x68984cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x689850: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x689850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x689854: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x689854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x689858: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x689858u;
    {
        const bool branch_taken_0x689858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68985Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689858u;
        // 0x68985c: 0xac450024  sw          $a1, 0x24($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689858) {
            ctx->pc = 0x689AE4u;
            goto label_689ae4;
        }
    }
    ctx->pc = 0x689860u;
label_689860:
    // 0x689860: 0x61e00  sll         $v1, $a2, 24
    ctx->pc = 0x689860u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x689864: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x689864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x689868: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x689868u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x68986c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68986cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x689870: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x689870u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x689874: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x689874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x689878: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x689878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x68987c: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x68987Cu;
    {
        const bool branch_taken_0x68987c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68987Cu;
        // 0x689880: 0xac450028  sw          $a1, 0x28($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68987c) {
            ctx->pc = 0x689AE4u;
            goto label_689ae4;
        }
    }
    ctx->pc = 0x689884u;
label_689884:
    // 0x689884: 0x61e00  sll         $v1, $a2, 24
    ctx->pc = 0x689884u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x689888: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x689888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x68988c: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x68988cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x689890: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x689890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x689894: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x689894u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x689898: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x689898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x68989c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x68989cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6898a0: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x6898A0u;
    {
        const bool branch_taken_0x6898a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6898A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6898A0u;
        // 0x6898a4: 0xac45002c  sw          $a1, 0x2C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6898a0) {
            ctx->pc = 0x689AE4u;
            goto label_689ae4;
        }
    }
    ctx->pc = 0x6898A8u;
label_6898a8:
    // 0x6898a8: 0x61e00  sll         $v1, $a2, 24
    ctx->pc = 0x6898a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x6898ac: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x6898acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x6898b0: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x6898b0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x6898b4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6898b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6898b8: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x6898b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6898bc: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x6898bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x6898c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6898c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6898c4: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x6898C4u;
    {
        const bool branch_taken_0x6898c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6898C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6898C4u;
        // 0x6898c8: 0xac450034  sw          $a1, 0x34($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6898c4) {
            ctx->pc = 0x689AE4u;
            goto label_689ae4;
        }
    }
    ctx->pc = 0x6898CCu;
label_6898cc:
    // 0x6898cc: 0x61e00  sll         $v1, $a2, 24
    ctx->pc = 0x6898ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x6898d0: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x6898d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x6898d4: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x6898d4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x6898d8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6898d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6898dc: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x6898dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6898e0: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x6898e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x6898e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6898e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6898e8: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x6898E8u;
    {
        const bool branch_taken_0x6898e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6898ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6898E8u;
        // 0x6898ec: 0xac450038  sw          $a1, 0x38($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6898e8) {
            ctx->pc = 0x689AE4u;
            goto label_689ae4;
        }
    }
    ctx->pc = 0x6898F0u;
label_6898f0:
    // 0x6898f0: 0x61e00  sll         $v1, $a2, 24
    ctx->pc = 0x6898f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x6898f4: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x6898f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x6898f8: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x6898f8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x6898fc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6898fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x689900: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x689900u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x689904: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x689904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x689908: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x689908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x68990c: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x68990Cu;
    {
        const bool branch_taken_0x68990c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68990Cu;
        // 0x689910: 0xac450010  sw          $a1, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68990c) {
            ctx->pc = 0x689AE4u;
            goto label_689ae4;
        }
    }
    ctx->pc = 0x689914u;
label_689914:
    // 0x689914: 0x61e00  sll         $v1, $a2, 24
    ctx->pc = 0x689914u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x689918: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x689918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x68991c: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x68991cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x689920: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x689920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x689924: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x689924u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x689928: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x689928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x68992c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x68992cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x689930: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x689930u;
    {
        const bool branch_taken_0x689930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689930u;
        // 0x689934: 0xac450014  sw          $a1, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689930) {
            ctx->pc = 0x689AE4u;
            goto label_689ae4;
        }
    }
    ctx->pc = 0x689938u;
label_689938:
    // 0x689938: 0x61e00  sll         $v1, $a2, 24
    ctx->pc = 0x689938u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x68993c: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x68993cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x689940: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x689940u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x689944: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x689944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x689948: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x689948u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x68994c: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x68994cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x689950: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x689950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x689954: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x689954u;
    {
        const bool branch_taken_0x689954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689954u;
        // 0x689958: 0xac45003c  sw          $a1, 0x3C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689954) {
            ctx->pc = 0x689AE4u;
            goto label_689ae4;
        }
    }
    ctx->pc = 0x68995Cu;
label_68995c:
    // 0x68995c: 0x61e00  sll         $v1, $a2, 24
    ctx->pc = 0x68995cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x689960: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x689960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x689964: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x689964u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x689968: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x689968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68996c: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x68996cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x689970: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x689970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x689974: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x689974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x689978: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x689978u;
    {
        const bool branch_taken_0x689978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68997Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689978u;
        // 0x68997c: 0xac450040  sw          $a1, 0x40($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689978) {
            ctx->pc = 0x689AE4u;
            goto label_689ae4;
        }
    }
    ctx->pc = 0x689980u;
label_689980:
    // 0x689980: 0x61e00  sll         $v1, $a2, 24
    ctx->pc = 0x689980u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x689984: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x689984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x689988: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x689988u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x68998c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68998cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x689990: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x689990u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x689994: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x689994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x689998: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x689998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x68999c: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x68999Cu;
    {
        const bool branch_taken_0x68999c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6899A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68999Cu;
        // 0x6899a0: 0xac450044  sw          $a1, 0x44($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68999c) {
            ctx->pc = 0x689AE4u;
            goto label_689ae4;
        }
    }
    ctx->pc = 0x6899A4u;
label_6899a4:
    // 0x6899a4: 0x61e00  sll         $v1, $a2, 24
    ctx->pc = 0x6899a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x6899a8: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x6899a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x6899ac: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x6899acu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x6899b0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6899b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6899b4: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x6899b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6899b8: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x6899b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x6899bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6899bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6899c0: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x6899C0u;
    {
        const bool branch_taken_0x6899c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6899C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6899C0u;
        // 0x6899c4: 0xac450048  sw          $a1, 0x48($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6899c0) {
            ctx->pc = 0x689AE4u;
            goto label_689ae4;
        }
    }
    ctx->pc = 0x6899C8u;
label_6899c8:
    // 0x6899c8: 0x61e00  sll         $v1, $a2, 24
    ctx->pc = 0x6899c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x6899cc: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x6899ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x6899d0: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x6899d0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x6899d4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6899d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6899d8: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x6899d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6899dc: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x6899dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x6899e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6899e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6899e4: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x6899E4u;
    {
        const bool branch_taken_0x6899e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6899E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6899E4u;
        // 0x6899e8: 0xac45004c  sw          $a1, 0x4C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6899e4) {
            ctx->pc = 0x689AE4u;
            goto label_689ae4;
        }
    }
    ctx->pc = 0x6899ECu;
label_6899ec:
    // 0x6899ec: 0x61e00  sll         $v1, $a2, 24
    ctx->pc = 0x6899ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x6899f0: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x6899f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x6899f4: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x6899f4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x6899f8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6899f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6899fc: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x6899fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x689a00: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x689a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x689a04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x689a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x689a08: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x689A08u;
    {
        const bool branch_taken_0x689a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689A08u;
        // 0x689a0c: 0xac450050  sw          $a1, 0x50($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689a08) {
            ctx->pc = 0x689AE4u;
            goto label_689ae4;
        }
    }
    ctx->pc = 0x689A10u;
label_689a10:
    // 0x689a10: 0x61e00  sll         $v1, $a2, 24
    ctx->pc = 0x689a10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x689a14: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x689a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x689a18: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x689a18u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x689a1c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x689a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x689a20: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x689a20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x689a24: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x689a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x689a28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x689a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x689a2c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x689A2Cu;
    {
        const bool branch_taken_0x689a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689A2Cu;
        // 0x689a30: 0xac450054  sw          $a1, 0x54($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 84), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689a2c) {
            ctx->pc = 0x689AE4u;
            goto label_689ae4;
        }
    }
    ctx->pc = 0x689A34u;
label_689a34:
    // 0x689a34: 0x61e00  sll         $v1, $a2, 24
    ctx->pc = 0x689a34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x689a38: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x689a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x689a3c: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x689a3cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x689a40: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x689a40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x689a44: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x689a44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x689a48: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x689a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x689a4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x689a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x689a50: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x689A50u;
    {
        const bool branch_taken_0x689a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689A50u;
        // 0x689a54: 0xac450058  sw          $a1, 0x58($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 88), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689a50) {
            ctx->pc = 0x689AE4u;
            goto label_689ae4;
        }
    }
    ctx->pc = 0x689A58u;
label_689a58:
    // 0x689a58: 0x61e00  sll         $v1, $a2, 24
    ctx->pc = 0x689a58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x689a5c: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x689a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x689a60: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x689a60u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x689a64: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x689a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x689a68: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x689a68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x689a6c: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x689a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x689a70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x689a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x689a74: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x689A74u;
    {
        const bool branch_taken_0x689a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689A74u;
        // 0x689a78: 0xac45005c  sw          $a1, 0x5C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 92), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689a74) {
            ctx->pc = 0x689AE4u;
            goto label_689ae4;
        }
    }
    ctx->pc = 0x689A7Cu;
label_689a7c:
    // 0x689a7c: 0x61e00  sll         $v1, $a2, 24
    ctx->pc = 0x689a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x689a80: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x689a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x689a84: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x689a84u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x689a88: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x689a88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x689a8c: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x689a8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x689a90: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x689a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x689a94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x689a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x689a98: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x689A98u;
    {
        const bool branch_taken_0x689a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689A98u;
        // 0x689a9c: 0xac450060  sw          $a1, 0x60($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 96), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689a98) {
            ctx->pc = 0x689AE4u;
            goto label_689ae4;
        }
    }
    ctx->pc = 0x689AA0u;
label_689aa0:
    // 0x689aa0: 0x61e00  sll         $v1, $a2, 24
    ctx->pc = 0x689aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x689aa4: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x689aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x689aa8: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x689aa8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x689aac: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x689aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x689ab0: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x689ab0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x689ab4: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x689ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x689ab8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x689ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x689abc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x689ABCu;
    {
        const bool branch_taken_0x689abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689ABCu;
        // 0x689ac0: 0xac450064  sw          $a1, 0x64($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 100), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689abc) {
            ctx->pc = 0x689AE4u;
            goto label_689ae4;
        }
    }
    ctx->pc = 0x689AC4u;
label_689ac4:
    // 0x689ac4: 0x61e00  sll         $v1, $a2, 24
    ctx->pc = 0x689ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x689ac8: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x689ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x689acc: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x689accu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x689ad0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x689ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x689ad4: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x689ad4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x689ad8: 0x2442b4d0  addiu       $v0, $v0, -0x4B30
    ctx->pc = 0x689ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x689adc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x689adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x689ae0: 0xac450068  sw          $a1, 0x68($v0)
    ctx->pc = 0x689ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 104), GPR_U32(ctx, 5));
label_689ae4:
    // 0x689ae4: 0xc1a246e  jal         func_6891B8
    ctx->pc = 0x689AE4u;
    SET_GPR_U32(ctx, 31, 0x689AECu);
    ctx->pc = 0x6891B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6891B8u, 0x689AE4u, 0x689AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689AECu;
label_689aec:
    // 0x689aec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x689aecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x689af0: 0x3e00008  jr          $ra
    ctx->pc = 0x689AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x689AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689AF0u;
        // 0x689af4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x689AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x689AF8u;
}
