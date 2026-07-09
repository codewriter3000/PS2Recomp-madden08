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

// Function: sub_001E4388
// Address: 0x1e4388 - 0x1e4670
void sub_001E4388_0x1e4388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4388_0x1e4388");
#endif

    switch (ctx->pc) {
        case 0x1e43e4u: goto label_1e43e4;
        case 0x1e4418u: goto label_1e4418;
        case 0x1e4440u: goto label_1e4440;
        case 0x1e445cu: goto label_1e445c;
        case 0x1e4474u: goto label_1e4474;
        case 0x1e4480u: goto label_1e4480;
        case 0x1e4488u: goto label_1e4488;
        case 0x1e44b0u: goto label_1e44b0;
        case 0x1e44bcu: goto label_1e44bc;
        case 0x1e44fcu: goto label_1e44fc;
        case 0x1e4518u: goto label_1e4518;
        case 0x1e4550u: goto label_1e4550;
        case 0x1e457cu: goto label_1e457c;
        case 0x1e45a4u: goto label_1e45a4;
        case 0x1e45fcu: goto label_1e45fc;
        default: break;
    }

    ctx->pc = 0x1e4388u;

    // 0x1e4388: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1e4388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1e438c: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x1e438cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x1e4390: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1e4390u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4394: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x1e4394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x1e4398: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x1e4398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x1e439c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1e439cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e43a0: 0xafa7005c  sw          $a3, 0x5C($sp)
    ctx->pc = 0x1e43a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 7));
    // 0x1e43a4: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x1e43a4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e43a8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e43a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e43ac: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x1e43acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x1e43b0: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1e43b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1e43b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e43b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e43b8: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x1e43b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x1e43bc: 0x24a5a7e8  addiu       $a1, $a1, -0x5818
    ctx->pc = 0x1e43bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944744));
    // 0x1e43c0: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x1e43c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x1e43c4: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1e43c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1e43c8: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x1e43c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x1e43cc: 0x27a70051  addiu       $a3, $sp, 0x51
    ctx->pc = 0x1e43ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 81));
    // 0x1e43d0: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x1e43d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x1e43d4: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x1e43d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e43d8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1e43d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1e43dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E43DCu;
    SET_GPR_U32(ctx, 31, 0x1E43E4u);
    ctx->pc = 0x1E43E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E43DCu;
    // 0x1e43e0: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E43DCu, 0x1E43E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E43E4u;
label_1e43e4:
    // 0x1e43e4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1e43e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e43e8: 0x56400093  bnel        $s2, $zero, . + 4 + (0x93 << 2)
    ctx->pc = 0x1E43E8u;
    {
        const bool branch_taken_0x1e43e8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e43e8) {
            ctx->pc = 0x1E43ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E43E8u;
            // 0x1e43ec: 0xa3c00000  sb          $zero, 0x0($fp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E4638u;
            goto label_1e4638;
        }
    }
    ctx->pc = 0x1E43F0u;
    // 0x1e43f0: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x1e43f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e43f4: 0x14400061  bnez        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x1E43F4u;
    {
        const bool branch_taken_0x1e43f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E43F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E43F4u;
        // 0x1e43f8: 0x93a20051  lbu         $v0, 0x51($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 81)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e43f4) {
            ctx->pc = 0x1E457Cu;
            goto label_1e457c;
        }
    }
    ctx->pc = 0x1E43FCu;
    // 0x1e43fc: 0x1440005f  bnez        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x1E43FCu;
    {
        const bool branch_taken_0x1e43fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E43FCu;
        // 0x1e4400: 0x27a50054  addiu       $a1, $sp, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e43fc) {
            ctx->pc = 0x1E457Cu;
            goto label_1e457c;
        }
    }
    ctx->pc = 0x1E4404u;
    // 0x1e4404: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e4404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4408: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x1e4408u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1e440c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e440cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4410: 0xc077f6c  jal         func_1DFDB0
    ctx->pc = 0x1E4410u;
    SET_GPR_U32(ctx, 31, 0x1E4418u);
    ctx->pc = 0x1E4414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4410u;
    // 0x1e4414: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFDB0u, 0x1E4410u, 0x1E4418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4418u;
label_1e4418:
    // 0x1e4418: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1e4418u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e441c: 0x56400086  bnel        $s2, $zero, . + 4 + (0x86 << 2)
    ctx->pc = 0x1E441Cu;
    {
        const bool branch_taken_0x1e441c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e441c) {
            ctx->pc = 0x1E4420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E441Cu;
            // 0x1e4420: 0xa3c00000  sb          $zero, 0x0($fp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E4638u;
            goto label_1e4638;
        }
    }
    ctx->pc = 0x1E4424u;
    // 0x1e4424: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x1e4424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1e4428: 0x10600054  beqz        $v1, . + 4 + (0x54 << 2)
    ctx->pc = 0x1E4428u;
    {
        const bool branch_taken_0x1e4428 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4428u;
        // 0x1e442c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4428) {
            ctx->pc = 0x1E457Cu;
            goto label_1e457c;
        }
    }
    ctx->pc = 0x1E4430u;
    // 0x1e4430: 0x10620052  beq         $v1, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x1E4430u;
    {
        const bool branch_taken_0x1e4430 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e4430) {
            ctx->pc = 0x1E457Cu;
            goto label_1e457c;
        }
    }
    ctx->pc = 0x1E4438u;
    // 0x1e4438: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1E4438u;
    SET_GPR_U32(ctx, 31, 0x1E4440u);
    ctx->pc = 0x1E443Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4438u;
    // 0x1e443c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1E4438u, 0x1E4440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4440u;
label_1e4440:
    // 0x1e4440: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1e4440u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4444: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x1e4444u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x1e4448: 0x148080  sll         $s0, $s4, 2
    ctx->pc = 0x1e4448u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x1e444c: 0x24a5ae90  addiu       $a1, $a1, -0x5170
    ctx->pc = 0x1e444cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946448));
    // 0x1e4450: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4454: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1E4454u;
    SET_GPR_U32(ctx, 31, 0x1E445Cu);
    ctx->pc = 0x1E4458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4454u;
    // 0x1e4458: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1E4454u, 0x1E445Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E445Cu;
label_1e445c:
    // 0x1e445c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1e445cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4460: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e4460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4464: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1e4464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4468: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x1e4468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1e446c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1E446Cu;
    SET_GPR_U32(ctx, 31, 0x1E4474u);
    ctx->pc = 0x1E4470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E446Cu;
    // 0x1e4470: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1E446Cu, 0x1E4474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4474u;
label_1e4474:
    // 0x1e4474: 0x254102b  sltu        $v0, $s2, $s4
    ctx->pc = 0x1e4474u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1e4478: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E4478u;
    {
        const bool branch_taken_0x1e4478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4478u;
        // 0x1e447c: 0x27b00052  addiu       $s0, $sp, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 82));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4478) {
            ctx->pc = 0x1E44A8u;
            goto label_1e44a8;
        }
    }
    ctx->pc = 0x1E4480u;
label_1e4480:
    // 0x1e4480: 0xc194700  jal         func_651C00
    ctx->pc = 0x1E4480u;
    SET_GPR_U32(ctx, 31, 0x1E4488u);
    ctx->pc = 0x1E4484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4480u;
    // 0x1e4484: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1E4480u, 0x1E4488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4488u;
label_1e4488:
    // 0x1e4488: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x1e4488u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1e448c: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1e448cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1e4490: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x1e4490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x1e4494: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x1e4494u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1e4498: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1e4498u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1e449c: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x1e449cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1e44a0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1E44A0u;
    {
        const bool branch_taken_0x1e44a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e44a0) {
            ctx->pc = 0x1E4480u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e4480;
        }
    }
    ctx->pc = 0x1E44A8u;
label_1e44a8:
    // 0x1e44a8: 0x12800011  beqz        $s4, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E44A8u;
    {
        const bool branch_taken_0x1e44a8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E44ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E44A8u;
        // 0x1e44ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e44a8) {
            ctx->pc = 0x1E44F0u;
            goto label_1e44f0;
        }
    }
    ctx->pc = 0x1E44B0u;
label_1e44b0:
    // 0x1e44b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e44b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e44b4: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1E44B4u;
    SET_GPR_U32(ctx, 31, 0x1E44BCu);
    ctx->pc = 0x1E44B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E44B4u;
    // 0x1e44b8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1E44B4u, 0x1E44BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E44BCu;
label_1e44bc:
    // 0x1e44bc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1e44bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e44c0: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x1e44c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1e44c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e44c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e44c8: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x1e44c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x1e44cc: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1e44ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1e44d0: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1e44d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1e44d4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1e44d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e44d8: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x1e44d8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1e44dc: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x1e44dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e44e0: 0x234182b  sltu        $v1, $s1, $s4
    ctx->pc = 0x1e44e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1e44e4: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x1e44e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x1e44e8: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x1E44E8u;
    {
        const bool branch_taken_0x1e44e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E44ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E44E8u;
        // 0x1e44ec: 0xac460000  sw          $a2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e44e8) {
            ctx->pc = 0x1E44B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e44b0;
        }
    }
    ctx->pc = 0x1E44F0u;
label_1e44f0:
    // 0x1e44f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e44f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e44f4: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x1E44F4u;
    SET_GPR_U32(ctx, 31, 0x1E44FCu);
    ctx->pc = 0x1E44F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E44F4u;
    // 0x1e44f8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x1E44F4u, 0x1E44FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E44FCu;
label_1e44fc:
    // 0x1e44fc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1e44fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4500: 0x1640001a  bnez        $s2, . + 4 + (0x1A << 2)
    ctx->pc = 0x1E4500u;
    {
        const bool branch_taken_0x1e4500 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4500) {
            ctx->pc = 0x1E456Cu;
            goto label_1e456c;
        }
    }
    ctx->pc = 0x1E4508u;
    // 0x1e4508: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e4508u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e450c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E450Cu;
    {
        const bool branch_taken_0x1e450c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E450Cu;
        // 0x1e4510: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e450c) {
            ctx->pc = 0x1E451Cu;
            goto label_1e451c;
        }
    }
    ctx->pc = 0x1E4514u;
    // 0x1e4514: 0x0  nop
    ctx->pc = 0x1e4514u;
    // NOP
label_1e4518:
    // 0x1e4518: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1e4518u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1e451c:
    // 0x1e451c: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x1e451cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1e4520: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1E4520u;
    {
        const bool branch_taken_0x1e4520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4520u;
        // 0x1e4524: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4520) {
            ctx->pc = 0x1E456Cu;
            goto label_1e456c;
        }
    }
    ctx->pc = 0x1E4528u;
    // 0x1e4528: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1e4528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1e452c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1e452cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e4530: 0x10d5000c  beq         $a2, $s5, . + 4 + (0xC << 2)
    ctx->pc = 0x1E4530u;
    {
        const bool branch_taken_0x1e4530 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 21));
        ctx->pc = 0x1E4534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4530u;
        // 0x1e4534: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4530) {
            ctx->pc = 0x1E4564u;
            goto label_1e4564;
        }
    }
    ctx->pc = 0x1E4538u;
    // 0x1e4538: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x1e4538u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1e453c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1e453cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4540: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x1e4540u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4544: 0x27a80053  addiu       $t0, $sp, 0x53
    ctx->pc = 0x1e4544u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 83));
    // 0x1e4548: 0xc077c78  jal         func_1DF1E0
    ctx->pc = 0x1E4548u;
    SET_GPR_U32(ctx, 31, 0x1E4550u);
    ctx->pc = 0x1E454Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4548u;
    // 0x1e454c: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF1E0u, 0x1E4548u, 0x1E4550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4550u;
label_1e4550:
    // 0x1e4550: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1e4550u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4554: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E4554u;
    {
        const bool branch_taken_0x1e4554 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4554u;
        // 0x1e4558: 0x93a20053  lbu         $v0, 0x53($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 83)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4554) {
            ctx->pc = 0x1E456Cu;
            goto label_1e456c;
        }
    }
    ctx->pc = 0x1E455Cu;
    // 0x1e455c: 0x50500003  beql        $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E455Cu;
    {
        const bool branch_taken_0x1e455c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x1e455c) {
            ctx->pc = 0x1E4560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E455Cu;
            // 0x1e4560: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E456Cu;
            goto label_1e456c;
        }
    }
    ctx->pc = 0x1E4564u;
label_1e4564:
    // 0x1e4564: 0x1240ffec  beqz        $s2, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1E4564u;
    {
        const bool branch_taken_0x1e4564 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4564u;
        // 0x1e4568: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4564) {
            ctx->pc = 0x1E4518u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e4518;
        }
    }
    ctx->pc = 0x1E456Cu;
label_1e456c:
    // 0x1e456c: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E456Cu;
    {
        const bool branch_taken_0x1e456c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e456c) {
            ctx->pc = 0x1E457Cu;
            goto label_1e457c;
        }
    }
    ctx->pc = 0x1E4574u;
    // 0x1e4574: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1E4574u;
    SET_GPR_U32(ctx, 31, 0x1E457Cu);
    ctx->pc = 0x1E4578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4574u;
    // 0x1e4578: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1E4574u, 0x1E457Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E457Cu;
label_1e457c:
    // 0x1e457c: 0x5640002e  bnel        $s2, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x1E457Cu;
    {
        const bool branch_taken_0x1e457c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e457c) {
            ctx->pc = 0x1E4580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E457Cu;
            // 0x1e4580: 0xa3c00000  sb          $zero, 0x0($fp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E4638u;
            goto label_1e4638;
        }
    }
    ctx->pc = 0x1E4584u;
    // 0x1e4584: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e4584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4588: 0x16e2002b  bne         $s7, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1E4588u;
    {
        const bool branch_taken_0x1e4588 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4588u;
        // 0x1e458c: 0xa3d70000  sb          $s7, 0x0($fp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4588) {
            ctx->pc = 0x1E4638u;
            goto label_1e4638;
        }
    }
    ctx->pc = 0x1E4590u;
    // 0x1e4590: 0x8fa7005c  lw          $a3, 0x5C($sp)
    ctx->pc = 0x1e4590u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1e4594: 0x30e20007  andi        $v0, $a3, 0x7
    ctx->pc = 0x1e4594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)7);
    // 0x1e4598: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1E4598u;
    {
        const bool branch_taken_0x1e4598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E459Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4598u;
        // 0x1e459c: 0x3a0182d  daddu       $v1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4598) {
            ctx->pc = 0x1E45F8u;
            goto label_1e45f8;
        }
    }
    ctx->pc = 0x1E45A0u;
    // 0x1e45a0: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x1e45a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1e45a4:
    // 0x1e45a4: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x1e45a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x1e45a8: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x1e45a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x1e45ac: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x1e45acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x1e45b0: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x1e45b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x1e45b4: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x1e45b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x1e45b8: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x1e45b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x1e45bc: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x1e45bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x1e45c0: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x1e45c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x1e45c4: 0xb0e40007  sdl         $a0, 0x7($a3)
    ctx->pc = 0x1e45c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e45c8: 0xb4e40000  sdr         $a0, 0x0($a3)
    ctx->pc = 0x1e45c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e45cc: 0xb0e5000f  sdl         $a1, 0xF($a3)
    ctx->pc = 0x1e45ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e45d0: 0xb4e50008  sdr         $a1, 0x8($a3)
    ctx->pc = 0x1e45d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e45d4: 0xb0e60017  sdl         $a2, 0x17($a3)
    ctx->pc = 0x1e45d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e45d8: 0xb4e60010  sdr         $a2, 0x10($a3)
    ctx->pc = 0x1e45d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e45dc: 0xb0e8001f  sdl         $t0, 0x1F($a3)
    ctx->pc = 0x1e45dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e45e0: 0xb4e80018  sdr         $t0, 0x18($a3)
    ctx->pc = 0x1e45e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e45e4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1e45e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1e45e8: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1E45E8u;
    {
        const bool branch_taken_0x1e45e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E45ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E45E8u;
        // 0x1e45ec: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e45e8) {
            ctx->pc = 0x1E45A4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e45a4;
        }
    }
    ctx->pc = 0x1E45F0u;
    // 0x1e45f0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1E45F0u;
    {
        const bool branch_taken_0x1e45f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e45f0) {
            ctx->pc = 0x1E4628u;
            goto label_1e4628;
        }
    }
    ctx->pc = 0x1E45F8u;
label_1e45f8:
    // 0x1e45f8: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x1e45f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1e45fc:
    // 0x1e45fc: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x1e45fcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e4600: 0xdc650008  ld          $a1, 0x8($v1)
    ctx->pc = 0x1e4600u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1e4604: 0xdc660010  ld          $a2, 0x10($v1)
    ctx->pc = 0x1e4604u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1e4608: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x1e4608u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1e460c: 0xfce40000  sd          $a0, 0x0($a3)
    ctx->pc = 0x1e460cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 4));
    // 0x1e4610: 0xfce50008  sd          $a1, 0x8($a3)
    ctx->pc = 0x1e4610u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 5));
    // 0x1e4614: 0xfce60010  sd          $a2, 0x10($a3)
    ctx->pc = 0x1e4614u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 6));
    // 0x1e4618: 0xfce80018  sd          $t0, 0x18($a3)
    ctx->pc = 0x1e4618u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 24), GPR_U64(ctx, 8));
    // 0x1e461c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1e461cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1e4620: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1E4620u;
    {
        const bool branch_taken_0x1e4620 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E4624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4620u;
        // 0x1e4624: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4620) {
            ctx->pc = 0x1E45FCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e45fc;
        }
    }
    ctx->pc = 0x1E4628u;
label_1e4628:
    // 0x1e4628: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x1e4628u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1e462c: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x1e462cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1e4630: 0xb0e20007  sdl         $v0, 0x7($a3)
    ctx->pc = 0x1e4630u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1e4634: 0xb4e20000  sdr         $v0, 0x0($a3)
    ctx->pc = 0x1e4634u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1e4638:
    // 0x1e4638: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1e4638u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e463c: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x1e463cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1e4640: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x1e4640u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1e4644: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x1e4644u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1e4648: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x1e4648u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1e464c: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x1e464cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e4650: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x1e4650u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e4654: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x1e4654u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e4658: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1e4658u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e465c: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x1e465cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e4660: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1e4660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e4664: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E4668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4664u;
        // 0x1e4668: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E466Cu;
    // 0x1e466c: 0x0  nop
    ctx->pc = 0x1e466cu;
    // NOP
}
