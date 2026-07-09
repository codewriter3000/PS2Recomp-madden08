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

// Function: sub_002AC3E0
// Address: 0x2ac3e0 - 0x2ac528
void sub_002AC3E0_0x2ac3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AC3E0_0x2ac3e0");
#endif

    switch (ctx->pc) {
        case 0x2ac42cu: goto label_2ac42c;
        case 0x2ac474u: goto label_2ac474;
        case 0x2ac490u: goto label_2ac490;
        case 0x2ac4a8u: goto label_2ac4a8;
        case 0x2ac4c0u: goto label_2ac4c0;
        case 0x2ac4dcu: goto label_2ac4dc;
        case 0x2ac4f8u: goto label_2ac4f8;
        case 0x2ac508u: goto label_2ac508;
        default: break;
    }

    ctx->pc = 0x2ac3e0u;

    // 0x2ac3e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2ac3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2ac3e4: 0x2402029a  addiu       $v0, $zero, 0x29A
    ctx->pc = 0x2ac3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 666));
    // 0x2ac3e8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2ac3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x2ac3ec: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2ac3ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac3f0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2ac3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x2ac3f4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2ac3f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac3f8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2ac3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x2ac3fc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2ac3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ac400: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2ac400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x2ac404: 0x241101ff  addiu       $s1, $zero, 0x1FF
    ctx->pc = 0x2ac404u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2ac408: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x2ac408u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac40c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x2ac40cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x2ac410: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2ac410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2ac414: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2ac414u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac418: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x2ac418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x2ac41c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x2ac41cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2ac420: 0xafb10030  sw          $s1, 0x30($sp)
    ctx->pc = 0x2ac420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 17));
    // 0x2ac424: 0xc0ab158  jal         func_2AC560
    ctx->pc = 0x2AC424u;
    SET_GPR_U32(ctx, 31, 0x2AC42Cu);
    ctx->pc = 0x2AC428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC424u;
    // 0x2ac428: 0x27a60034  addiu       $a2, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC560u, 0x2AC424u, 0x2AC42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC42Cu;
label_2ac42c:
    // 0x2ac42c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2ac42cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2ac430: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x2ac430u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2ac434: 0x24421230  addiu       $v0, $v0, 0x1230
    ctx->pc = 0x2ac434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4656));
    // 0x2ac438: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x2ac438u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ac43c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2ac43cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2ac440: 0x11110028  beq         $t0, $s1, . + 4 + (0x28 << 2)
    ctx->pc = 0x2AC440u;
    {
        const bool branch_taken_0x2ac440 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 17));
        ctx->pc = 0x2AC444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC440u;
        // 0x2ac444: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac440) {
            ctx->pc = 0x2AC4E4u;
            goto label_2ac4e4;
        }
    }
    ctx->pc = 0x2AC448u;
    // 0x2ac448: 0x3c02414e  lui         $v0, 0x414E
    ctx->pc = 0x2ac448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16718 << 16));
    // 0x2ac44c: 0x34424c43  ori         $v0, $v0, 0x4C43
    ctx->pc = 0x2ac44cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19523);
    // 0x2ac450: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2AC450u;
    {
        const bool branch_taken_0x2ac450 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2AC454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC450u;
        // 0x2ac454: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac450) {
            ctx->pc = 0x2AC47Cu;
            goto label_2ac47c;
        }
    }
    ctx->pc = 0x2AC458u;
    // 0x2ac458: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ac458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ac45c: 0x3c06414e  lui         $a2, 0x414E
    ctx->pc = 0x2ac45cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16718 << 16));
    // 0x2ac460: 0x24a5fd78  addiu       $a1, $a1, -0x288
    ctx->pc = 0x2ac460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966648));
    // 0x2ac464: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ac464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac468: 0x34c64c43  ori         $a2, $a2, 0x4C43
    ctx->pc = 0x2ac468u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)19523);
    // 0x2ac46c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AC46Cu;
    SET_GPR_U32(ctx, 31, 0x2AC474u);
    ctx->pc = 0x2AC470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC46Cu;
    // 0x2ac470: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AC46Cu, 0x2AC474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC474u;
label_2ac474:
    // 0x2ac474: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2AC474u;
    {
        const bool branch_taken_0x2ac474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC474u;
        // 0x2ac478: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac474) {
            ctx->pc = 0x2AC4FCu;
            goto label_2ac4fc;
        }
    }
    ctx->pc = 0x2AC47Cu;
label_2ac47c:
    // 0x2ac47c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ac47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac480: 0x24a5f5b0  addiu       $a1, $a1, -0xA50
    ctx->pc = 0x2ac480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964656));
    // 0x2ac484: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ac484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac488: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AC488u;
    SET_GPR_U32(ctx, 31, 0x2AC490u);
    ctx->pc = 0x2AC48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC488u;
    // 0x2ac48c: 0x27a70038  addiu       $a3, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AC488u, 0x2AC490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC490u;
label_2ac490:
    // 0x2ac490: 0x3c034e4c  lui         $v1, 0x4E4C
    ctx->pc = 0x2ac490u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20044 << 16));
    // 0x2ac494: 0x34634343  ori         $v1, $v1, 0x4343
    ctx->pc = 0x2ac494u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17219);
    // 0x2ac498: 0x1203000b  beq         $s0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2AC498u;
    {
        const bool branch_taken_0x2ac498 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x2AC49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC498u;
        // 0x2ac49c: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac498) {
            ctx->pc = 0x2AC4C8u;
            goto label_2ac4c8;
        }
    }
    ctx->pc = 0x2AC4A0u;
    // 0x2ac4a0: 0xc0ab3c6  jal         func_2ACF18
    ctx->pc = 0x2AC4A0u;
    SET_GPR_U32(ctx, 31, 0x2AC4A8u);
    ctx->pc = 0x2AC4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC4A0u;
    // 0x2ac4a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACF18u, 0x2AC4A0u, 0x2AC4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC4A8u;
label_2ac4a8:
    // 0x2ac4a8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2ac4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2ac4ac: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x2ac4acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2ac4b0: 0x24a5d8c8  addiu       $a1, $a1, -0x2738
    ctx->pc = 0x2ac4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957256));
    // 0x2ac4b4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2ac4b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac4b8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2AC4B8u;
    SET_GPR_U32(ctx, 31, 0x2AC4C0u);
    ctx->pc = 0x2AC4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC4B8u;
    // 0x2ac4bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2AC4B8u, 0x2AC4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC4C0u;
label_2ac4c0:
    // 0x2ac4c0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2AC4C0u;
    {
        const bool branch_taken_0x2ac4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC4C0u;
        // 0x2ac4c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac4c0) {
            ctx->pc = 0x2AC4FCu;
            goto label_2ac4fc;
        }
    }
    ctx->pc = 0x2AC4C8u;
label_2ac4c8:
    // 0x2ac4c8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2ac4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2ac4cc: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x2ac4ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2ac4d0: 0x24a5d848  addiu       $a1, $a1, -0x27B8
    ctx->pc = 0x2ac4d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957128));
    // 0x2ac4d4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2AC4D4u;
    SET_GPR_U32(ctx, 31, 0x2AC4DCu);
    ctx->pc = 0x2AC4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC4D4u;
    // 0x2ac4d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2AC4D4u, 0x2AC4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC4DCu;
label_2ac4dc:
    // 0x2ac4dc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2AC4DCu;
    {
        const bool branch_taken_0x2ac4dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC4DCu;
        // 0x2ac4e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac4dc) {
            ctx->pc = 0x2AC4FCu;
            goto label_2ac4fc;
        }
    }
    ctx->pc = 0x2AC4E4u;
label_2ac4e4:
    // 0x2ac4e4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2ac4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2ac4e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2ac4e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac4ec: 0x24a5d8d0  addiu       $a1, $a1, -0x2730
    ctx->pc = 0x2ac4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957264));
    // 0x2ac4f0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AC4F0u;
    SET_GPR_U32(ctx, 31, 0x2AC4F8u);
    ctx->pc = 0x2AC4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC4F0u;
    // 0x2ac4f4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AC4F0u, 0x2AC4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC4F8u;
label_2ac4f8:
    // 0x2ac4f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2ac4f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2ac4fc:
    // 0x2ac4fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2ac4fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac500: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AC500u;
    SET_GPR_U32(ctx, 31, 0x2AC508u);
    ctx->pc = 0x2AC504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC500u;
    // 0x2ac504: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AC500u, 0x2AC508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC508u;
label_2ac508:
    // 0x2ac508: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2ac508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2ac50c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2ac50cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2ac510: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2ac510u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2ac514: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2ac514u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2ac518: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2ac518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ac51c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AC51Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AC520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC51Cu;
        // 0x2ac520: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AC51Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AC524u;
    // 0x2ac524: 0x0  nop
    ctx->pc = 0x2ac524u;
    // NOP
}
