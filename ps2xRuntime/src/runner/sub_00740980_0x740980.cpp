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

// Function: sub_00740980
// Address: 0x740980 - 0x740b40
void sub_00740980_0x740980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00740980_0x740980");
#endif

    switch (ctx->pc) {
        case 0x7409acu: goto label_7409ac;
        case 0x740a08u: goto label_740a08;
        case 0x740a10u: goto label_740a10;
        case 0x740a34u: goto label_740a34;
        case 0x740a3cu: goto label_740a3c;
        case 0x740a4cu: goto label_740a4c;
        case 0x740a68u: goto label_740a68;
        case 0x740a7cu: goto label_740a7c;
        case 0x740a94u: goto label_740a94;
        case 0x740ab0u: goto label_740ab0;
        case 0x740ac4u: goto label_740ac4;
        case 0x740adcu: goto label_740adc;
        case 0x740aecu: goto label_740aec;
        case 0x740af4u: goto label_740af4;
        case 0x740b20u: goto label_740b20;
        default: break;
    }

    ctx->pc = 0x740980u;

    // 0x740980: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x740980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x740984: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x740984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x740988: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x740988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x74098c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x74098cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x740990: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x740990u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x740994: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x740994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x740998: 0x96030020  lhu         $v1, 0x20($s0)
    ctx->pc = 0x740998u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x74099c: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x74099Cu;
    {
        const bool branch_taken_0x74099c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7409A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74099Cu;
        // 0x7409a0: 0x2402005c  addiu       $v0, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74099c) {
            ctx->pc = 0x7409DCu;
            goto label_7409dc;
        }
    }
    ctx->pc = 0x7409A4u;
    // 0x7409a4: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x7409A4u;
    SET_GPR_U32(ctx, 31, 0x7409ACu);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x7409A4u, 0x7409ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7409ACu;
label_7409ac:
    // 0x7409ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7409acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7409b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7409b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7409b4: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7409B4u;
    {
        const bool branch_taken_0x7409b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x7409B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7409B4u;
        // 0x7409b8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7409b4) {
            ctx->pc = 0x7409CCu;
            goto label_7409cc;
        }
    }
    ctx->pc = 0x7409BCu;
    // 0x7409bc: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7409BCu;
    {
        const bool branch_taken_0x7409bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7409C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7409BCu;
        // 0x7409c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7409bc) {
            ctx->pc = 0x7409D4u;
            goto label_7409d4;
        }
    }
    ctx->pc = 0x7409C4u;
    // 0x7409c4: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x7409C4u;
    {
        const bool branch_taken_0x7409c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7409C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7409C4u;
        // 0x7409c8: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7409c4) {
            ctx->pc = 0x740B30u;
            goto label_740b30;
        }
    }
    ctx->pc = 0x7409CCu;
label_7409cc:
    // 0x7409cc: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x7409CCu;
    {
        const bool branch_taken_0x7409cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7409D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7409CCu;
        // 0x7409d0: 0xa383558e  sb          $v1, 0x558E($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 21902), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7409cc) {
            ctx->pc = 0x740B28u;
            goto label_740b28;
        }
    }
    ctx->pc = 0x7409D4u;
label_7409d4:
    // 0x7409d4: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x7409D4u;
    {
        const bool branch_taken_0x7409d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7409D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7409D4u;
        // 0x7409d8: 0xa383558f  sb          $v1, 0x558F($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 21903), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7409d4) {
            ctx->pc = 0x740B28u;
            goto label_740b28;
        }
    }
    ctx->pc = 0x7409DCu;
label_7409dc:
    // 0x7409dc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7409DCu;
    {
        const bool branch_taken_0x7409dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7409E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7409DCu;
        // 0x7409e0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7409dc) {
            ctx->pc = 0x7409F0u;
            goto label_7409f0;
        }
    }
    ctx->pc = 0x7409E4u;
    // 0x7409e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7409e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7409e8: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x7409E8u;
    {
        const bool branch_taken_0x7409e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7409ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7409E8u;
        // 0x7409ec: 0xa382cd4f  sb          $v0, -0x32B1($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954319), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7409e8) {
            ctx->pc = 0x740B28u;
            goto label_740b28;
        }
    }
    ctx->pc = 0x7409F0u;
label_7409f0:
    // 0x7409f0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7409F0u;
    {
        const bool branch_taken_0x7409f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7409f0) {
            ctx->pc = 0x740A00u;
            goto label_740a00;
        }
    }
    ctx->pc = 0x7409F8u;
    // 0x7409f8: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x7409F8u;
    {
        const bool branch_taken_0x7409f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7409FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7409F8u;
        // 0x7409fc: 0xa380cd4f  sb          $zero, -0x32B1($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954319), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7409f8) {
            ctx->pc = 0x740B28u;
            goto label_740b28;
        }
    }
    ctx->pc = 0x740A00u;
label_740a00:
    // 0x740a00: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x740A00u;
    SET_GPR_U32(ctx, 31, 0x740A08u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x740A00u, 0x740A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740A08u;
label_740a08:
    // 0x740a08: 0xc187750  jal         func_61DD40
    ctx->pc = 0x740A08u;
    SET_GPR_U32(ctx, 31, 0x740A10u);
    ctx->pc = 0x740A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740A08u;
    // 0x740a0c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x740A08u, 0x740A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740A10u;
label_740a10:
    // 0x740a10: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x740A10u;
    {
        const bool branch_taken_0x740a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x740A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740A10u;
        // 0x740a14: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740a10) {
            ctx->pc = 0x740A44u;
            goto label_740a44;
        }
    }
    ctx->pc = 0x740A18u;
    // 0x740a18: 0x96030020  lhu         $v1, 0x20($s0)
    ctx->pc = 0x740a18u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x740a1c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x740A1Cu;
    {
        const bool branch_taken_0x740a1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x740A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740A1Cu;
        // 0x740a20: 0x9382cd50  lbu         $v0, -0x32B0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740a1c) {
            ctx->pc = 0x740A44u;
            goto label_740a44;
        }
    }
    ctx->pc = 0x740A24u;
    // 0x740a24: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x740A24u;
    {
        const bool branch_taken_0x740a24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x740a24) {
            ctx->pc = 0x740A44u;
            goto label_740a44;
        }
    }
    ctx->pc = 0x740A2Cu;
    // 0x740a2c: 0xc1cffec  jal         func_73FFB0
    ctx->pc = 0x740A2Cu;
    SET_GPR_U32(ctx, 31, 0x740A34u);
    ctx->pc = 0x740A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740A2Cu;
    // 0x740a30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73FFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73FFB0u, 0x740A2Cu, 0x740A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740A34u;
label_740a34:
    // 0x740a34: 0xc1cff18  jal         func_73FC60
    ctx->pc = 0x740A34u;
    SET_GPR_U32(ctx, 31, 0x740A3Cu);
    ctx->pc = 0x740A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740A34u;
    // 0x740a38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73FC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73FC60u, 0x740A34u, 0x740A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740A3Cu;
label_740a3c:
    // 0x740a3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x740a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x740a40: 0xa382cd50  sb          $v0, -0x32B0($gp)
    ctx->pc = 0x740a40u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954320), (uint8_t)GPR_U32(ctx, 2));
label_740a44:
    // 0x740a44: 0xc187750  jal         func_61DD40
    ctx->pc = 0x740A44u;
    SET_GPR_U32(ctx, 31, 0x740A4Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x740A44u, 0x740A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740A4Cu;
label_740a4c:
    // 0x740a4c: 0x54400037  bnel        $v0, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x740A4Cu;
    {
        const bool branch_taken_0x740a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x740a4c) {
            ctx->pc = 0x740A50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x740A4Cu;
            // 0x740a50: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x740B2Cu;
            goto label_740b2c;
        }
    }
    ctx->pc = 0x740A54u;
    // 0x740a54: 0x9382cd50  lbu         $v0, -0x32B0($gp)
    ctx->pc = 0x740a54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954320)));
    // 0x740a58: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x740A58u;
    {
        const bool branch_taken_0x740a58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x740A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740A58u;
        // 0x740a5c: 0x9382cd51  lbu         $v0, -0x32AF($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954321)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740a58) {
            ctx->pc = 0x740AA0u;
            goto label_740aa0;
        }
    }
    ctx->pc = 0x740A60u;
    // 0x740a60: 0xc1cf908  jal         func_73E420
    ctx->pc = 0x740A60u;
    SET_GPR_U32(ctx, 31, 0x740A68u);
    ctx->pc = 0x740A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740A60u;
    // 0x740a64: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x73E420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73E420u, 0x740A60u, 0x740A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740A68u;
label_740a68:
    // 0x740a68: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x740a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x740a6c: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x740A6Cu;
    {
        const bool branch_taken_0x740a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x740a6c) {
            ctx->pc = 0x740A8Cu;
            goto label_740a8c;
        }
    }
    ctx->pc = 0x740A74u;
    // 0x740a74: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x740A74u;
    SET_GPR_U32(ctx, 31, 0x740A7Cu);
    ctx->pc = 0x740A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740A74u;
    // 0x740a78: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x740A74u, 0x740A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740A7Cu;
label_740a7c:
    // 0x740a7c: 0x8f83cd54  lw          $v1, -0x32AC($gp)
    ctx->pc = 0x740a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954324)));
    // 0x740a80: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x740a80u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x740a84: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x740A84u;
    {
        const bool branch_taken_0x740a84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x740A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740A84u;
        // 0x740a88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740a84) {
            ctx->pc = 0x740B24u;
            goto label_740b24;
        }
    }
    ctx->pc = 0x740A8Cu;
label_740a8c:
    // 0x740a8c: 0xc1cfa6a  jal         func_73E9A8
    ctx->pc = 0x740A8Cu;
    SET_GPR_U32(ctx, 31, 0x740A94u);
    ctx->pc = 0x740A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740A8Cu;
    // 0x740a90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73E9A8u, 0x740A8Cu, 0x740A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740A94u;
label_740a94:
    // 0x740a94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x740a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x740a98: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x740A98u;
    {
        const bool branch_taken_0x740a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x740A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740A98u;
        // 0x740a9c: 0xa382cd50  sb          $v0, -0x32B0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954320), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740a98) {
            ctx->pc = 0x740B28u;
            goto label_740b28;
        }
    }
    ctx->pc = 0x740AA0u;
label_740aa0:
    // 0x740aa0: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x740AA0u;
    {
        const bool branch_taken_0x740aa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x740aa0) {
            ctx->pc = 0x740AA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x740AA0u;
            // 0x740aa4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x740B2Cu;
            goto label_740b2c;
        }
    }
    ctx->pc = 0x740AA8u;
    // 0x740aa8: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x740AA8u;
    SET_GPR_U32(ctx, 31, 0x740AB0u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x740AA8u, 0x740AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740AB0u;
label_740ab0:
    // 0x740ab0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x740ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x740ab4: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x740AB4u;
    {
        const bool branch_taken_0x740ab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x740ab4) {
            ctx->pc = 0x740AD4u;
            goto label_740ad4;
        }
    }
    ctx->pc = 0x740ABCu;
    // 0x740abc: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x740ABCu;
    SET_GPR_U32(ctx, 31, 0x740AC4u);
    ctx->pc = 0x740AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740ABCu;
    // 0x740ac0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x740ABCu, 0x740AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740AC4u;
label_740ac4:
    // 0x740ac4: 0x8f83cd54  lw          $v1, -0x32AC($gp)
    ctx->pc = 0x740ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954324)));
    // 0x740ac8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x740ac8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x740acc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x740ACCu;
    {
        const bool branch_taken_0x740acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x740AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740ACCu;
        // 0x740ad0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740acc) {
            ctx->pc = 0x740AE4u;
            goto label_740ae4;
        }
    }
    ctx->pc = 0x740AD4u;
label_740ad4:
    // 0x740ad4: 0xc1cfbe2  jal         func_73EF88
    ctx->pc = 0x740AD4u;
    SET_GPR_U32(ctx, 31, 0x740ADCu);
    ctx->pc = 0x740AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740AD4u;
    // 0x740ad8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73EF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73EF88u, 0x740AD4u, 0x740ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740ADCu;
label_740adc:
    // 0x740adc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x740ADCu;
    {
        const bool branch_taken_0x740adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x740AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740ADCu;
        // 0x740ae0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740adc) {
            ctx->pc = 0x740B24u;
            goto label_740b24;
        }
    }
    ctx->pc = 0x740AE4u;
label_740ae4:
    // 0x740ae4: 0xc178416  jal         func_5E1058
    ctx->pc = 0x740AE4u;
    SET_GPR_U32(ctx, 31, 0x740AECu);
    ctx->pc = 0x740AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740AE4u;
    // 0x740ae8: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x740AE4u, 0x740AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740AECu;
label_740aec:
    // 0x740aec: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x740AECu;
    SET_GPR_U32(ctx, 31, 0x740AF4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x740AECu, 0x740AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740AF4u;
label_740af4:
    // 0x740af4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x740AF4u;
    {
        const bool branch_taken_0x740af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x740AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740AF4u;
        // 0x740af8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740af4) {
            ctx->pc = 0x740B08u;
            goto label_740b08;
        }
    }
    ctx->pc = 0x740AFCu;
    // 0x740afc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x740afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x740b00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x740B00u;
    {
        const bool branch_taken_0x740b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x740B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740B00u;
        // 0x740b04: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740b00) {
            ctx->pc = 0x740B0Cu;
            goto label_740b0c;
        }
    }
    ctx->pc = 0x740B08u;
label_740b08:
    // 0x740b08: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x740b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_740b0c:
    // 0x740b0c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x740b0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x740b10: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x740B10u;
    {
        const bool branch_taken_0x740b10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x740B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740B10u;
        // 0x740b14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740b10) {
            ctx->pc = 0x740B24u;
            goto label_740b24;
        }
    }
    ctx->pc = 0x740B18u;
    // 0x740b18: 0xc1cfbe2  jal         func_73EF88
    ctx->pc = 0x740B18u;
    SET_GPR_U32(ctx, 31, 0x740B20u);
    ctx->pc = 0x740B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740B18u;
    // 0x740b1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73EF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73EF88u, 0x740B18u, 0x740B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740B20u;
label_740b20:
    // 0x740b20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x740b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_740b24:
    // 0x740b24: 0xa382cd51  sb          $v0, -0x32AF($gp)
    ctx->pc = 0x740b24u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954321), (uint8_t)GPR_U32(ctx, 2));
label_740b28:
    // 0x740b28: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x740b28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_740b2c:
    // 0x740b2c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x740b2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_740b30:
    // 0x740b30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x740b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x740b34: 0x3e00008  jr          $ra
    ctx->pc = 0x740B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x740B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740B34u;
        // 0x740b38: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x740B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x740B3Cu;
    // 0x740b3c: 0x0  nop
    ctx->pc = 0x740b3cu;
    // NOP
}
