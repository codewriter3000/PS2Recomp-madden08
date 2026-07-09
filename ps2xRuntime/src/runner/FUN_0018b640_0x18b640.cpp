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

// Function: FUN_0018b640
// Address: 0x18b640 - 0x18b8e0
void FUN_0018b640_0x18b640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0018b640_0x18b640");
#endif

    switch (ctx->pc) {
        case 0x18b66cu: goto label_18b66c;
        case 0x18b6c4u: goto label_18b6c4;
        case 0x18b720u: goto label_18b720;
        case 0x18b73cu: goto label_18b73c;
        case 0x18b758u: goto label_18b758;
        case 0x18b774u: goto label_18b774;
        case 0x18b790u: goto label_18b790;
        case 0x18b7acu: goto label_18b7ac;
        case 0x18b7c8u: goto label_18b7c8;
        case 0x18b7e4u: goto label_18b7e4;
        case 0x18b800u: goto label_18b800;
        case 0x18b81cu: goto label_18b81c;
        case 0x18b838u: goto label_18b838;
        case 0x18b854u: goto label_18b854;
        case 0x18b8bcu: goto label_18b8bc;
        default: break;
    }

    ctx->pc = 0x18b640u;

    // 0x18b640: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x18b640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x18b644: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x18b644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x18b648: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x18b648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x18b64c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x18b64cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b650: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18b650u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b654: 0x3c054e46  lui         $a1, 0x4E46
    ctx->pc = 0x18b654u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20038 << 16));
    // 0x18b658: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x18b658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x18b65c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18b65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b660: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x18b660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x18b664: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x18B664u;
    SET_GPR_U32(ctx, 31, 0x18B66Cu);
    ctx->pc = 0x18B668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B664u;
    // 0x18b668: 0x34a54d54  ori         $a1, $a1, 0x4D54 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19796);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x18B664u, 0x18B66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B66Cu;
label_18b66c:
    // 0x18b66c: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x18B66Cu;
    {
        const bool branch_taken_0x18b66c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18B670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B66Cu;
        // 0x18b670: 0x27a70054  addiu       $a3, $sp, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b66c) {
            ctx->pc = 0x18B718u;
            goto label_18b718;
        }
    }
    ctx->pc = 0x18B674u;
    // 0x18b674: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x18b674u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x18b678: 0x27a80058  addiu       $t0, $sp, 0x58
    ctx->pc = 0x18b678u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x18b67c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18b67cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18b680: 0x27a20048  addiu       $v0, $sp, 0x48
    ctx->pc = 0x18b680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x18b684: 0x27a3004c  addiu       $v1, $sp, 0x4C
    ctx->pc = 0x18b684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x18b688: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x18b688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x18b68c: 0x24a52c80  addiu       $a1, $a1, 0x2C80
    ctx->pc = 0x18b68cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11392));
    // 0x18b690: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x18b690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x18b694: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18b694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b698: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x18b698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x18b69c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x18b69cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x18b6a0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x18b6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x18b6a4: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x18b6a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x18b6a8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x18b6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x18b6ac: 0x27a80038  addiu       $t0, $sp, 0x38
    ctx->pc = 0x18b6acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x18b6b0: 0xafb20028  sw          $s2, 0x28($sp)
    ctx->pc = 0x18b6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 18));
    // 0x18b6b4: 0x27a9003c  addiu       $t1, $sp, 0x3C
    ctx->pc = 0x18b6b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x18b6b8: 0x27aa0040  addiu       $t2, $sp, 0x40
    ctx->pc = 0x18b6b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x18b6bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18B6BCu;
    SET_GPR_U32(ctx, 31, 0x18B6C4u);
    ctx->pc = 0x18B6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B6BCu;
    // 0x18b6c0: 0x27ab0044  addiu       $t3, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18B6BCu, 0x18B6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B6C4u;
label_18b6c4:
    // 0x18b6c4: 0x10400064  beqz        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x18B6C4u;
    {
        const bool branch_taken_0x18b6c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B6C4u;
        // 0x18b6c8: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b6c4) {
            ctx->pc = 0x18B858u;
            goto label_18b858;
        }
    }
    ctx->pc = 0x18B6CCu;
    // 0x18b6cc: 0x2409000f  addiu       $t1, $zero, 0xF
    ctx->pc = 0x18b6ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x18b6d0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x18b6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x18b6d4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x18b6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18b6d8: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x18b6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x18b6dc: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x18b6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x18b6e0: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x18b6e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x18b6e4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x18b6e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18b6e8: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x18b6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x18b6ec: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x18b6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x18b6f0: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x18b6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x18b6f4: 0xafa5003c  sw          $a1, 0x3C($sp)
    ctx->pc = 0x18b6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 5));
    // 0x18b6f8: 0xafa80048  sw          $t0, 0x48($sp)
    ctx->pc = 0x18b6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 8));
    // 0x18b6fc: 0xafa6004c  sw          $a2, 0x4C($sp)
    ctx->pc = 0x18b6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 6));
    // 0x18b700: 0xafa90050  sw          $t1, 0x50($sp)
    ctx->pc = 0x18b700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 9));
    // 0x18b704: 0xafa70054  sw          $a3, 0x54($sp)
    ctx->pc = 0x18b704u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 7));
    // 0x18b708: 0xafa80040  sw          $t0, 0x40($sp)
    ctx->pc = 0x18b708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 8));
    // 0x18b70c: 0xafa90044  sw          $t1, 0x44($sp)
    ctx->pc = 0x18b70cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 9));
    // 0x18b710: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x18B710u;
    {
        const bool branch_taken_0x18b710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B710u;
        // 0x18b714: 0xafa00058  sw          $zero, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b710) {
            ctx->pc = 0x18B858u;
            goto label_18b858;
        }
    }
    ctx->pc = 0x18B718u;
label_18b718:
    // 0x18b718: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x18B718u;
    SET_GPR_U32(ctx, 31, 0x18B720u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x18B718u, 0x18B720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B720u;
label_18b720:
    // 0x18b720: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18b720u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b724: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x18b724u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x18b728: 0x3c064e4b  lui         $a2, 0x4E4B
    ctx->pc = 0x18b728u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20043 << 16));
    // 0x18b72c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18b72cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b730: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x18b730u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x18b734: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x18B734u;
    SET_GPR_U32(ctx, 31, 0x18B73Cu);
    ctx->pc = 0x18B738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B734u;
    // 0x18b738: 0x34c65346  ori         $a2, $a2, 0x5346 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21318);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x18B734u, 0x18B73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B73Cu;
label_18b73c:
    // 0x18b73c: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x18b73cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x18b740: 0x3c065444  lui         $a2, 0x5444
    ctx->pc = 0x18b740u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21572 << 16));
    // 0x18b744: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x18b744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x18b748: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18b748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b74c: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x18b74cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x18b750: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x18B750u;
    SET_GPR_U32(ctx, 31, 0x18B758u);
    ctx->pc = 0x18B754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B750u;
    // 0x18b754: 0x34c64246  ori         $a2, $a2, 0x4246 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16966);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x18B750u, 0x18B758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B758u;
label_18b758:
    // 0x18b758: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x18b758u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x18b75c: 0x3c06524f  lui         $a2, 0x524F
    ctx->pc = 0x18b75cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21071 << 16));
    // 0x18b760: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x18b760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x18b764: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18b764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b768: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x18b768u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x18b76c: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x18B76Cu;
    SET_GPR_U32(ctx, 31, 0x18B774u);
    ctx->pc = 0x18B770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B76Cu;
    // 0x18b770: 0x34c65446  ori         $a2, $a2, 0x5446 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21574);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x18B76Cu, 0x18B774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B774u;
label_18b774:
    // 0x18b774: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x18b774u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x18b778: 0x3c06544e  lui         $a2, 0x544E
    ctx->pc = 0x18b778u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21582 << 16));
    // 0x18b77c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x18b77cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x18b780: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18b780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b784: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x18b784u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x18b788: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x18B788u;
    SET_GPR_U32(ctx, 31, 0x18B790u);
    ctx->pc = 0x18B78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B788u;
    // 0x18b78c: 0x34c65046  ori         $a2, $a2, 0x5046 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20550);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x18B788u, 0x18B790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B790u;
label_18b790:
    // 0x18b790: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x18b790u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x18b794: 0x3c064853  lui         $a2, 0x4853
    ctx->pc = 0x18b794u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18515 << 16));
    // 0x18b798: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x18b798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x18b79c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18b79cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b7a0: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x18b7a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x18b7a4: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x18B7A4u;
    SET_GPR_U32(ctx, 31, 0x18B7ACu);
    ctx->pc = 0x18B7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B7A4u;
    // 0x18b7a8: 0x34c64646  ori         $a2, $a2, 0x4646 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17990);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x18B7A4u, 0x18B7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B7ACu;
label_18b7ac:
    // 0x18b7ac: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x18b7acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x18b7b0: 0x3c064e50  lui         $a2, 0x4E50
    ctx->pc = 0x18b7b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20048 << 16));
    // 0x18b7b4: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x18b7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x18b7b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18b7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b7bc: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x18b7bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x18b7c0: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x18B7C0u;
    SET_GPR_U32(ctx, 31, 0x18B7C8u);
    ctx->pc = 0x18B7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B7C0u;
    // 0x18b7c4: 0x34c64646  ori         $a2, $a2, 0x4646 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17990);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x18B7C0u, 0x18B7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B7C8u;
label_18b7c8:
    // 0x18b7c8: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x18b7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x18b7cc: 0x3c065352  lui         $a2, 0x5352
    ctx->pc = 0x18b7ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21330 << 16));
    // 0x18b7d0: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x18b7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x18b7d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18b7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b7d8: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x18b7d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x18b7dc: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x18B7DCu;
    SET_GPR_U32(ctx, 31, 0x18B7E4u);
    ctx->pc = 0x18B7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B7DCu;
    // 0x18b7e0: 0x34c64846  ori         $a2, $a2, 0x4846 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18502);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x18B7DCu, 0x18B7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B7E4u;
label_18b7e4:
    // 0x18b7e4: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x18b7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x18b7e8: 0x3c064352  lui         $a2, 0x4352
    ctx->pc = 0x18b7e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17234 << 16));
    // 0x18b7ec: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x18b7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x18b7f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18b7f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b7f4: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x18b7f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x18b7f8: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x18B7F8u;
    SET_GPR_U32(ctx, 31, 0x18B800u);
    ctx->pc = 0x18B7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B7F8u;
    // 0x18b7fc: 0x34c64846  ori         $a2, $a2, 0x4846 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18502);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x18B7F8u, 0x18B800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B800u;
label_18b800:
    // 0x18b800: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x18b800u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x18b804: 0x3c065441  lui         $a2, 0x5441
    ctx->pc = 0x18b804u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21569 << 16));
    // 0x18b808: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x18b808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x18b80c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18b80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b810: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x18b810u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x18b814: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x18B814u;
    SET_GPR_U32(ctx, 31, 0x18B81Cu);
    ctx->pc = 0x18B818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B814u;
    // 0x18b818: 0x34c64846  ori         $a2, $a2, 0x4846 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18502);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x18B814u, 0x18B81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B81Cu;
label_18b81c:
    // 0x18b81c: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x18b81cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x18b820: 0x3c065250  lui         $a2, 0x5250
    ctx->pc = 0x18b820u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21072 << 16));
    // 0x18b824: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x18b824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x18b828: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18b828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b82c: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x18b82cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x18b830: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x18B830u;
    SET_GPR_U32(ctx, 31, 0x18B838u);
    ctx->pc = 0x18B834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B830u;
    // 0x18b834: 0x34c64646  ori         $a2, $a2, 0x4646 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17990);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x18B830u, 0x18B838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B838u;
label_18b838:
    // 0x18b838: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x18b838u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x18b83c: 0x3c065250  lui         $a2, 0x5250
    ctx->pc = 0x18b83cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21072 << 16));
    // 0x18b840: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x18b840u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x18b844: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18b844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b848: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x18b848u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x18b84c: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x18B84Cu;
    SET_GPR_U32(ctx, 31, 0x18B854u);
    ctx->pc = 0x18B850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B84Cu;
    // 0x18b850: 0x34c64846  ori         $a2, $a2, 0x4846 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18502);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x18B84Cu, 0x18B854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B854u;
label_18b854:
    // 0x18b854: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x18b854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
label_18b858:
    // 0x18b858: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x18b858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x18b85c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18b85cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b860: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x18b860u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18b864: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18b864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b868: 0x8fad0034  lw          $t5, 0x34($sp)
    ctx->pc = 0x18b868u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x18b86c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x18b86cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18b870: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x18b870u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18b874: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x18b874u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x18b878: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x18b878u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x18b87c: 0x8fa9004c  lw          $t1, 0x4C($sp)
    ctx->pc = 0x18b87cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x18b880: 0x8faa0050  lw          $t2, 0x50($sp)
    ctx->pc = 0x18b880u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18b884: 0x8fab0054  lw          $t3, 0x54($sp)
    ctx->pc = 0x18b884u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x18b888: 0x8fac0058  lw          $t4, 0x58($sp)
    ctx->pc = 0x18b888u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x18b88c: 0xae2e000c  sw          $t6, 0xC($s1)
    ctx->pc = 0x18b88cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 14));
    // 0x18b890: 0xae2d0010  sw          $t5, 0x10($s1)
    ctx->pc = 0x18b890u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 13));
    // 0x18b894: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x18b894u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    // 0x18b898: 0xae260030  sw          $a2, 0x30($s1)
    ctx->pc = 0x18b898u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 6));
    // 0x18b89c: 0xae270034  sw          $a3, 0x34($s1)
    ctx->pc = 0x18b89cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 7));
    // 0x18b8a0: 0xae28001c  sw          $t0, 0x1C($s1)
    ctx->pc = 0x18b8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 8));
    // 0x18b8a4: 0xae290020  sw          $t1, 0x20($s1)
    ctx->pc = 0x18b8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 9));
    // 0x18b8a8: 0xae2a0024  sw          $t2, 0x24($s1)
    ctx->pc = 0x18b8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 10));
    // 0x18b8ac: 0xae2b0028  sw          $t3, 0x28($s1)
    ctx->pc = 0x18b8acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 11));
    // 0x18b8b0: 0xae2c002c  sw          $t4, 0x2C($s1)
    ctx->pc = 0x18b8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 12));
    // 0x18b8b4: 0xc14f178  jal         func_53C5E0
    ctx->pc = 0x18B8B4u;
    SET_GPR_U32(ctx, 31, 0x18B8BCu);
    ctx->pc = 0x18B8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B8B4u;
    // 0x18b8b8: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53C5E0u, 0x18B8B4u, 0x18B8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B8BCu;
label_18b8bc:
    // 0x18b8bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18b8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b8c0: 0xa222003c  sb          $v0, 0x3C($s1)
    ctx->pc = 0x18b8c0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 60), (uint8_t)GPR_U32(ctx, 2));
    // 0x18b8c4: 0xae230038  sw          $v1, 0x38($s1)
    ctx->pc = 0x18b8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 3));
    // 0x18b8c8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x18b8c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x18b8cc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x18b8ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x18b8d0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x18b8d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18b8d4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x18b8d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18b8d8: 0x3e00008  jr          $ra
    ctx->pc = 0x18B8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B8D8u;
        // 0x18b8dc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B8E0u;
}
