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

// Function: FUN_0029a970
// Address: 0x29a970 - 0x29ada8
void FUN_0029a970_0x29a970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029a970_0x29a970");
#endif

    switch (ctx->pc) {
        case 0x29a9b0u: goto label_29a9b0;
        case 0x29a9c8u: goto label_29a9c8;
        case 0x29a9dcu: goto label_29a9dc;
        case 0x29aa54u: goto label_29aa54;
        case 0x29abb8u: goto label_29abb8;
        case 0x29ac1cu: goto label_29ac1c;
        case 0x29ac64u: goto label_29ac64;
        case 0x29acbcu: goto label_29acbc;
        case 0x29acccu: goto label_29accc;
        case 0x29ad24u: goto label_29ad24;
        case 0x29ad34u: goto label_29ad34;
        case 0x29ad84u: goto label_29ad84;
        default: break;
    }

    ctx->pc = 0x29a970u;

    // 0x29a970: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x29a970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x29a974: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x29a974u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x29a978: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x29a978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x29a97c: 0x8c626048  lw          $v0, 0x6048($v1)
    ctx->pc = 0x29a97cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x886048u));
    // 0x29a980: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x29a980u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a984: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x29a984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x29a988: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x29a988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x29a98c: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x29a98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x29a990: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x29a990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x29a994: 0x144000fd  bnez        $v0, . + 4 + (0xFD << 2)
    ctx->pc = 0x29A994u;
    {
        const bool branch_taken_0x29a994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29A998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A994u;
        // 0x29a998: 0xafa00070  sw          $zero, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a994) {
            ctx->pc = 0x29AD8Cu;
            goto label_29ad8c;
        }
    }
    ctx->pc = 0x29A99Cu;
    // 0x29a99c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29a99cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29a9a0: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x29a9a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x29a9a4: 0x24a599f0  addiu       $a1, $a1, -0x6610
    ctx->pc = 0x29a9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941168));
    // 0x29a9a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29A9A8u;
    SET_GPR_U32(ctx, 31, 0x29A9B0u);
    ctx->pc = 0x29A9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A9A8u;
    // 0x29a9ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29A9A8u, 0x29A9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A9B0u;
label_29a9b0:
    // 0x29a9b0: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x29a9b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x29a9b4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x29a9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x29a9b8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x29a9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x29a9bc: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x29a9bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x29a9c0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x29A9C0u;
    SET_GPR_U32(ctx, 31, 0x29A9C8u);
    ctx->pc = 0x29A9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A9C0u;
    // 0x29a9c4: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x29A9C0u, 0x29A9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A9C8u;
label_29a9c8:
    // 0x29a9c8: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x29a9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x29a9cc: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x29a9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x29a9d0: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x29a9d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29a9d4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x29A9D4u;
    SET_GPR_U32(ctx, 31, 0x29A9DCu);
    ctx->pc = 0x29A9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A9D4u;
    // 0x29a9d8: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x29A9D4u, 0x29A9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A9DCu;
label_29a9dc:
    // 0x29a9dc: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x29a9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x29a9e0: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x29A9E0u;
    {
        const bool branch_taken_0x29a9e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A9E0u;
        // 0x29a9e4: 0x9783fcbc  lhu         $v1, -0x344($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966460)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a9e0) {
            ctx->pc = 0x29AA14u;
            goto label_29aa14;
        }
    }
    ctx->pc = 0x29A9E8u;
    // 0x29a9e8: 0x460000a  bltz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x29A9E8u;
    {
        const bool branch_taken_0x29a9e8 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x29A9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A9E8u;
        // 0x29a9ec: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a9e8) {
            ctx->pc = 0x29AA14u;
            goto label_29aa14;
        }
    }
    ctx->pc = 0x29A9F0u;
    // 0x29a9f0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29A9F0u;
    {
        const bool branch_taken_0x29a9f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A9F0u;
        // 0x29a9f4: 0x3c027363  lui         $v0, 0x7363 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29539 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a9f0) {
            ctx->pc = 0x29AA00u;
            goto label_29aa00;
        }
    }
    ctx->pc = 0x29A9F8u;
    // 0x29a9f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x29A9F8u;
    {
        const bool branch_taken_0x29a9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A9F8u;
        // 0x29a9fc: 0x34427374  ori         $v0, $v0, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a9f8) {
            ctx->pc = 0x29AA10u;
            goto label_29aa10;
        }
    }
    ctx->pc = 0x29AA00u;
label_29aa00:
    // 0x29aa00: 0x2862000a  slti        $v0, $v1, 0xA
    ctx->pc = 0x29aa00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x29aa04: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29AA04u;
    {
        const bool branch_taken_0x29aa04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29AA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AA04u;
        // 0x29aa08: 0x3c025344  lui         $v0, 0x5344 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21316 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29aa04) {
            ctx->pc = 0x29AA14u;
            goto label_29aa14;
        }
    }
    ctx->pc = 0x29AA0Cu;
    // 0x29aa0c: 0x34425354  ori         $v0, $v0, 0x5354
    ctx->pc = 0x29aa0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21332);
label_29aa10:
    // 0x29aa10: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x29aa10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
label_29aa14:
    // 0x29aa14: 0x9783fcbe  lhu         $v1, -0x342($gp)
    ctx->pc = 0x29aa14u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966462)));
    // 0x29aa18: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x29aa18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29aa1c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x29aa1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x29aa20: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x29aa20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x29aa24: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x29AA24u;
    {
        const bool branch_taken_0x29aa24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29AA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AA24u;
        // 0x29aa28: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29aa24) {
            ctx->pc = 0x29AB04u;
            goto label_29ab04;
        }
    }
    ctx->pc = 0x29AA2Cu;
    // 0x29aa2c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x29aa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x29aa30: 0x2442a4d0  addiu       $v0, $v0, -0x5B30
    ctx->pc = 0x29aa30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943952));
    // 0x29aa34: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x29aa34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29aa38: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x29aa38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x29aa3c: 0x800008  jr          $a0
    ctx->pc = 0x29AA3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x29AA44u: goto label_29aa44;
            case 0x29AA6Cu: goto label_29aa6c;
            case 0x29AA80u: goto label_29aa80;
            case 0x29AA94u: goto label_29aa94;
            case 0x29AAA8u: goto label_29aaa8;
            case 0x29AABCu: goto label_29aabc;
            case 0x29AB04u: goto label_29ab04;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29AA3Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x29AA44u;
label_29aa44:
    // 0x29aa44: 0x3c024957  lui         $v0, 0x4957
    ctx->pc = 0x29aa44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18775 << 16));
    // 0x29aa48: 0x3c034f4c  lui         $v1, 0x4F4C
    ctx->pc = 0x29aa48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20300 << 16));
    // 0x29aa4c: 0x34425354  ori         $v0, $v0, 0x5354
    ctx->pc = 0x29aa4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21332);
    // 0x29aa50: 0x34635354  ori         $v1, $v1, 0x5354
    ctx->pc = 0x29aa50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21332);
label_29aa54:
    // 0x29aa54: 0x9784fcc0  lhu         $a0, -0x340($gp)
    ctx->pc = 0x29aa54u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966464)));
    // 0x29aa58: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x29aa58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x29aa5c: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x29AA5Cu;
    {
        const bool branch_taken_0x29aa5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x29AA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AA5Cu;
        // 0x29aa60: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29aa5c) {
            ctx->pc = 0x29AADCu;
            goto label_29aadc;
        }
    }
    ctx->pc = 0x29AA64u;
    // 0x29aa64: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x29AA64u;
    {
        const bool branch_taken_0x29aa64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29AA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AA64u;
        // 0x29aa68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29aa64) {
            ctx->pc = 0x29AAF4u;
            goto label_29aaf4;
        }
    }
    ctx->pc = 0x29AA6Cu;
label_29aa6c:
    // 0x29aa6c: 0x3c027768  lui         $v0, 0x7768
    ctx->pc = 0x29aa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30568 << 16));
    // 0x29aa70: 0x3c036c68  lui         $v1, 0x6C68
    ctx->pc = 0x29aa70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27752 << 16));
    // 0x29aa74: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x29aa74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
    // 0x29aa78: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x29AA78u;
    {
        const bool branch_taken_0x29aa78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29AA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AA78u;
        // 0x29aa7c: 0x34637374  ori         $v1, $v1, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29aa78) {
            ctx->pc = 0x29AA54u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_29aa54;
        }
    }
    ctx->pc = 0x29AA80u;
label_29aa80:
    // 0x29aa80: 0x3c027761  lui         $v0, 0x7761
    ctx->pc = 0x29aa80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30561 << 16));
    // 0x29aa84: 0x3c036c61  lui         $v1, 0x6C61
    ctx->pc = 0x29aa84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27745 << 16));
    // 0x29aa88: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x29aa88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
    // 0x29aa8c: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x29AA8Cu;
    {
        const bool branch_taken_0x29aa8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29AA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AA8Cu;
        // 0x29aa90: 0x34637374  ori         $v1, $v1, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29aa8c) {
            ctx->pc = 0x29AA54u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_29aa54;
        }
    }
    ctx->pc = 0x29AA94u;
label_29aa94:
    // 0x29aa94: 0x3c027763  lui         $v0, 0x7763
    ctx->pc = 0x29aa94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30563 << 16));
    // 0x29aa98: 0x3c036c63  lui         $v1, 0x6C63
    ctx->pc = 0x29aa98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27747 << 16));
    // 0x29aa9c: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x29aa9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
    // 0x29aaa0: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x29AAA0u;
    {
        const bool branch_taken_0x29aaa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29AAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AAA0u;
        // 0x29aaa4: 0x34637374  ori         $v1, $v1, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29aaa0) {
            ctx->pc = 0x29AA54u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_29aa54;
        }
    }
    ctx->pc = 0x29AAA8u;
label_29aaa8:
    // 0x29aaa8: 0x3c025743  lui         $v0, 0x5743
    ctx->pc = 0x29aaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22339 << 16));
    // 0x29aaac: 0x3c034c43  lui         $v1, 0x4C43
    ctx->pc = 0x29aaacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19523 << 16));
    // 0x29aab0: 0x34424e54  ori         $v0, $v0, 0x4E54
    ctx->pc = 0x29aab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20052);
    // 0x29aab4: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x29AAB4u;
    {
        const bool branch_taken_0x29aab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29AAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AAB4u;
        // 0x29aab8: 0x34634e54  ori         $v1, $v1, 0x4E54 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20052);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29aab4) {
            ctx->pc = 0x29AA54u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_29aa54;
        }
    }
    ctx->pc = 0x29AABCu;
label_29aabc:
    // 0x29aabc: 0x3c027764  lui         $v0, 0x7764
    ctx->pc = 0x29aabcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30564 << 16));
    // 0x29aac0: 0x3c036c64  lui         $v1, 0x6C64
    ctx->pc = 0x29aac0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27748 << 16));
    // 0x29aac4: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x29aac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
    // 0x29aac8: 0x34637374  ori         $v1, $v1, 0x7374
    ctx->pc = 0x29aac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29556);
    // 0x29aacc: 0x9784fcc0  lhu         $a0, -0x340($gp)
    ctx->pc = 0x29aaccu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966464)));
    // 0x29aad0: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x29aad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x29aad4: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x29AAD4u;
    {
        const bool branch_taken_0x29aad4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x29AAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AAD4u;
        // 0x29aad8: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29aad4) {
            ctx->pc = 0x29AAF0u;
            goto label_29aaf0;
        }
    }
    ctx->pc = 0x29AADCu;
label_29aadc:
    // 0x29aadc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x29aadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29aae0: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x29aae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x29aae4: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x29aae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x29aae8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x29AAE8u;
    {
        const bool branch_taken_0x29aae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29AAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AAE8u;
        // 0x29aaec: 0xafa20064  sw          $v0, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29aae8) {
            ctx->pc = 0x29AB50u;
            goto label_29ab50;
        }
    }
    ctx->pc = 0x29AAF0u;
label_29aaf0:
    // 0x29aaf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x29aaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29aaf4:
    // 0x29aaf4: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x29aaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x29aaf8: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x29aaf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x29aafc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x29AAFCu;
    {
        const bool branch_taken_0x29aafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29AB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AAFCu;
        // 0x29ab00: 0xafa00068  sw          $zero, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29aafc) {
            ctx->pc = 0x29AB50u;
            goto label_29ab50;
        }
    }
    ctx->pc = 0x29AB04u;
label_29ab04:
    // 0x29ab04: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x29ab04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x29ab08: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x29ab08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x29ab0c: 0x2442ac40  addiu       $v0, $v0, -0x53C0
    ctx->pc = 0x29ab0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945856));
    // 0x29ab10: 0x8fa60058  lw          $a2, 0x58($sp)
    ctx->pc = 0x29ab10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29ab14: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x29ab14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29ab18: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x29ab18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x29ab1c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x29ab1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x29ab20: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x29ab20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x29ab24: 0x9783fcc0  lhu         $v1, -0x340($gp)
    ctx->pc = 0x29ab24u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966464)));
    // 0x29ab28: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x29ab28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x29ab2c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x29ab2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ab30: 0xafa60054  sw          $a2, 0x54($sp)
    ctx->pc = 0x29ab30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 6));
    // 0x29ab34: 0xafa40058  sw          $a0, 0x58($sp)
    ctx->pc = 0x29ab34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
    // 0x29ab38: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x29AB38u;
    {
        const bool branch_taken_0x29ab38 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x29AB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AB38u;
        // 0x29ab3c: 0xafa30060  sw          $v1, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ab38) {
            ctx->pc = 0x29AB4Cu;
            goto label_29ab4c;
        }
    }
    ctx->pc = 0x29AB40u;
    // 0x29ab40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x29ab40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ab44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29AB44u;
    {
        const bool branch_taken_0x29ab44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29AB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AB44u;
        // 0x29ab48: 0xafa20064  sw          $v0, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ab44) {
            ctx->pc = 0x29AB50u;
            goto label_29ab50;
        }
    }
    ctx->pc = 0x29AB4Cu;
label_29ab4c:
    // 0x29ab4c: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x29ab4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
label_29ab50:
    // 0x29ab50: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x29ab50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x29ab54: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x29AB54u;
    {
        const bool branch_taken_0x29ab54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29AB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AB54u;
        // 0x29ab58: 0x9782fcbe  lhu         $v0, -0x342($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966462)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ab54) {
            ctx->pc = 0x29AB84u;
            goto label_29ab84;
        }
    }
    ctx->pc = 0x29AB5Cu;
    // 0x29ab5c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x29AB5Cu;
    {
        const bool branch_taken_0x29ab5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29AB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AB5Cu;
        // 0x29ab60: 0x3c024452  lui         $v0, 0x4452 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17490 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ab5c) {
            ctx->pc = 0x29AB78u;
            goto label_29ab78;
        }
    }
    ctx->pc = 0x29AB64u;
    // 0x29ab64: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29ab64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x29ab68: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x29ab68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ab6c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29ab6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29ab70: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x29AB70u;
    {
        const bool branch_taken_0x29ab70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29AB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AB70u;
        // 0x29ab74: 0xafa30068  sw          $v1, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ab70) {
            ctx->pc = 0x29AB80u;
            goto label_29ab80;
        }
    }
    ctx->pc = 0x29AB78u;
label_29ab78:
    // 0x29ab78: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x29ab78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x29ab7c: 0x34424f54  ori         $v0, $v0, 0x4F54
    ctx->pc = 0x29ab7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20308);
label_29ab80:
    // 0x29ab80: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x29ab80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
label_29ab84:
    // 0x29ab84: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29ab84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x29ab88: 0x26716048  addiu       $s1, $s3, 0x6048
    ctx->pc = 0x29ab88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 24648));
    // 0x29ab8c: 0x9383fcc4  lbu         $v1, -0x33C($gp)
    ctx->pc = 0x29ab8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294966468)));
    // 0x29ab90: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29ab90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29ab94: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x29ab94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x29ab98: 0xae606048  sw          $zero, 0x6048($s3)
    ctx->pc = 0x29ab98u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24648), GPR_U32(ctx, 0));
    // 0x29ab9c: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x29ab9cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x29aba0: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x29aba0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x29aba4: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x29ABA4u;
    {
        const bool branch_taken_0x29aba4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x29ABA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29ABA4u;
        // 0x29aba8: 0xa7a00040  sh          $zero, 0x40($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29aba4) {
            ctx->pc = 0x29AC24u;
            goto label_29ac24;
        }
    }
    ctx->pc = 0x29ABACu;
    // 0x29abac: 0x27a40074  addiu       $a0, $sp, 0x74
    ctx->pc = 0x29abacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x29abb0: 0xc19df78  jal         func_677DE0
    ctx->pc = 0x29ABB0u;
    SET_GPR_U32(ctx, 31, 0x29ABB8u);
    ctx->pc = 0x29ABB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29ABB0u;
    // 0x29abb4: 0xafa00074  sw          $zero, 0x74($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DE0u, 0x29ABB0u, 0x29ABB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ABB8u;
label_29abb8:
    // 0x29abb8: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x29abb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x29abbc: 0x3c024452  lui         $v0, 0x4452
    ctx->pc = 0x29abbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17490 << 16));
    // 0x29abc0: 0x8fa90054  lw          $t1, 0x54($sp)
    ctx->pc = 0x29abc0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x29abc4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29abc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29abc8: 0x8faa0064  lw          $t2, 0x64($sp)
    ctx->pc = 0x29abc8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x29abcc: 0x34424f54  ori         $v0, $v0, 0x4F54
    ctx->pc = 0x29abccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20308);
    // 0x29abd0: 0x8fac0058  lw          $t4, 0x58($sp)
    ctx->pc = 0x29abd0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29abd4: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x29abd4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29abd8: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x29abd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x29abdc: 0x24a5a2d0  addiu       $a1, $a1, -0x5D30
    ctx->pc = 0x29abdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943440));
    // 0x29abe0: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x29abe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x29abe4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29abe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29abe8: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x29abe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    // 0x29abec: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x29abecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x29abf0: 0xafaa0010  sw          $t2, 0x10($sp)
    ctx->pc = 0x29abf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 10));
    // 0x29abf4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x29abf4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29abf8: 0x9787fcbc  lhu         $a3, -0x344($gp)
    ctx->pc = 0x29abf8u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966460)));
    // 0x29abfc: 0x240a03e0  addiu       $t2, $zero, 0x3E0
    ctx->pc = 0x29abfcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x29ac00: 0x8fa80074  lw          $t0, 0x74($sp)
    ctx->pc = 0x29ac00u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x29ac04: 0x8fab0050  lw          $t3, 0x50($sp)
    ctx->pc = 0x29ac04u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29ac08: 0xafac0018  sw          $t4, 0x18($sp)
    ctx->pc = 0x29ac08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 12));
    // 0x29ac0c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x29ac0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x29ac10: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x29ac10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x29ac14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29AC14u;
    SET_GPR_U32(ctx, 31, 0x29AC1Cu);
    ctx->pc = 0x29AC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29AC14u;
    // 0x29ac18: 0xafad0030  sw          $t5, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29AC14u, 0x29AC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29AC1Cu;
label_29ac1c:
    // 0x29ac1c: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x29AC1Cu;
    {
        const bool branch_taken_0x29ac1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29AC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AC1Cu;
        // 0x29ac20: 0x97a20040  lhu         $v0, 0x40($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ac1c) {
            ctx->pc = 0x29AD88u;
            goto label_29ad88;
        }
    }
    ctx->pc = 0x29AC24u;
label_29ac24:
    // 0x29ac24: 0x9790fcbc  lhu         $s0, -0x344($gp)
    ctx->pc = 0x29ac24u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966460)));
    // 0x29ac28: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x29ac28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ac2c: 0x12120025  beq         $s0, $s2, . + 4 + (0x25 << 2)
    ctx->pc = 0x29AC2Cu;
    {
        const bool branch_taken_0x29ac2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x29AC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AC2Cu;
        // 0x29ac30: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ac2c) {
            ctx->pc = 0x29ACC4u;
            goto label_29acc4;
        }
    }
    ctx->pc = 0x29AC34u;
    // 0x29ac34: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x29AC34u;
    {
        const bool branch_taken_0x29ac34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29AC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AC34u;
        // 0x29ac38: 0x2a02000a  slti        $v0, $s0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ac34) {
            ctx->pc = 0x29AC4Cu;
            goto label_29ac4c;
        }
    }
    ctx->pc = 0x29AC3Cu;
    // 0x29ac3c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x29AC3Cu;
    {
        const bool branch_taken_0x29ac3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x29AC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AC3Cu;
        // 0x29ac40: 0x97a20040  lhu         $v0, 0x40($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ac3c) {
            ctx->pc = 0x29AC5Cu;
            goto label_29ac5c;
        }
    }
    ctx->pc = 0x29AC44u;
    // 0x29ac44: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x29AC44u;
    {
        const bool branch_taken_0x29ac44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29AC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AC44u;
        // 0x29ac48: 0xa782fcb4  sh          $v0, -0x34C($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294966452), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ac44) {
            ctx->pc = 0x29AD8Cu;
            goto label_29ad8c;
        }
    }
    ctx->pc = 0x29AC4Cu;
label_29ac4c:
    // 0x29ac4c: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x29AC4Cu;
    {
        const bool branch_taken_0x29ac4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29AC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AC4Cu;
        // 0x29ac50: 0x9784fcbc  lhu         $a0, -0x344($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966460)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ac4c) {
            ctx->pc = 0x29AD84u;
            goto label_29ad84;
        }
    }
    ctx->pc = 0x29AC54u;
    // 0x29ac54: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x29AC54u;
    {
        const bool branch_taken_0x29ac54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29AC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AC54u;
        // 0x29ac58: 0x2484fffe  addiu       $a0, $a0, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ac54) {
            ctx->pc = 0x29AD2Cu;
            goto label_29ad2c;
        }
    }
    ctx->pc = 0x29AC5Cu;
label_29ac5c:
    // 0x29ac5c: 0xc194668  jal         func_6519A0
    ctx->pc = 0x29AC5Cu;
    SET_GPR_U32(ctx, 31, 0x29AC64u);
    ctx->pc = 0x29AC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29AC5Cu;
    // 0x29ac60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x29AC5Cu, 0x29AC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29AC64u;
label_29ac64:
    // 0x29ac64: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x29ac64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x29ac68: 0x3c034452  lui         $v1, 0x4452
    ctx->pc = 0x29ac68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17490 << 16));
    // 0x29ac6c: 0x8fa80064  lw          $t0, 0x64($sp)
    ctx->pc = 0x29ac6cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x29ac70: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29ac70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29ac74: 0x8fa90058  lw          $t1, 0x58($sp)
    ctx->pc = 0x29ac74u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29ac78: 0x34634f54  ori         $v1, $v1, 0x4F54
    ctx->pc = 0x29ac78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20308);
    // 0x29ac7c: 0x8fac0068  lw          $t4, 0x68($sp)
    ctx->pc = 0x29ac7cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x29ac80: 0x24a5a3b8  addiu       $a1, $a1, -0x5C48
    ctx->pc = 0x29ac80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943672));
    // 0x29ac84: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x29ac84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x29ac88: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29ac88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ac8c: 0xafa80008  sw          $t0, 0x8($sp)
    ctx->pc = 0x29ac8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 8));
    // 0x29ac90: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x29ac90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ac94: 0xafa90010  sw          $t1, 0x10($sp)
    ctx->pc = 0x29ac94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 9));
    // 0x29ac98: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x29ac98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x29ac9c: 0x8faa0050  lw          $t2, 0x50($sp)
    ctx->pc = 0x29ac9cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29aca0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x29aca0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29aca4: 0x8fab0060  lw          $t3, 0x60($sp)
    ctx->pc = 0x29aca4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x29aca8: 0x240903e0  addiu       $t1, $zero, 0x3E0
    ctx->pc = 0x29aca8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x29acac: 0xafac0018  sw          $t4, 0x18($sp)
    ctx->pc = 0x29acacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 12));
    // 0x29acb0: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x29acb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x29acb4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29ACB4u;
    SET_GPR_U32(ctx, 31, 0x29ACBCu);
    ctx->pc = 0x29ACB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29ACB4u;
    // 0x29acb8: 0xafb20028  sw          $s2, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29ACB4u, 0x29ACBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ACBCu;
label_29acbc:
    // 0x29acbc: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x29ACBCu;
    {
        const bool branch_taken_0x29acbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29ACC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29ACBCu;
        // 0x29acc0: 0x97a20040  lhu         $v0, 0x40($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29acbc) {
            ctx->pc = 0x29AD88u;
            goto label_29ad88;
        }
    }
    ctx->pc = 0x29ACC4u;
label_29acc4:
    // 0x29acc4: 0xc194668  jal         func_6519A0
    ctx->pc = 0x29ACC4u;
    SET_GPR_U32(ctx, 31, 0x29ACCCu);
    ctx->pc = 0x29ACC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29ACC4u;
    // 0x29acc8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x29ACC4u, 0x29ACCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ACCCu;
label_29accc:
    // 0x29accc: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x29acccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x29acd0: 0x3c034452  lui         $v1, 0x4452
    ctx->pc = 0x29acd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17490 << 16));
    // 0x29acd4: 0x8fa80064  lw          $t0, 0x64($sp)
    ctx->pc = 0x29acd4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x29acd8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29acd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29acdc: 0x8fa90058  lw          $t1, 0x58($sp)
    ctx->pc = 0x29acdcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29ace0: 0x34634f54  ori         $v1, $v1, 0x4F54
    ctx->pc = 0x29ace0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20308);
    // 0x29ace4: 0x8fac0068  lw          $t4, 0x68($sp)
    ctx->pc = 0x29ace4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x29ace8: 0x24a5a3b8  addiu       $a1, $a1, -0x5C48
    ctx->pc = 0x29ace8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943672));
    // 0x29acec: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x29acecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x29acf0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29acf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29acf4: 0xafa80008  sw          $t0, 0x8($sp)
    ctx->pc = 0x29acf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 8));
    // 0x29acf8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x29acf8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29acfc: 0xafa90010  sw          $t1, 0x10($sp)
    ctx->pc = 0x29acfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 9));
    // 0x29ad00: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x29ad00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x29ad04: 0x8faa0050  lw          $t2, 0x50($sp)
    ctx->pc = 0x29ad04u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29ad08: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x29ad08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ad0c: 0x8fab0060  lw          $t3, 0x60($sp)
    ctx->pc = 0x29ad0cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x29ad10: 0x240903e0  addiu       $t1, $zero, 0x3E0
    ctx->pc = 0x29ad10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x29ad14: 0xafac0018  sw          $t4, 0x18($sp)
    ctx->pc = 0x29ad14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 12));
    // 0x29ad18: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x29ad18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x29ad1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29AD1Cu;
    SET_GPR_U32(ctx, 31, 0x29AD24u);
    ctx->pc = 0x29AD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29AD1Cu;
    // 0x29ad20: 0xafb00028  sw          $s0, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29AD1Cu, 0x29AD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29AD24u;
label_29ad24:
    // 0x29ad24: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x29AD24u;
    {
        const bool branch_taken_0x29ad24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29AD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AD24u;
        // 0x29ad28: 0x97a20040  lhu         $v0, 0x40($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ad24) {
            ctx->pc = 0x29AD88u;
            goto label_29ad88;
        }
    }
    ctx->pc = 0x29AD2Cu;
label_29ad2c:
    // 0x29ad2c: 0xc1946c4  jal         func_651B10
    ctx->pc = 0x29AD2Cu;
    SET_GPR_U32(ctx, 31, 0x29AD34u);
    ctx->pc = 0x29AD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29AD2Cu;
    // 0x29ad30: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651B10u, 0x29AD2Cu, 0x29AD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29AD34u;
label_29ad34:
    // 0x29ad34: 0x8fa80054  lw          $t0, 0x54($sp)
    ctx->pc = 0x29ad34u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x29ad38: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29ad38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29ad3c: 0x8fa90064  lw          $t1, 0x64($sp)
    ctx->pc = 0x29ad3cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x29ad40: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x29ad40u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ad44: 0x8fac0058  lw          $t4, 0x58($sp)
    ctx->pc = 0x29ad44u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29ad48: 0x24a5a440  addiu       $a1, $a1, -0x5BC0
    ctx->pc = 0x29ad48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943808));
    // 0x29ad4c: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x29ad4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x29ad50: 0x26666048  addiu       $a2, $s3, 0x6048
    ctx->pc = 0x29ad50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 24648));
    // 0x29ad54: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x29ad54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    // 0x29ad58: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x29ad58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ad5c: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x29ad5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    // 0x29ad60: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x29ad60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x29ad64: 0x8faa0050  lw          $t2, 0x50($sp)
    ctx->pc = 0x29ad64u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29ad68: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x29ad68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ad6c: 0x8fab0060  lw          $t3, 0x60($sp)
    ctx->pc = 0x29ad6cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x29ad70: 0x240903e0  addiu       $t1, $zero, 0x3E0
    ctx->pc = 0x29ad70u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x29ad74: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x29ad74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
    // 0x29ad78: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x29ad78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x29ad7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29AD7Cu;
    SET_GPR_U32(ctx, 31, 0x29AD84u);
    ctx->pc = 0x29AD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29AD7Cu;
    // 0x29ad80: 0xafad0020  sw          $t5, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29AD7Cu, 0x29AD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29AD84u;
label_29ad84:
    // 0x29ad84: 0x97a20040  lhu         $v0, 0x40($sp)
    ctx->pc = 0x29ad84u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
label_29ad88:
    // 0x29ad88: 0xa782fcb4  sh          $v0, -0x34C($gp)
    ctx->pc = 0x29ad88u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294966452), (uint16_t)GPR_U32(ctx, 2));
label_29ad8c:
    // 0x29ad8c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x29ad8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x29ad90: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x29ad90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x29ad94: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x29ad94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x29ad98: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x29ad98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x29ad9c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x29ad9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x29ada0: 0x3e00008  jr          $ra
    ctx->pc = 0x29ADA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29ADA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29ADA0u;
        // 0x29ada4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29ADA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29ADA8u;
}
