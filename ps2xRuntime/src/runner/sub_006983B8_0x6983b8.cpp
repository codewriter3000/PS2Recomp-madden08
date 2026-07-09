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

// Function: sub_006983B8
// Address: 0x6983b8 - 0x6984f8
void sub_006983B8_0x6983b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006983B8_0x6983b8");
#endif

    switch (ctx->pc) {
        case 0x6983dcu: goto label_6983dc;
        case 0x698480u: goto label_698480;
        case 0x698494u: goto label_698494;
        case 0x69849cu: goto label_69849c;
        case 0x6984ccu: goto label_6984cc;
        default: break;
    }

    ctx->pc = 0x6983b8u;

    // 0x6983b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6983b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6983bc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6983bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6983c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6983c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6983c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6983c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6983c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6983c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6983cc: 0x24a5ed20  addiu       $a1, $a1, -0x12E0
    ctx->pc = 0x6983ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962464));
    // 0x6983d0: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x6983d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6983d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6983D4u;
    SET_GPR_U32(ctx, 31, 0x6983DCu);
    ctx->pc = 0x6983D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6983D4u;
    // 0x6983d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6983D4u, 0x6983DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6983DCu;
label_6983dc:
    // 0x6983dc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x6983dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6983e0: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x6983E0u;
    {
        const bool branch_taken_0x6983e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6983E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6983E0u;
        // 0x6983e4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6983e0) {
            ctx->pc = 0x698468u;
            goto label_698468;
        }
    }
    ctx->pc = 0x6983E8u;
    // 0x6983e8: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6983E8u;
    {
        const bool branch_taken_0x6983e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6983ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6983E8u;
        // 0x6983ec: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6983e8) {
            ctx->pc = 0x698468u;
            goto label_698468;
        }
    }
    ctx->pc = 0x6983F0u;
    // 0x6983f0: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6983F0u;
    {
        const bool branch_taken_0x6983f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6983F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6983F0u;
        // 0x6983f4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6983f0) {
            ctx->pc = 0x698468u;
            goto label_698468;
        }
    }
    ctx->pc = 0x6983F8u;
    // 0x6983f8: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6983F8u;
    {
        const bool branch_taken_0x6983f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6983FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6983F8u;
        // 0x6983fc: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6983f8) {
            ctx->pc = 0x698468u;
            goto label_698468;
        }
    }
    ctx->pc = 0x698400u;
    // 0x698400: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x698400u;
    {
        const bool branch_taken_0x698400 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x698404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698400u;
        // 0x698404: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698400) {
            ctx->pc = 0x698468u;
            goto label_698468;
        }
    }
    ctx->pc = 0x698408u;
    // 0x698408: 0x10640017  beq         $v1, $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x698408u;
    {
        const bool branch_taken_0x698408 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x69840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698408u;
        // 0x69840c: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698408) {
            ctx->pc = 0x698468u;
            goto label_698468;
        }
    }
    ctx->pc = 0x698410u;
    // 0x698410: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x698410u;
    {
        const bool branch_taken_0x698410 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x698414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698410u;
        // 0x698414: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698410) {
            ctx->pc = 0x698468u;
            goto label_698468;
        }
    }
    ctx->pc = 0x698418u;
    // 0x698418: 0x50620031  beql        $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x698418u;
    {
        const bool branch_taken_0x698418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x698418) {
            ctx->pc = 0x69841Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x698418u;
            // 0x69841c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6984E0u;
            goto label_6984e0;
        }
    }
    ctx->pc = 0x698420u;
    // 0x698420: 0x10640011  beq         $v1, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x698420u;
    {
        const bool branch_taken_0x698420 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x698424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698420u;
        // 0x698424: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698420) {
            ctx->pc = 0x698468u;
            goto label_698468;
        }
    }
    ctx->pc = 0x698428u;
    // 0x698428: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x698428u;
    {
        const bool branch_taken_0x698428 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x69842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698428u;
        // 0x69842c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698428) {
            ctx->pc = 0x698468u;
            goto label_698468;
        }
    }
    ctx->pc = 0x698430u;
    // 0x698430: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x698430u;
    {
        const bool branch_taken_0x698430 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x698434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698430u;
        // 0x698434: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698430) {
            ctx->pc = 0x698468u;
            goto label_698468;
        }
    }
    ctx->pc = 0x698438u;
    // 0x698438: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x698438u;
    {
        const bool branch_taken_0x698438 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x69843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698438u;
        // 0x69843c: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698438) {
            ctx->pc = 0x698468u;
            goto label_698468;
        }
    }
    ctx->pc = 0x698440u;
    // 0x698440: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x698440u;
    {
        const bool branch_taken_0x698440 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x698444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698440u;
        // 0x698444: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698440) {
            ctx->pc = 0x698468u;
            goto label_698468;
        }
    }
    ctx->pc = 0x698448u;
    // 0x698448: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x698448u;
    {
        const bool branch_taken_0x698448 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x69844Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698448u;
        // 0x69844c: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698448) {
            ctx->pc = 0x698468u;
            goto label_698468;
        }
    }
    ctx->pc = 0x698450u;
    // 0x698450: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x698450u;
    {
        const bool branch_taken_0x698450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x698454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698450u;
        // 0x698454: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698450) {
            ctx->pc = 0x698468u;
            goto label_698468;
        }
    }
    ctx->pc = 0x698458u;
    // 0x698458: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x698458u;
    {
        const bool branch_taken_0x698458 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x69845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698458u;
        // 0x69845c: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698458) {
            ctx->pc = 0x698468u;
            goto label_698468;
        }
    }
    ctx->pc = 0x698460u;
    // 0x698460: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x698460u;
    {
        const bool branch_taken_0x698460 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x698464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698460u;
        // 0x698464: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698460) {
            ctx->pc = 0x698470u;
            goto label_698470;
        }
    }
    ctx->pc = 0x698468u;
label_698468:
    // 0x698468: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x698468u;
    {
        const bool branch_taken_0x698468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69846Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698468u;
        // 0x69846c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698468) {
            ctx->pc = 0x6984E0u;
            goto label_6984e0;
        }
    }
    ctx->pc = 0x698470u;
label_698470:
    // 0x698470: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x698470u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x698474: 0x24a5ed48  addiu       $a1, $a1, -0x12B8
    ctx->pc = 0x698474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962504));
    // 0x698478: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x698478u;
    SET_GPR_U32(ctx, 31, 0x698480u);
    ctx->pc = 0x69847Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698478u;
    // 0x69847c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x698478u, 0x698480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698480u;
label_698480:
    // 0x698480: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x698480u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x698484: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x698484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698488: 0x24a5ed70  addiu       $a1, $a1, -0x1290
    ctx->pc = 0x698488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962544));
    // 0x69848c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x69848Cu;
    SET_GPR_U32(ctx, 31, 0x698494u);
    ctx->pc = 0x698490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69848Cu;
    // 0x698490: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x69848Cu, 0x698494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698494u;
label_698494:
    // 0x698494: 0xc1a63ea  jal         func_698FA8
    ctx->pc = 0x698494u;
    SET_GPR_U32(ctx, 31, 0x69849Cu);
    ctx->pc = 0x698498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698494u;
    // 0x698498: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x698FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x698FA8u, 0x698494u, 0x69849Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69849Cu;
label_69849c:
    // 0x69849c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x69849Cu;
    {
        const bool branch_taken_0x69849c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6984A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69849Cu;
        // 0x6984a0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69849c) {
            ctx->pc = 0x6984E4u;
            goto label_6984e4;
        }
    }
    ctx->pc = 0x6984A4u;
    // 0x6984a4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x6984a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6984a8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x6984a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6984ac: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6984ACu;
    {
        const bool branch_taken_0x6984ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6984B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6984ACu;
        // 0x6984b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6984ac) {
            ctx->pc = 0x6984E4u;
            goto label_6984e4;
        }
    }
    ctx->pc = 0x6984B4u;
    // 0x6984b4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6984b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6984b8: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x6984b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x6984bc: 0x24a5ed98  addiu       $a1, $a1, -0x1268
    ctx->pc = 0x6984bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962584));
    // 0x6984c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6984c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6984c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6984C4u;
    SET_GPR_U32(ctx, 31, 0x6984CCu);
    ctx->pc = 0x6984C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6984C4u;
    // 0x6984c8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6984C4u, 0x6984CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6984CCu;
label_6984cc:
    // 0x6984cc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6984CCu;
    {
        const bool branch_taken_0x6984cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6984D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6984CCu;
        // 0x6984d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6984cc) {
            ctx->pc = 0x6984E4u;
            goto label_6984e4;
        }
    }
    ctx->pc = 0x6984D4u;
    // 0x6984d4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x6984d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6984d8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x6984d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x6984dc: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x6984dcu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_6984e0:
    // 0x6984e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6984e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6984e4:
    // 0x6984e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6984e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6984e8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6984e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6984ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6984ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6984F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6984ECu;
        // 0x6984f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6984ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6984F4u;
    // 0x6984f4: 0x0  nop
    ctx->pc = 0x6984f4u;
    // NOP
}
