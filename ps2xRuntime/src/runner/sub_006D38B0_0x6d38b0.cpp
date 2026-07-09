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

// Function: sub_006D38B0
// Address: 0x6d38b0 - 0x6d3b70
void sub_006D38B0_0x6d38b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D38B0_0x6d38b0");
#endif

    switch (ctx->pc) {
        case 0x6d38fcu: goto label_6d38fc;
        case 0x6d390cu: goto label_6d390c;
        case 0x6d3920u: goto label_6d3920;
        case 0x6d3930u: goto label_6d3930;
        case 0x6d3940u: goto label_6d3940;
        case 0x6d3950u: goto label_6d3950;
        case 0x6d3968u: goto label_6d3968;
        case 0x6d3990u: goto label_6d3990;
        case 0x6d39c8u: goto label_6d39c8;
        case 0x6d39ecu: goto label_6d39ec;
        case 0x6d3a10u: goto label_6d3a10;
        case 0x6d3a20u: goto label_6d3a20;
        case 0x6d3a4cu: goto label_6d3a4c;
        case 0x6d3b08u: goto label_6d3b08;
        case 0x6d3b20u: goto label_6d3b20;
        case 0x6d3b48u: goto label_6d3b48;
        default: break;
    }

    ctx->pc = 0x6d38b0u;

    // 0x6d38b0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6d38b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6d38b4: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6d38b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6d38b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6d38b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6d38bc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6d38bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6d38c0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6d38c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6d38c4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x6d38c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x6d38c8: 0xa0c02d  daddu       $t8, $a1, $zero
    ctx->pc = 0x6d38c8u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d38cc: 0x2c830011  sltiu       $v1, $a0, 0x11
    ctx->pc = 0x6d38ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x6d38d0: 0x1060009f  beqz        $v1, . + 4 + (0x9F << 2)
    ctx->pc = 0x6D38D0u;
    {
        const bool branch_taken_0x6d38d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D38D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D38D0u;
        // 0x6d38d4: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d38d0) {
            ctx->pc = 0x6D3B50u;
            goto label_6d3b50;
        }
    }
    ctx->pc = 0x6D38D8u;
    // 0x6d38d8: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d38d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d38dc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6d38dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6d38e0: 0x24429de0  addiu       $v0, $v0, -0x6220
    ctx->pc = 0x6d38e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942176));
    // 0x6d38e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6d38e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6d38e8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6d38e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d38ec: 0x800008  jr          $a0
    ctx->pc = 0x6D38ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6D38F4u: goto label_6d38f4;
            case 0x6D3904u: goto label_6d3904;
            case 0x6D3914u: goto label_6d3914;
            case 0x6D3928u: goto label_6d3928;
            case 0x6D3938u: goto label_6d3938;
            case 0x6D3948u: goto label_6d3948;
            case 0x6D3958u: goto label_6d3958;
            case 0x6D3970u: goto label_6d3970;
            case 0x6D3998u: goto label_6d3998;
            case 0x6D39D0u: goto label_6d39d0;
            case 0x6D39F4u: goto label_6d39f4;
            case 0x6D3A18u: goto label_6d3a18;
            case 0x6D3A28u: goto label_6d3a28;
            case 0x6D3A54u: goto label_6d3a54;
            case 0x6D3B10u: goto label_6d3b10;
            case 0x6D3B28u: goto label_6d3b28;
            case 0x6D3B50u: goto label_6d3b50;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D38ECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6D38F4u;
label_6d38f4:
    // 0x6d38f4: 0xc1b4836  jal         func_6D20D8
    ctx->pc = 0x6D38F4u;
    SET_GPR_U32(ctx, 31, 0x6D38FCu);
    ctx->pc = 0x6D20D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D20D8u, 0x6D38F4u, 0x6D38FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D38FCu;
label_6d38fc:
    // 0x6d38fc: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x6D38FCu;
    {
        const bool branch_taken_0x6d38fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D38FCu;
        // 0x6d3900: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d38fc) {
            ctx->pc = 0x6D3B5Cu;
            goto label_6d3b5c;
        }
    }
    ctx->pc = 0x6D3904u;
label_6d3904:
    // 0x6d3904: 0xc1b48b8  jal         func_6D22E0
    ctx->pc = 0x6D3904u;
    SET_GPR_U32(ctx, 31, 0x6D390Cu);
    ctx->pc = 0x6D22E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D22E0u, 0x6D3904u, 0x6D390Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D390Cu;
label_6d390c:
    // 0x6d390c: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x6D390Cu;
    {
        const bool branch_taken_0x6d390c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D390Cu;
        // 0x6d3910: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d390c) {
            ctx->pc = 0x6D3B5Cu;
            goto label_6d3b5c;
        }
    }
    ctx->pc = 0x6D3914u;
label_6d3914:
    // 0x6d3914: 0x8f050004  lw          $a1, 0x4($t8)
    ctx->pc = 0x6d3914u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 4)));
    // 0x6d3918: 0xc1b4912  jal         func_6D2448
    ctx->pc = 0x6D3918u;
    SET_GPR_U32(ctx, 31, 0x6D3920u);
    ctx->pc = 0x6D391Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3918u;
    // 0x6d391c: 0x8f040000  lw          $a0, 0x0($t8) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D2448u, 0x6D3918u, 0x6D3920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3920u;
label_6d3920:
    // 0x6d3920: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x6D3920u;
    {
        const bool branch_taken_0x6d3920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3920u;
        // 0x6d3924: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3920) {
            ctx->pc = 0x6D3B58u;
            goto label_6d3b58;
        }
    }
    ctx->pc = 0x6D3928u;
label_6d3928:
    // 0x6d3928: 0xc1b4906  jal         func_6D2418
    ctx->pc = 0x6D3928u;
    SET_GPR_U32(ctx, 31, 0x6D3930u);
    ctx->pc = 0x6D2418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D2418u, 0x6D3928u, 0x6D3930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3930u;
label_6d3930:
    // 0x6d3930: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x6D3930u;
    {
        const bool branch_taken_0x6d3930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3930u;
        // 0x6d3934: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3930) {
            ctx->pc = 0x6D3B5Cu;
            goto label_6d3b5c;
        }
    }
    ctx->pc = 0x6D3938u;
label_6d3938:
    // 0x6d3938: 0xc1b4908  jal         func_6D2420
    ctx->pc = 0x6D3938u;
    SET_GPR_U32(ctx, 31, 0x6D3940u);
    ctx->pc = 0x6D2420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D2420u, 0x6D3938u, 0x6D3940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3940u;
label_6d3940:
    // 0x6d3940: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x6D3940u;
    {
        const bool branch_taken_0x6d3940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3940u;
        // 0x6d3944: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3940) {
            ctx->pc = 0x6D3B5Cu;
            goto label_6d3b5c;
        }
    }
    ctx->pc = 0x6D3948u;
label_6d3948:
    // 0x6d3948: 0xc1b4926  jal         func_6D2498
    ctx->pc = 0x6D3948u;
    SET_GPR_U32(ctx, 31, 0x6D3950u);
    ctx->pc = 0x6D394Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3948u;
    // 0x6d394c: 0x8f040000  lw          $a0, 0x0($t8) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D2498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D2498u, 0x6D3948u, 0x6D3950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3950u;
label_6d3950:
    // 0x6d3950: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x6D3950u;
    {
        const bool branch_taken_0x6d3950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3950u;
        // 0x6d3954: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3950) {
            ctx->pc = 0x6D3B58u;
            goto label_6d3b58;
        }
    }
    ctx->pc = 0x6D3958u;
label_6d3958:
    // 0x6d3958: 0x8f060008  lw          $a2, 0x8($t8)
    ctx->pc = 0x6d3958u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 8)));
    // 0x6d395c: 0x8f040000  lw          $a0, 0x0($t8)
    ctx->pc = 0x6d395cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x6d3960: 0xc1b4b48  jal         func_6D2D20
    ctx->pc = 0x6D3960u;
    SET_GPR_U32(ctx, 31, 0x6D3968u);
    ctx->pc = 0x6D3964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3960u;
    // 0x6d3964: 0x8f050004  lw          $a1, 0x4($t8) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D2D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D2D20u, 0x6D3960u, 0x6D3968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3968u;
label_6d3968:
    // 0x6d3968: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x6D3968u;
    {
        const bool branch_taken_0x6d3968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D396Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3968u;
        // 0x6d396c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3968) {
            ctx->pc = 0x6D3B5Cu;
            goto label_6d3b5c;
        }
    }
    ctx->pc = 0x6D3970u;
label_6d3970:
    // 0x6d3970: 0x8f02000c  lw          $v0, 0xC($t8)
    ctx->pc = 0x6d3970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 12)));
    // 0x6d3974: 0x8f060008  lw          $a2, 0x8($t8)
    ctx->pc = 0x6d3974u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 8)));
    // 0x6d3978: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x6d3978u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6d397c: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x6d397cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6d3980: 0x8f040000  lw          $a0, 0x0($t8)
    ctx->pc = 0x6d3980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x6d3984: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x6d3984u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6d3988: 0xc1b4b94  jal         func_6D2E50
    ctx->pc = 0x6D3988u;
    SET_GPR_U32(ctx, 31, 0x6D3990u);
    ctx->pc = 0x6D398Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3988u;
    // 0x6d398c: 0x8f050004  lw          $a1, 0x4($t8) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D2E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D2E50u, 0x6D3988u, 0x6D3990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3990u;
label_6d3990:
    // 0x6d3990: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x6D3990u;
    {
        const bool branch_taken_0x6d3990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3990u;
        // 0x6d3994: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3990) {
            ctx->pc = 0x6D3B5Cu;
            goto label_6d3b5c;
        }
    }
    ctx->pc = 0x6D3998u;
label_6d3998:
    // 0x6d3998: 0x8f02000c  lw          $v0, 0xC($t8)
    ctx->pc = 0x6d3998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 12)));
    // 0x6d399c: 0x8f030010  lw          $v1, 0x10($t8)
    ctx->pc = 0x6d399cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 16)));
    // 0x6d39a0: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x6d39a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6d39a4: 0x8c6a0004  lw          $t2, 0x4($v1)
    ctx->pc = 0x6d39a4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6d39a8: 0x8f060008  lw          $a2, 0x8($t8)
    ctx->pc = 0x6d39a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 8)));
    // 0x6d39ac: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x6d39acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6d39b0: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x6d39b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6d39b4: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x6d39b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x6d39b8: 0x8c690008  lw          $t1, 0x8($v1)
    ctx->pc = 0x6d39b8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6d39bc: 0x8f040000  lw          $a0, 0x0($t8)
    ctx->pc = 0x6d39bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x6d39c0: 0xc1b4ce0  jal         func_6D3380
    ctx->pc = 0x6D39C0u;
    SET_GPR_U32(ctx, 31, 0x6D39C8u);
    ctx->pc = 0x6D39C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D39C0u;
    // 0x6d39c4: 0x8f050004  lw          $a1, 0x4($t8) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D3380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D3380u, 0x6D39C0u, 0x6D39C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D39C8u;
label_6d39c8:
    // 0x6d39c8: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x6D39C8u;
    {
        const bool branch_taken_0x6d39c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D39CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D39C8u;
        // 0x6d39cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d39c8) {
            ctx->pc = 0x6D3B5Cu;
            goto label_6d3b5c;
        }
    }
    ctx->pc = 0x6D39D0u;
label_6d39d0:
    // 0x6d39d0: 0x8f020008  lw          $v0, 0x8($t8)
    ctx->pc = 0x6d39d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 8)));
    // 0x6d39d4: 0x8f050004  lw          $a1, 0x4($t8)
    ctx->pc = 0x6d39d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 4)));
    // 0x6d39d8: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x6d39d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6d39dc: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6d39dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6d39e0: 0x8f040000  lw          $a0, 0x0($t8)
    ctx->pc = 0x6d39e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x6d39e4: 0xc1b494c  jal         func_6D2530
    ctx->pc = 0x6D39E4u;
    SET_GPR_U32(ctx, 31, 0x6D39ECu);
    ctx->pc = 0x6D39E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D39E4u;
    // 0x6d39e8: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D2530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D2530u, 0x6D39E4u, 0x6D39ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D39ECu;
label_6d39ec:
    // 0x6d39ec: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x6D39ECu;
    {
        const bool branch_taken_0x6d39ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D39F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D39ECu;
        // 0x6d39f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d39ec) {
            ctx->pc = 0x6D3B5Cu;
            goto label_6d3b5c;
        }
    }
    ctx->pc = 0x6D39F4u;
label_6d39f4:
    // 0x6d39f4: 0x8f020008  lw          $v0, 0x8($t8)
    ctx->pc = 0x6d39f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 8)));
    // 0x6d39f8: 0x8f050004  lw          $a1, 0x4($t8)
    ctx->pc = 0x6d39f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 4)));
    // 0x6d39fc: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x6d39fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6d3a00: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6d3a00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6d3a04: 0x8f040000  lw          $a0, 0x0($t8)
    ctx->pc = 0x6d3a04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x6d3a08: 0xc1b496a  jal         func_6D25A8
    ctx->pc = 0x6D3A08u;
    SET_GPR_U32(ctx, 31, 0x6D3A10u);
    ctx->pc = 0x6D3A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3A08u;
    // 0x6d3a0c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D25A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D25A8u, 0x6D3A08u, 0x6D3A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3A10u;
label_6d3a10:
    // 0x6d3a10: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x6D3A10u;
    {
        const bool branch_taken_0x6d3a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3A10u;
        // 0x6d3a14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3a10) {
            ctx->pc = 0x6D3B5Cu;
            goto label_6d3b5c;
        }
    }
    ctx->pc = 0x6D3A18u;
label_6d3a18:
    // 0x6d3a18: 0xc1b4d6a  jal         func_6D35A8
    ctx->pc = 0x6D3A18u;
    SET_GPR_U32(ctx, 31, 0x6D3A20u);
    ctx->pc = 0x6D35A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D35A8u, 0x6D3A18u, 0x6D3A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3A20u;
label_6d3a20:
    // 0x6d3a20: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x6D3A20u;
    {
        const bool branch_taken_0x6d3a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3A20u;
        // 0x6d3a24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3a20) {
            ctx->pc = 0x6D3B5Cu;
            goto label_6d3b5c;
        }
    }
    ctx->pc = 0x6D3A28u;
label_6d3a28:
    // 0x6d3a28: 0x8f020000  lw          $v0, 0x0($t8)
    ctx->pc = 0x6d3a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x6d3a2c: 0x8f030004  lw          $v1, 0x4($t8)
    ctx->pc = 0x6d3a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 4)));
    // 0x6d3a30: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6d3a30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6d3a34: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x6d3a34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6d3a38: 0x8f09000c  lw          $t1, 0xC($t8)
    ctx->pc = 0x6d3a38u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 12)));
    // 0x6d3a3c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x6d3a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6d3a40: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x6d3a40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6d3a44: 0xc1b4d20  jal         func_6D3480
    ctx->pc = 0x6D3A44u;
    SET_GPR_U32(ctx, 31, 0x6D3A4Cu);
    ctx->pc = 0x6D3A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3A44u;
    // 0x6d3a48: 0x8f080008  lw          $t0, 0x8($t8) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D3480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D3480u, 0x6D3A44u, 0x6D3A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3A4Cu;
label_6d3a4c:
    // 0x6d3a4c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x6D3A4Cu;
    {
        const bool branch_taken_0x6d3a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3A4Cu;
        // 0x6d3a50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3a4c) {
            ctx->pc = 0x6D3B5Cu;
            goto label_6d3b5c;
        }
    }
    ctx->pc = 0x6D3A54u;
label_6d3a54:
    // 0x6d3a54: 0x8f0f0010  lw          $t7, 0x10($t8)
    ctx->pc = 0x6d3a54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 16)));
    // 0x6d3a58: 0x8f0e0004  lw          $t6, 0x4($t8)
    ctx->pc = 0x6d3a58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 4)));
    // 0x6d3a5c: 0x8f0c0008  lw          $t4, 0x8($t8)
    ctx->pc = 0x6d3a5cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 8)));
    // 0x6d3a60: 0x8f0d000c  lw          $t5, 0xC($t8)
    ctx->pc = 0x6d3a60u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 12)));
    // 0x6d3a64: 0x8de20004  lw          $v0, 0x4($t7)
    ctx->pc = 0x6d3a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x6d3a68: 0x8dc60004  lw          $a2, 0x4($t6)
    ctx->pc = 0x6d3a68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x6d3a6c: 0x8d880004  lw          $t0, 0x4($t4)
    ctx->pc = 0x6d3a6cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x6d3a70: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6d3a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6d3a74: 0x8daa0004  lw          $t2, 0x4($t5)
    ctx->pc = 0x6d3a74u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x6d3a78: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x6d3a78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x6d3a7c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6d3a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6d3a80: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x6d3a80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6d3a84: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x6d3a84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x6d3a88: 0x8f030014  lw          $v1, 0x14($t8)
    ctx->pc = 0x6d3a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 20)));
    // 0x6d3a8c: 0x8f050018  lw          $a1, 0x18($t8)
    ctx->pc = 0x6d3a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 24)));
    // 0x6d3a90: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x6d3a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6d3a94: 0x8f07001c  lw          $a3, 0x1C($t8)
    ctx->pc = 0x6d3a94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 28)));
    // 0x6d3a98: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6d3a98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6d3a9c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x6d3a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6d3aa0: 0x8f090024  lw          $t1, 0x24($t8)
    ctx->pc = 0x6d3aa0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 36)));
    // 0x6d3aa4: 0x8f0b0020  lw          $t3, 0x20($t8)
    ctx->pc = 0x6d3aa4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 32)));
    // 0x6d3aa8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6d3aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6d3aac: 0x8f040000  lw          $a0, 0x0($t8)
    ctx->pc = 0x6d3aacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x6d3ab0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x6d3ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x6d3ab4: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x6d3ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x6d3ab8: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x6d3ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x6d3abc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6d3abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6d3ac0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6d3ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6d3ac4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6d3ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6d3ac8: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x6d3ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x6d3acc: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x6d3accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x6d3ad0: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x6d3ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x6d3ad4: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x6d3ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
    // 0x6d3ad8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6d3ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6d3adc: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x6d3adcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x6d3ae0: 0x8d230008  lw          $v1, 0x8($t1)
    ctx->pc = 0x6d3ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6d3ae4: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x6d3ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x6d3ae8: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x6d3ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x6d3aec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6d3aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6d3af0: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x6d3af0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x6d3af4: 0x8dc50008  lw          $a1, 0x8($t6)
    ctx->pc = 0x6d3af4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x6d3af8: 0x8d870008  lw          $a3, 0x8($t4)
    ctx->pc = 0x6d3af8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x6d3afc: 0x8da90008  lw          $t1, 0x8($t5)
    ctx->pc = 0x6d3afcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x6d3b00: 0xc1b4d72  jal         func_6D35C8
    ctx->pc = 0x6D3B00u;
    SET_GPR_U32(ctx, 31, 0x6D3B08u);
    ctx->pc = 0x6D3B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3B00u;
    // 0x6d3b04: 0x8deb0008  lw          $t3, 0x8($t7) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D35C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D35C8u, 0x6D3B00u, 0x6D3B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3B08u;
label_6d3b08:
    // 0x6d3b08: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6D3B08u;
    {
        const bool branch_taken_0x6d3b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3B08u;
        // 0x6d3b0c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3b08) {
            ctx->pc = 0x6D3B58u;
            goto label_6d3b58;
        }
    }
    ctx->pc = 0x6D3B10u;
label_6d3b10:
    // 0x6d3b10: 0x8f060008  lw          $a2, 0x8($t8)
    ctx->pc = 0x6d3b10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 8)));
    // 0x6d3b14: 0x8f040000  lw          $a0, 0x0($t8)
    ctx->pc = 0x6d3b14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x6d3b18: 0xc1b4cf4  jal         func_6D33D0
    ctx->pc = 0x6D3B18u;
    SET_GPR_U32(ctx, 31, 0x6D3B20u);
    ctx->pc = 0x6D3B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3B18u;
    // 0x6d3b1c: 0x8f050004  lw          $a1, 0x4($t8) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D33D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D33D0u, 0x6D3B18u, 0x6D3B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3B20u;
label_6d3b20:
    // 0x6d3b20: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6D3B20u;
    {
        const bool branch_taken_0x6d3b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3B20u;
        // 0x6d3b24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3b20) {
            ctx->pc = 0x6D3B5Cu;
            goto label_6d3b5c;
        }
    }
    ctx->pc = 0x6D3B28u;
label_6d3b28:
    // 0x6d3b28: 0x8f02000c  lw          $v0, 0xC($t8)
    ctx->pc = 0x6d3b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 12)));
    // 0x6d3b2c: 0x8f060008  lw          $a2, 0x8($t8)
    ctx->pc = 0x6d3b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 8)));
    // 0x6d3b30: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x6d3b30u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6d3b34: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x6d3b34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6d3b38: 0x8f040000  lw          $a0, 0x0($t8)
    ctx->pc = 0x6d3b38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x6d3b3c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x6d3b3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6d3b40: 0xc1b499e  jal         func_6D2678
    ctx->pc = 0x6D3B40u;
    SET_GPR_U32(ctx, 31, 0x6D3B48u);
    ctx->pc = 0x6D3B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3B40u;
    // 0x6d3b44: 0x8f050004  lw          $a1, 0x4($t8) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D2678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D2678u, 0x6D3B40u, 0x6D3B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3B48u;
label_6d3b48:
    // 0x6d3b48: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6D3B48u;
    {
        const bool branch_taken_0x6d3b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3B48u;
        // 0x6d3b4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3b48) {
            ctx->pc = 0x6D3B5Cu;
            goto label_6d3b5c;
        }
    }
    ctx->pc = 0x6D3B50u;
label_6d3b50:
    // 0x6d3b50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6D3B50u;
    {
        const bool branch_taken_0x6d3b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3B50u;
        // 0x6d3b54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3b50) {
            ctx->pc = 0x6D3B5Cu;
            goto label_6d3b5c;
        }
    }
    ctx->pc = 0x6D3B58u;
label_6d3b58:
    // 0x6d3b58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d3b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6d3b5c:
    // 0x6d3b5c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6d3b5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6d3b60: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x6d3b60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d3b64: 0x3e00008  jr          $ra
    ctx->pc = 0x6D3B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D3B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3B64u;
        // 0x6d3b68: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D3B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D3B6Cu;
    // 0x6d3b6c: 0x0  nop
    ctx->pc = 0x6d3b6cu;
    // NOP
}
