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

// Function: sub_005B6978
// Address: 0x5b6978 - 0x5b6ac8
void sub_005B6978_0x5b6978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B6978_0x5b6978");
#endif

    switch (ctx->pc) {
        case 0x5b6994u: goto label_5b6994;
        case 0x5b69a4u: goto label_5b69a4;
        case 0x5b69b4u: goto label_5b69b4;
        case 0x5b6a48u: goto label_5b6a48;
        case 0x5b6a54u: goto label_5b6a54;
        case 0x5b6a64u: goto label_5b6a64;
        default: break;
    }

    ctx->pc = 0x5b6978u;

    // 0x5b6978: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5b6978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5b697c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5b697cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5b6980: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5b6980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5b6984: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5b6984u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5b6988: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b6988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b698c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B698Cu;
    SET_GPR_U32(ctx, 31, 0x5B6994u);
    ctx->pc = 0x5B6990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B698Cu;
    // 0x5b6990: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B698Cu, 0x5B6994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6994u;
label_5b6994:
    // 0x5b6994: 0x1602002a  bne         $s0, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x5B6994u;
    {
        const bool branch_taken_0x5b6994 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5b6994) {
            ctx->pc = 0x5B6A40u;
            goto label_5b6a40;
        }
    }
    ctx->pc = 0x5B699Cu;
    // 0x5b699c: 0xc16b352  jal         func_5ACD48
    ctx->pc = 0x5B699Cu;
    SET_GPR_U32(ctx, 31, 0x5B69A4u);
    ctx->pc = 0x5B69A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B699Cu;
    // 0x5b69a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACD48u, 0x5B699Cu, 0x5B69A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B69A4u;
label_5b69a4:
    // 0x5b69a4: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x5B69A4u;
    {
        const bool branch_taken_0x5b69a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B69A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B69A4u;
        // 0x5b69a8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b69a4) {
            ctx->pc = 0x5B6AB0u;
            goto label_5b6ab0;
        }
    }
    ctx->pc = 0x5B69ACu;
    // 0x5b69ac: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5B69ACu;
    SET_GPR_U32(ctx, 31, 0x5B69B4u);
    ctx->pc = 0x5B69B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B69ACu;
    // 0x5b69b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5B69ACu, 0x5B69B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B69B4u;
label_5b69b4:
    // 0x5b69b4: 0x8c431554  lw          $v1, 0x1554($v0)
    ctx->pc = 0x5b69b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5460)));
    // 0x5b69b8: 0x28620044  slti        $v0, $v1, 0x44
    ctx->pc = 0x5b69b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)68) ? 1 : 0);
    // 0x5b69bc: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5B69BCu;
    {
        const bool branch_taken_0x5b69bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B69C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B69BCu;
        // 0x5b69c0: 0x28620042  slti        $v0, $v1, 0x42 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)66) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b69bc) {
            ctx->pc = 0x5B6A08u;
            goto label_5b6a08;
        }
    }
    ctx->pc = 0x5B69C4u;
    // 0x5b69c4: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x5B69C4u;
    {
        const bool branch_taken_0x5b69c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B69C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B69C4u;
        // 0x5b69c8: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b69c4) {
            ctx->pc = 0x5B6AA8u;
            goto label_5b6aa8;
        }
    }
    ctx->pc = 0x5B69CCu;
    // 0x5b69cc: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x5B69CCu;
    {
        const bool branch_taken_0x5b69cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B69D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B69CCu;
        // 0x5b69d0: 0x28620009  slti        $v0, $v1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b69cc) {
            ctx->pc = 0x5B6AA8u;
            goto label_5b6aa8;
        }
    }
    ctx->pc = 0x5B69D4u;
    // 0x5b69d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B69D4u;
    {
        const bool branch_taken_0x5b69d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B69D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B69D4u;
        // 0x5b69d8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b69d4) {
            ctx->pc = 0x5B69ECu;
            goto label_5b69ec;
        }
    }
    ctx->pc = 0x5B69DCu;
    // 0x5b69dc: 0x10620032  beq         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x5B69DCu;
    {
        const bool branch_taken_0x5b69dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B69E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B69DCu;
        // 0x5b69e0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b69dc) {
            ctx->pc = 0x5B6AA8u;
            goto label_5b6aa8;
        }
    }
    ctx->pc = 0x5B69E4u;
    // 0x5b69e4: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x5B69E4u;
    {
        const bool branch_taken_0x5b69e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B69E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B69E4u;
        // 0x5b69e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b69e4) {
            ctx->pc = 0x5B6AB4u;
            goto label_5b6ab4;
        }
    }
    ctx->pc = 0x5B69ECu;
label_5b69ec:
    // 0x5b69ec: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x5b69ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5b69f0: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x5B69F0u;
    {
        const bool branch_taken_0x5b69f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B69F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B69F0u;
        // 0x5b69f4: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b69f0) {
            ctx->pc = 0x5B6AA8u;
            goto label_5b6aa8;
        }
    }
    ctx->pc = 0x5B69F8u;
    // 0x5b69f8: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x5B69F8u;
    {
        const bool branch_taken_0x5b69f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B69FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B69F8u;
        // 0x5b69fc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b69f8) {
            ctx->pc = 0x5B6AA8u;
            goto label_5b6aa8;
        }
    }
    ctx->pc = 0x5B6A00u;
    // 0x5b6a00: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x5B6A00u;
    {
        const bool branch_taken_0x5b6a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6A00u;
        // 0x5b6a04: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6a00) {
            ctx->pc = 0x5B6AB4u;
            goto label_5b6ab4;
        }
    }
    ctx->pc = 0x5B6A08u;
label_5b6a08:
    // 0x5b6a08: 0x2862004a  slti        $v0, $v1, 0x4A
    ctx->pc = 0x5b6a08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)74) ? 1 : 0);
    // 0x5b6a0c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B6A0Cu;
    {
        const bool branch_taken_0x5b6a0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6A0Cu;
        // 0x5b6a10: 0x28620047  slti        $v0, $v1, 0x47 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)71) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6a0c) {
            ctx->pc = 0x5B6A2Cu;
            goto label_5b6a2c;
        }
    }
    ctx->pc = 0x5B6A14u;
    // 0x5b6a14: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x5B6A14u;
    {
        const bool branch_taken_0x5b6a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6A14u;
        // 0x5b6a18: 0x24020045  addiu       $v0, $zero, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6a14) {
            ctx->pc = 0x5B6AA8u;
            goto label_5b6aa8;
        }
    }
    ctx->pc = 0x5B6A1Cu;
    // 0x5b6a1c: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x5B6A1Cu;
    {
        const bool branch_taken_0x5b6a1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B6A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6A1Cu;
        // 0x5b6a20: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6a1c) {
            ctx->pc = 0x5B6AA8u;
            goto label_5b6aa8;
        }
    }
    ctx->pc = 0x5B6A24u;
    // 0x5b6a24: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x5B6A24u;
    {
        const bool branch_taken_0x5b6a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6A24u;
        // 0x5b6a28: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6a24) {
            ctx->pc = 0x5B6AB4u;
            goto label_5b6ab4;
        }
    }
    ctx->pc = 0x5B6A2Cu;
label_5b6a2c:
    // 0x5b6a2c: 0x2402008d  addiu       $v0, $zero, 0x8D
    ctx->pc = 0x5b6a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    // 0x5b6a30: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5B6A30u;
    {
        const bool branch_taken_0x5b6a30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B6A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6A30u;
        // 0x5b6a34: 0x24020110  addiu       $v0, $zero, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6a30) {
            ctx->pc = 0x5B6AA8u;
            goto label_5b6aa8;
        }
    }
    ctx->pc = 0x5B6A38u;
    // 0x5b6a38: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5B6A38u;
    {
        const bool branch_taken_0x5b6a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b6a38) {
            ctx->pc = 0x5B6AA0u;
            goto label_5b6aa0;
        }
    }
    ctx->pc = 0x5B6A40u;
label_5b6a40:
    // 0x5b6a40: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5B6A40u;
    SET_GPR_U32(ctx, 31, 0x5B6A48u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5B6A40u, 0x5B6A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6A48u;
label_5b6a48:
    // 0x5b6a48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5b6a48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b6a4c: 0xc16b364  jal         func_5ACD90
    ctx->pc = 0x5B6A4Cu;
    SET_GPR_U32(ctx, 31, 0x5B6A54u);
    ctx->pc = 0x5B6A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6A4Cu;
    // 0x5b6a50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACD90u, 0x5B6A4Cu, 0x5B6A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6A54u;
label_5b6a54:
    // 0x5b6a54: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5B6A54u;
    {
        const bool branch_taken_0x5b6a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B6A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6A54u;
        // 0x5b6a58: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6a54) {
            ctx->pc = 0x5B6AB0u;
            goto label_5b6ab0;
        }
    }
    ctx->pc = 0x5B6A5Cu;
    // 0x5b6a5c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5B6A5Cu;
    SET_GPR_U32(ctx, 31, 0x5B6A64u);
    ctx->pc = 0x5B6A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6A5Cu;
    // 0x5b6a60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5B6A5Cu, 0x5B6A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6A64u;
label_5b6a64:
    // 0x5b6a64: 0x8c431554  lw          $v1, 0x1554($v0)
    ctx->pc = 0x5b6a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5460)));
    // 0x5b6a68: 0x28620029  slti        $v0, $v1, 0x29
    ctx->pc = 0x5b6a68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x5b6a6c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5B6A6Cu;
    {
        const bool branch_taken_0x5b6a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6A6Cu;
        // 0x5b6a70: 0x28620027  slti        $v0, $v1, 0x27 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)39) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6a6c) {
            ctx->pc = 0x5B6A94u;
            goto label_5b6a94;
        }
    }
    ctx->pc = 0x5B6A74u;
    // 0x5b6a74: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5B6A74u;
    {
        const bool branch_taken_0x5b6a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6A74u;
        // 0x5b6a78: 0x28620008  slti        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6a74) {
            ctx->pc = 0x5B6AA8u;
            goto label_5b6aa8;
        }
    }
    ctx->pc = 0x5B6A7Cu;
    // 0x5b6a7c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5B6A7Cu;
    {
        const bool branch_taken_0x5b6a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6A7Cu;
        // 0x5b6a80: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6a7c) {
            ctx->pc = 0x5B6AACu;
            goto label_5b6aac;
        }
    }
    ctx->pc = 0x5B6A84u;
    // 0x5b6a84: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5B6A84u;
    {
        const bool branch_taken_0x5b6a84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B6A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6A84u;
        // 0x5b6a88: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6a84) {
            ctx->pc = 0x5B6AB0u;
            goto label_5b6ab0;
        }
    }
    ctx->pc = 0x5B6A8Cu;
    // 0x5b6a8c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5B6A8Cu;
    {
        const bool branch_taken_0x5b6a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6A8Cu;
        // 0x5b6a90: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6a8c) {
            ctx->pc = 0x5B6AACu;
            goto label_5b6aac;
        }
    }
    ctx->pc = 0x5B6A94u;
label_5b6a94:
    // 0x5b6a94: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x5b6a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x5b6a98: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B6A98u;
    {
        const bool branch_taken_0x5b6a98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B6A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6A98u;
        // 0x5b6a9c: 0x2402004a  addiu       $v0, $zero, 0x4A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6a98) {
            ctx->pc = 0x5B6AA8u;
            goto label_5b6aa8;
        }
    }
    ctx->pc = 0x5B6AA0u;
label_5b6aa0:
    // 0x5b6aa0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B6AA0u;
    {
        const bool branch_taken_0x5b6aa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B6AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6AA0u;
        // 0x5b6aa4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6aa0) {
            ctx->pc = 0x5B6AB0u;
            goto label_5b6ab0;
        }
    }
    ctx->pc = 0x5B6AA8u;
label_5b6aa8:
    // 0x5b6aa8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5b6aa8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5b6aac:
    // 0x5b6aac: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5b6aacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5b6ab0:
    // 0x5b6ab0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5b6ab0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5b6ab4:
    // 0x5b6ab4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5b6ab4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b6ab8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b6ab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b6abc: 0x3e00008  jr          $ra
    ctx->pc = 0x5B6ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B6AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6ABCu;
        // 0x5b6ac0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6AC4u;
    // 0x5b6ac4: 0x0  nop
    ctx->pc = 0x5b6ac4u;
    // NOP
}
