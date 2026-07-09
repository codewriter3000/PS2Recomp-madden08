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

// Function: sub_001C05E8
// Address: 0x1c05e8 - 0x1c0858
void sub_001C05E8_0x1c05e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C05E8_0x1c05e8");
#endif

    switch (ctx->pc) {
        case 0x1c0648u: goto label_1c0648;
        case 0x1c0668u: goto label_1c0668;
        case 0x1c06b0u: goto label_1c06b0;
        case 0x1c06f0u: goto label_1c06f0;
        case 0x1c0730u: goto label_1c0730;
        case 0x1c0750u: goto label_1c0750;
        case 0x1c0770u: goto label_1c0770;
        case 0x1c07f4u: goto label_1c07f4;
        default: break;
    }

    ctx->pc = 0x1c05e8u;

    // 0x1c05e8: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x1c05e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x1c05ec: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1c05ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1c05f0: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x1c05f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x1c05f4: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x1c05f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x1c05f8: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x1c05f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c05fc: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x1c05fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x1c0600: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c0600u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0604: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x1c0604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x1c0608: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c0608u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c060c: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x1c060cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x1c0610: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1c0610u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0614: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x1c0614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x1c0618: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1c0618u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c061c: 0x14d2007c  bne         $a2, $s2, . + 4 + (0x7C << 2)
    ctx->pc = 0x1C061Cu;
    {
        const bool branch_taken_0x1c061c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 18));
        ctx->pc = 0x1C0620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C061Cu;
        // 0x1c0620: 0xffbf00c0  sd          $ra, 0xC0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c061c) {
            ctx->pc = 0x1C0810u;
            goto label_1c0810;
        }
    }
    ctx->pc = 0x1C0624u;
    // 0x1c0624: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c0624u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c0628: 0x27a700a8  addiu       $a3, $sp, 0xA8
    ctx->pc = 0x1c0628u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1c062c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c062cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0630: 0x24a50a38  addiu       $a1, $a1, 0xA38
    ctx->pc = 0x1c0630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2616));
    // 0x1c0634: 0x27a600a4  addiu       $a2, $sp, 0xA4
    ctx->pc = 0x1c0634u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1c0638: 0x27a800ac  addiu       $t0, $sp, 0xAC
    ctx->pc = 0x1c0638u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1c063c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x1c063cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0640: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C0640u;
    SET_GPR_U32(ctx, 31, 0x1C0648u);
    ctx->pc = 0x1C0644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0640u;
    // 0x1c0644: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C0640u, 0x1C0648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0648u;
label_1c0648:
    // 0x1c0648: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1c0648u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c064c: 0x247880a  movz        $s1, $s2, $a3
    ctx->pc = 0x1c064cu;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 18));
    // 0x1c0650: 0x1632006f  bne         $s1, $s2, . + 4 + (0x6F << 2)
    ctx->pc = 0x1C0650u;
    {
        const bool branch_taken_0x1c0650 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x1C0654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0650u;
        // 0x1c0654: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0650) {
            ctx->pc = 0x1C0810u;
            goto label_1c0810;
        }
    }
    ctx->pc = 0x1C0658u;
    // 0x1c0658: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c0658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c065c: 0x24a501d0  addiu       $a1, $a1, 0x1D0
    ctx->pc = 0x1c065cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 464));
    // 0x1c0660: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C0660u;
    SET_GPR_U32(ctx, 31, 0x1C0668u);
    ctx->pc = 0x1C0664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0660u;
    // 0x1c0664: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C0660u, 0x1C0668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0668u;
label_1c0668:
    // 0x1c0668: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1c0668u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c066c: 0x54e00006  bnel        $a3, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C066Cu;
    {
        const bool branch_taken_0x1c066c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c066c) {
            ctx->pc = 0x1C0670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C066Cu;
            // 0x1c0670: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0688u;
            goto label_1c0688;
        }
    }
    ctx->pc = 0x1C0674u;
    // 0x1c0674: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1c0674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c0678: 0x12620004  beq         $s3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C0678u;
    {
        const bool branch_taken_0x1c0678 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C067Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0678u;
        // 0x1c067c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0678) {
            ctx->pc = 0x1C068Cu;
            goto label_1c068c;
        }
    }
    ctx->pc = 0x1C0680u;
    // 0x1c0680: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x1c0680u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c0684: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c0684u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c0688:
    // 0x1c0688: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c0688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c068c:
    // 0x1c068c: 0x16220060  bne         $s1, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x1C068Cu;
    {
        const bool branch_taken_0x1c068c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C0690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C068Cu;
        // 0x1c0690: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c068c) {
            ctx->pc = 0x1C0810u;
            goto label_1c0810;
        }
    }
    ctx->pc = 0x1C0694u;
    // 0x1c0694: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c0694u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c0698: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x1c0698u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1c069c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1c069cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c06a0: 0x24a50a98  addiu       $a1, $a1, 0xA98
    ctx->pc = 0x1c06a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2712));
    // 0x1c06a4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1c06a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c06a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C06A8u;
    SET_GPR_U32(ctx, 31, 0x1C06B0u);
    ctx->pc = 0x1C06ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C06A8u;
    // 0x1c06ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C06A8u, 0x1C06B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C06B0u;
label_1c06b0:
    // 0x1c06b0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1c06b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c06b4: 0x54e00006  bnel        $a3, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C06B4u;
    {
        const bool branch_taken_0x1c06b4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c06b4) {
            ctx->pc = 0x1C06B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C06B4u;
            // 0x1c06b8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C06D0u;
            goto label_1c06d0;
        }
    }
    ctx->pc = 0x1C06BCu;
    // 0x1c06bc: 0x97a200a0  lhu         $v0, 0xA0($sp)
    ctx->pc = 0x1c06bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c06c0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C06C0u;
    {
        const bool branch_taken_0x1c06c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C06C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C06C0u;
        // 0x1c06c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c06c0) {
            ctx->pc = 0x1C06D4u;
            goto label_1c06d4;
        }
    }
    ctx->pc = 0x1C06C8u;
    // 0x1c06c8: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x1c06c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c06cc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c06ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c06d0:
    // 0x1c06d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c06d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c06d4:
    // 0x1c06d4: 0x1622004e  bne         $s1, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x1C06D4u;
    {
        const bool branch_taken_0x1c06d4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C06D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C06D4u;
        // 0x1c06d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c06d4) {
            ctx->pc = 0x1C0810u;
            goto label_1c0810;
        }
    }
    ctx->pc = 0x1C06DCu;
    // 0x1c06dc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c06dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c06e0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1c06e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c06e4: 0x24a50108  addiu       $a1, $a1, 0x108
    ctx->pc = 0x1c06e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 264));
    // 0x1c06e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C06E8u;
    SET_GPR_U32(ctx, 31, 0x1C06F0u);
    ctx->pc = 0x1C06ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C06E8u;
    // 0x1c06ec: 0x27a600b4  addiu       $a2, $sp, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C06E8u, 0x1C06F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C06F0u;
label_1c06f0:
    // 0x1c06f0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1c06f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c06f4: 0x54e00008  bnel        $a3, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C06F4u;
    {
        const bool branch_taken_0x1c06f4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c06f4) {
            ctx->pc = 0x1C06F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C06F4u;
            // 0x1c06f8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0718u;
            goto label_1c0718;
        }
    }
    ctx->pc = 0x1C06FCu;
    // 0x1c06fc: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x1c06fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1c0700: 0x8fa200b4  lw          $v0, 0xB4($sp)
    ctx->pc = 0x1c0700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1c0704: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1c0704u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1c0708: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C0708u;
    {
        const bool branch_taken_0x1c0708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C070Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0708u;
        // 0x1c070c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0708) {
            ctx->pc = 0x1C071Cu;
            goto label_1c071c;
        }
    }
    ctx->pc = 0x1C0710u;
    // 0x1c0710: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x1c0710u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c0714: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c0714u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c0718:
    // 0x1c0718: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c0718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c071c:
    // 0x1c071c: 0x1622003c  bne         $s1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1C071Cu;
    {
        const bool branch_taken_0x1c071c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C0720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C071Cu;
        // 0x1c0720: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c071c) {
            ctx->pc = 0x1C0810u;
            goto label_1c0810;
        }
    }
    ctx->pc = 0x1C0724u;
    // 0x1c0724: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c0724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0728: 0xc18e966  jal         func_63A598
    ctx->pc = 0x1C0728u;
    SET_GPR_U32(ctx, 31, 0x1C0730u);
    ctx->pc = 0x1C072Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0728u;
    // 0x1c072c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A598u, 0x1C0728u, 0x1C0730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0730u;
label_1c0730:
    // 0x1c0730: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c0730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0734: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c0734u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0738: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c0738u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c073c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c073cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0740: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c0740u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0744: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1c0744u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0748: 0xc1910f2  jal         func_6443C8
    ctx->pc = 0x1C0748u;
    SET_GPR_U32(ctx, 31, 0x1C0750u);
    ctx->pc = 0x1C074Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0748u;
    // 0x1c074c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6443C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6443C8u, 0x1C0748u, 0x1C0750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0750u;
label_1c0750:
    // 0x1c0750: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1c0750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c0754: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1c0754u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0758: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x1c0758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c075c: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x1c075cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1c0760: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1C0760u;
    {
        const bool branch_taken_0x1c0760 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0760u;
        // 0x1c0764: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0760) {
            ctx->pc = 0x1C079Cu;
            goto label_1c079c;
        }
    }
    ctx->pc = 0x1C0768u;
    // 0x1c0768: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1c0768u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c076c: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x1c076cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_1c0770:
    // 0x1c0770: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1c0770u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c0774: 0x2cc30011  sltiu       $v1, $a2, 0x11
    ctx->pc = 0x1c0774u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1c0778: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C0778u;
    {
        const bool branch_taken_0x1c0778 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C077Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0778u;
        // 0x1c077c: 0x62080  sll         $a0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0778) {
            ctx->pc = 0x1C079Cu;
            goto label_1c079c;
        }
    }
    ctx->pc = 0x1C0780u;
    // 0x1c0780: 0x3a41021  addu        $v0, $sp, $a0
    ctx->pc = 0x1c0780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x1c0784: 0x1042821  addu        $a1, $t0, $a0
    ctx->pc = 0x1c0784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x1c0788: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1c0788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c078c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1c078cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c0790: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x1c0790u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1c0794: 0x1060fff6  beqz        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1C0794u;
    {
        const bool branch_taken_0x1c0794 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0794u;
        // 0x1c0798: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0794) {
            ctx->pc = 0x1C0770u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c0770;
        }
    }
    ctx->pc = 0x1C079Cu;
label_1c079c:
    // 0x1c079c: 0x14e0000f  bnez        $a3, . + 4 + (0xF << 2)
    ctx->pc = 0x1C079Cu;
    {
        const bool branch_taken_0x1c079c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C07A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C079Cu;
        // 0x1c07a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c079c) {
            ctx->pc = 0x1C07DCu;
            goto label_1c07dc;
        }
    }
    ctx->pc = 0x1C07A4u;
    // 0x1c07a4: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x1c07a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1c07a8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1c07a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1c07ac: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x1c07acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1c07b0: 0x2022821  addu        $a1, $s0, $v0
    ctx->pc = 0x1c07b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1c07b4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c07b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c07b8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1c07b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c07bc: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1c07bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1c07c0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C07C0u;
    {
        const bool branch_taken_0x1c07c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C07C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C07C0u;
        // 0x1c07c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c07c0) {
            ctx->pc = 0x1C07DCu;
            goto label_1c07dc;
        }
    }
    ctx->pc = 0x1C07C8u;
    // 0x1c07c8: 0x2cc20011  sltiu       $v0, $a2, 0x11
    ctx->pc = 0x1c07c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1c07cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C07CCu;
    {
        const bool branch_taken_0x1c07cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C07D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C07CCu;
        // 0x1c07d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c07cc) {
            ctx->pc = 0x1C07DCu;
            goto label_1c07dc;
        }
    }
    ctx->pc = 0x1C07D4u;
    // 0x1c07d4: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x1c07d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c07d8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c07d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c07dc:
    // 0x1c07dc: 0x1622000c  bne         $s1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C07DCu;
    {
        const bool branch_taken_0x1c07dc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C07E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C07DCu;
        // 0x1c07e0: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c07dc) {
            ctx->pc = 0x1C0810u;
            goto label_1c0810;
        }
    }
    ctx->pc = 0x1C07E4u;
    // 0x1c07e4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C07E4u;
    {
        const bool branch_taken_0x1c07e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C07E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C07E4u;
        // 0x1c07e8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c07e4) {
            ctx->pc = 0x1C0810u;
            goto label_1c0810;
        }
    }
    ctx->pc = 0x1C07ECu;
    // 0x1c07ec: 0xc1993d8  jal         func_664F60
    ctx->pc = 0x1C07ECu;
    SET_GPR_U32(ctx, 31, 0x1C07F4u);
    ctx->pc = 0x1C07F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C07ECu;
    // 0x1c07f0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664F60u, 0x1C07ECu, 0x1C07F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C07F4u;
label_1c07f4:
    // 0x1c07f4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1c07f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c07f8: 0x14e00005  bnez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C07F8u;
    {
        const bool branch_taken_0x1c07f8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C07FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C07F8u;
        // 0x1c07fc: 0x97a200a0  lhu         $v0, 0xA0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c07f8) {
            ctx->pc = 0x1C0810u;
            goto label_1c0810;
        }
    }
    ctx->pc = 0x1C0800u;
    // 0x1c0800: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c0800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c0804: 0x28420009  slti        $v0, $v0, 0x9
    ctx->pc = 0x1c0804u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1c0808: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C0808u;
    {
        const bool branch_taken_0x1c0808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0808) {
            ctx->pc = 0x1C080Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0808u;
            // 0x1c080c: 0x24120006  addiu       $s2, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0810u;
            goto label_1c0810;
        }
    }
    ctx->pc = 0x1C0810u;
label_1c0810:
    // 0x1c0810: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C0810u;
    {
        const bool branch_taken_0x1c0810 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0810u;
        // 0x1c0814: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0810) {
            ctx->pc = 0x1C0830u;
            goto label_1c0830;
        }
    }
    ctx->pc = 0x1C0818u;
    // 0x1c0818: 0x14e00003  bnez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C0818u;
    {
        const bool branch_taken_0x1c0818 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C081Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0818u;
        // 0x1c081c: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0818) {
            ctx->pc = 0x1C0828u;
            goto label_1c0828;
        }
    }
    ctx->pc = 0x1C0820u;
    // 0x1c0820: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C0820u;
    {
        const bool branch_taken_0x1c0820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0820u;
        // 0x1c0824: 0xae920000  sw          $s2, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0820) {
            ctx->pc = 0x1C0830u;
            goto label_1c0830;
        }
    }
    ctx->pc = 0x1C0828u;
label_1c0828:
    // 0x1c0828: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1c0828u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x1c082c: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x1c082cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_1c0830:
    // 0x1c0830: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x1c0830u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0834: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x1c0834u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1c0838: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x1c0838u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1c083c: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x1c083cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1c0840: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x1c0840u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c0844: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x1c0844u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c0848: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x1c0848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1c084c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C084Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C084Cu;
        // 0x1c0850: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C084Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0854u;
    // 0x1c0854: 0x0  nop
    ctx->pc = 0x1c0854u;
    // NOP
}
