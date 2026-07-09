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

// Function: FUN_004a6700
// Address: 0x4a6700 - 0x4a68b8
void FUN_004a6700_0x4a6700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a6700_0x4a6700");
#endif

    switch (ctx->pc) {
        case 0x4a6844u: goto label_4a6844;
        case 0x4a6870u: goto label_4a6870;
        case 0x4a6888u: goto label_4a6888;
        case 0x4a68a0u: goto label_4a68a0;
        default: break;
    }

    ctx->pc = 0x4a6700u;

    // 0x4a6700: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4a6700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4a6704: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4a6704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6708: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4a6708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4a670c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x4a670cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6710: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4a6710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4a6714: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4a6714u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6718: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4a6718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4a671c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4a671cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6720: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a6720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a6724: 0x2ca2000c  sltiu       $v0, $a1, 0xC
    ctx->pc = 0x4a6724u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x4a6728: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x4A6728u;
    {
        const bool branch_taken_0x4a6728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A672Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6728u;
        // 0x4a672c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6728) {
            ctx->pc = 0x4A680Cu;
            goto label_4a680c;
        }
    }
    ctx->pc = 0x4A6730u;
    // 0x4a6730: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4a6730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4a6734: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x4a6734u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x4a6738: 0x2442f4c0  addiu       $v0, $v0, -0xB40
    ctx->pc = 0x4a6738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964416));
    // 0x4a673c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a673cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a6740: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a6740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a6744: 0x800008  jr          $a0
    ctx->pc = 0x4A6744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A674Cu: goto label_4a674c;
            case 0x4A675Cu: goto label_4a675c;
            case 0x4A676Cu: goto label_4a676c;
            case 0x4A677Cu: goto label_4a677c;
            case 0x4A678Cu: goto label_4a678c;
            case 0x4A679Cu: goto label_4a679c;
            case 0x4A67B0u: goto label_4a67b0;
            case 0x4A67C0u: goto label_4a67c0;
            case 0x4A67D0u: goto label_4a67d0;
            case 0x4A67E0u: goto label_4a67e0;
            case 0x4A67F0u: goto label_4a67f0;
            case 0x4A6800u: goto label_4a6800;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A6744u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A674Cu;
label_4a674c:
    // 0x4a674c: 0x2409002e  addiu       $t1, $zero, 0x2E
    ctx->pc = 0x4a674cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x4a6750: 0x2411002f  addiu       $s1, $zero, 0x2F
    ctx->pc = 0x4a6750u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x4a6754: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x4A6754u;
    {
        const bool branch_taken_0x4a6754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6754u;
        // 0x4a6758: 0x2408004a  addiu       $t0, $zero, 0x4A (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6754) {
            ctx->pc = 0x4A680Cu;
            goto label_4a680c;
        }
    }
    ctx->pc = 0x4A675Cu;
label_4a675c:
    // 0x4a675c: 0x24090030  addiu       $t1, $zero, 0x30
    ctx->pc = 0x4a675cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x4a6760: 0x24110031  addiu       $s1, $zero, 0x31
    ctx->pc = 0x4a6760u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x4a6764: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x4A6764u;
    {
        const bool branch_taken_0x4a6764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6764u;
        // 0x4a6768: 0x24080053  addiu       $t0, $zero, 0x53 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6764) {
            ctx->pc = 0x4A680Cu;
            goto label_4a680c;
        }
    }
    ctx->pc = 0x4A676Cu;
label_4a676c:
    // 0x4a676c: 0x2409002c  addiu       $t1, $zero, 0x2C
    ctx->pc = 0x4a676cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x4a6770: 0x2411002d  addiu       $s1, $zero, 0x2D
    ctx->pc = 0x4a6770u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x4a6774: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x4A6774u;
    {
        const bool branch_taken_0x4a6774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6774u;
        // 0x4a6778: 0x24080044  addiu       $t0, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6774) {
            ctx->pc = 0x4A680Cu;
            goto label_4a680c;
        }
    }
    ctx->pc = 0x4A677Cu;
label_4a677c:
    // 0x4a677c: 0x24090032  addiu       $t1, $zero, 0x32
    ctx->pc = 0x4a677cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x4a6780: 0x24110033  addiu       $s1, $zero, 0x33
    ctx->pc = 0x4a6780u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x4a6784: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x4A6784u;
    {
        const bool branch_taken_0x4a6784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6784u;
        // 0x4a6788: 0x24080084  addiu       $t0, $zero, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6784) {
            ctx->pc = 0x4A680Cu;
            goto label_4a680c;
        }
    }
    ctx->pc = 0x4A678Cu;
label_4a678c:
    // 0x4a678c: 0x24090034  addiu       $t1, $zero, 0x34
    ctx->pc = 0x4a678cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x4a6790: 0x24110035  addiu       $s1, $zero, 0x35
    ctx->pc = 0x4a6790u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x4a6794: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x4A6794u;
    {
        const bool branch_taken_0x4a6794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6794u;
        // 0x4a6798: 0x240800ae  addiu       $t0, $zero, 0xAE (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6794) {
            ctx->pc = 0x4A680Cu;
            goto label_4a680c;
        }
    }
    ctx->pc = 0x4A679Cu;
label_4a679c:
    // 0x4a679c: 0x24090036  addiu       $t1, $zero, 0x36
    ctx->pc = 0x4a679cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x4a67a0: 0x24110037  addiu       $s1, $zero, 0x37
    ctx->pc = 0x4a67a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x4a67a4: 0x240800b7  addiu       $t0, $zero, 0xB7
    ctx->pc = 0x4a67a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 183));
    // 0x4a67a8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x4A67A8u;
    {
        const bool branch_taken_0x4a67a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A67ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A67A8u;
        // 0x4a67ac: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a67a8) {
            ctx->pc = 0x4A680Cu;
            goto label_4a680c;
        }
    }
    ctx->pc = 0x4A67B0u;
label_4a67b0:
    // 0x4a67b0: 0x24090038  addiu       $t1, $zero, 0x38
    ctx->pc = 0x4a67b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x4a67b4: 0x24110039  addiu       $s1, $zero, 0x39
    ctx->pc = 0x4a67b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x4a67b8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4A67B8u;
    {
        const bool branch_taken_0x4a67b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A67BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A67B8u;
        // 0x4a67bc: 0x24080183  addiu       $t0, $zero, 0x183 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 387));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a67b8) {
            ctx->pc = 0x4A680Cu;
            goto label_4a680c;
        }
    }
    ctx->pc = 0x4A67C0u;
label_4a67c0:
    // 0x4a67c0: 0x2409003a  addiu       $t1, $zero, 0x3A
    ctx->pc = 0x4a67c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x4a67c4: 0x2411003b  addiu       $s1, $zero, 0x3B
    ctx->pc = 0x4a67c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x4a67c8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4A67C8u;
    {
        const bool branch_taken_0x4a67c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A67CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A67C8u;
        // 0x4a67cc: 0x24080190  addiu       $t0, $zero, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a67c8) {
            ctx->pc = 0x4A680Cu;
            goto label_4a680c;
        }
    }
    ctx->pc = 0x4A67D0u;
label_4a67d0:
    // 0x4a67d0: 0x2409003c  addiu       $t1, $zero, 0x3C
    ctx->pc = 0x4a67d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x4a67d4: 0x2411003d  addiu       $s1, $zero, 0x3D
    ctx->pc = 0x4a67d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x4a67d8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4A67D8u;
    {
        const bool branch_taken_0x4a67d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A67DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A67D8u;
        // 0x4a67dc: 0x240801ba  addiu       $t0, $zero, 0x1BA (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 442));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a67d8) {
            ctx->pc = 0x4A680Cu;
            goto label_4a680c;
        }
    }
    ctx->pc = 0x4A67E0u;
label_4a67e0:
    // 0x4a67e0: 0x2409003e  addiu       $t1, $zero, 0x3E
    ctx->pc = 0x4a67e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x4a67e4: 0x2411003f  addiu       $s1, $zero, 0x3F
    ctx->pc = 0x4a67e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x4a67e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4A67E8u;
    {
        const bool branch_taken_0x4a67e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A67ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A67E8u;
        // 0x4a67ec: 0x2408025b  addiu       $t0, $zero, 0x25B (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 603));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a67e8) {
            ctx->pc = 0x4A680Cu;
            goto label_4a680c;
        }
    }
    ctx->pc = 0x4A67F0u;
label_4a67f0:
    // 0x4a67f0: 0x24090040  addiu       $t1, $zero, 0x40
    ctx->pc = 0x4a67f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x4a67f4: 0x24110041  addiu       $s1, $zero, 0x41
    ctx->pc = 0x4a67f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x4a67f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4A67F8u;
    {
        const bool branch_taken_0x4a67f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A67FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A67F8u;
        // 0x4a67fc: 0x24080262  addiu       $t0, $zero, 0x262 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 610));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a67f8) {
            ctx->pc = 0x4A680Cu;
            goto label_4a680c;
        }
    }
    ctx->pc = 0x4A6800u;
label_4a6800:
    // 0x4a6800: 0x24090042  addiu       $t1, $zero, 0x42
    ctx->pc = 0x4a6800u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x4a6804: 0x24110043  addiu       $s1, $zero, 0x43
    ctx->pc = 0x4a6804u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x4a6808: 0x24080274  addiu       $t0, $zero, 0x274
    ctx->pc = 0x4a6808u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 628));
label_4a680c:
    // 0x4a680c: 0x24100018  addiu       $s0, $zero, 0x18
    ctx->pc = 0x4a680cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4a6810: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4a6810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4a6814: 0x8c422704  lw          $v0, 0x2704($v0)
    ctx->pc = 0x4a6814u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912704u));
    // 0x4a6818: 0xb08018  mult        $s0, $a1, $s0
    ctx->pc = 0x4a6818u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x4a681c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4a681cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a6820: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x4a6820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6824: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x4a6824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x4a6828: 0xac680014  sw          $t0, 0x14($v1)
    ctx->pc = 0x4a6828u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 8));
    // 0x4a682c: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x4a682cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6830: 0xace9000c  sw          $t1, 0xC($a3)
    ctx->pc = 0x4a6830u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 9));
    // 0x4a6834: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x4a6834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6838: 0xac910010  sw          $s1, 0x10($a0)
    ctx->pc = 0x4a6838u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 17));
    // 0x4a683c: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x4A683Cu;
    SET_GPR_U32(ctx, 31, 0x4A6844u);
    ctx->pc = 0x4A6840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A683Cu;
    // 0x4a6840: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x4A683Cu, 0x4A6844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6844u;
label_4a6844:
    // 0x4a6844: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4a6844u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4a6848: 0x8c632704  lw          $v1, 0x2704($v1)
    ctx->pc = 0x4a6848u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912704u));
    // 0x4a684c: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x4a684cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x4a6850: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x4a6850u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6854: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x4a6854u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x4a6858: 0xa0720018  sb          $s2, 0x18($v1)
    ctx->pc = 0x4a6858u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 18));
    // 0x4a685c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4a685cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4a6860: 0x8c422704  lw          $v0, 0x2704($v0)
    ctx->pc = 0x4a6860u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912704u));
    // 0x4a6864: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x4a6864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x4a6868: 0xc1eb156  jal         func_7AC558
    ctx->pc = 0x4A6868u;
    SET_GPR_U32(ctx, 31, 0x4A6870u);
    ctx->pc = 0x4A686Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6868u;
    // 0x4a686c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC558u, 0x4A6868u, 0x4A6870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6870u;
label_4a6870:
    // 0x4a6870: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4a6870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4a6874: 0x8c422704  lw          $v0, 0x2704($v0)
    ctx->pc = 0x4a6874u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912704u));
    // 0x4a6878: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4a6878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a687c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4a687cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a6880: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x4A6880u;
    SET_GPR_U32(ctx, 31, 0x4A6888u);
    ctx->pc = 0x4A6884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6880u;
    // 0x4a6884: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x4A6880u, 0x4A6888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6888u;
label_4a6888:
    // 0x4a6888: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4a6888u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4a688c: 0x8c632704  lw          $v1, 0x2704($v1)
    ctx->pc = 0x4a688cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912704u));
    // 0x4a6890: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4a6890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6894: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x4a6894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x4a6898: 0xc1eb252  jal         func_7AC948
    ctx->pc = 0x4A6898u;
    SET_GPR_U32(ctx, 31, 0x4A68A0u);
    ctx->pc = 0x4A689Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6898u;
    // 0x4a689c: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC948u, 0x4A6898u, 0x4A68A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A68A0u;
label_4a68a0:
    // 0x4a68a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4a68a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a68a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4a68a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a68a8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4a68a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a68ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a68acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a68b0: 0x3e00008  jr          $ra
    ctx->pc = 0x4A68B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A68B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A68B0u;
        // 0x4a68b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A68B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A68B8u;
}
