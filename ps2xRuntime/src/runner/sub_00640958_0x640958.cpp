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

// Function: sub_00640958
// Address: 0x640958 - 0x640a60
void sub_00640958_0x640958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00640958_0x640958");
#endif

    switch (ctx->pc) {
        case 0x640a00u: goto label_640a00;
        default: break;
    }

    ctx->pc = 0x640958u;

    // 0x640958: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x640958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x64095c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x64095cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x640960: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x640960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x640964: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x640964u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x640968: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x640968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x64096c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x64096cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640970: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x640970u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x640974: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x640974u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x640978: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x640978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x64097c: 0x3c024449  lui         $v0, 0x4449
    ctx->pc = 0x64097cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17481 << 16));
    // 0x640980: 0x34424754  ori         $v0, $v0, 0x4754
    ctx->pc = 0x640980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18260);
    // 0x640984: 0x8f899ff8  lw          $t1, -0x6008($gp)
    ctx->pc = 0x640984u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942712)));
    // 0x640988: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x640988u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x64098c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x64098cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x640990: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x640990u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x640994: 0xafa90024  sw          $t1, 0x24($sp)
    ctx->pc = 0x640994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 9));
    // 0x640998: 0x9183c  dsll32      $v1, $t1, 0
    ctx->pc = 0x640998u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) << (32 + 0));
    // 0x64099c: 0xad070004  sw          $a3, 0x4($t0)
    ctx->pc = 0x64099cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 7));
    // 0x6409a0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x6409a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x6409a4: 0xad070008  sw          $a3, 0x8($t0)
    ctx->pc = 0x6409a4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 7));
    // 0x6409a8: 0x34a50003  ori         $a1, $a1, 0x3
    ctx->pc = 0x6409a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)3);
    // 0x6409ac: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x6409acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x6409b0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6409b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6409b4: 0xacc50020  sw          $a1, 0x20($a2)
    ctx->pc = 0x6409b4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 5));
    // 0x6409b8: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x6409b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x6409bc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6409bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6409c0: 0xffa30048  sd          $v1, 0x48($sp)
    ctx->pc = 0x6409c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 3));
    // 0x6409c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6409c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6409c8: 0xacc50010  sw          $a1, 0x10($a2)
    ctx->pc = 0x6409c8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 5));
    // 0x6409cc: 0x27a3000c  addiu       $v1, $sp, 0xC
    ctx->pc = 0x6409ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x6409d0: 0xafa40058  sw          $a0, 0x58($sp)
    ctx->pc = 0x6409d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
    // 0x6409d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6409d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6409d8: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x6409d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x6409dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6409dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6409e0: 0xafa7000c  sw          $a3, 0xC($sp)
    ctx->pc = 0x6409e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
    // 0x6409e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6409e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6409e8: 0xafa90000  sw          $t1, 0x0($sp)
    ctx->pc = 0x6409e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
    // 0x6409ec: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x6409ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6409f0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6409f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x6409f4: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x6409f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x6409f8: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x6409F8u;
    SET_GPR_U32(ctx, 31, 0x640A00u);
    ctx->pc = 0x6409FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6409F8u;
    // 0x6409fc: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x6409F8u, 0x640A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x640A00u;
label_640a00:
    // 0x640a00: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x640a00u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640a04: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x640A04u;
    {
        const bool branch_taken_0x640a04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x640A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640A04u;
        // 0x640a08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640a04) {
            ctx->pc = 0x640A28u;
            goto label_640a28;
        }
    }
    ctx->pc = 0x640A0Cu;
    // 0x640a0c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x640a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x640a10: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x640A10u;
    {
        const bool branch_taken_0x640a10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x640A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640A10u;
        // 0x640a14: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640a10) {
            ctx->pc = 0x640A28u;
            goto label_640a28;
        }
    }
    ctx->pc = 0x640A18u;
    // 0x640a18: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x640A18u;
    {
        const bool branch_taken_0x640a18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x640A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640A18u;
        // 0x640a1c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640a18) {
            ctx->pc = 0x640A28u;
            goto label_640a28;
        }
    }
    ctx->pc = 0x640A20u;
    // 0x640a20: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x640A20u;
    {
        const bool branch_taken_0x640a20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x640A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640A20u;
        // 0x640a24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640a20) {
            ctx->pc = 0x640A30u;
            goto label_640a30;
        }
    }
    ctx->pc = 0x640A28u;
label_640a28:
    // 0x640a28: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x640a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x640a2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x640a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_640a30:
    // 0x640a30: 0x54820006  bnel        $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x640A30u;
    {
        const bool branch_taken_0x640a30 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x640a30) {
            ctx->pc = 0x640A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x640A30u;
            // 0x640a34: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x640A4Cu;
            goto label_640a4c;
        }
    }
    ctx->pc = 0x640A38u;
    // 0x640a38: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x640A38u;
    {
        const bool branch_taken_0x640a38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x640a38) {
            ctx->pc = 0x640A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x640A38u;
            // 0x640a3c: 0x24030084  addiu       $v1, $zero, 0x84 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
            ctx->in_delay_slot = false;
            ctx->pc = 0x640A48u;
            goto label_640a48;
        }
    }
    ctx->pc = 0x640A40u;
    // 0x640a40: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x640a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x640a44: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x640a44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_640a48:
    // 0x640a48: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x640a48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_640a4c:
    // 0x640a4c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x640a4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640a50: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x640a50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x640a54: 0x3e00008  jr          $ra
    ctx->pc = 0x640A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x640A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640A54u;
        // 0x640a58: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x640A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x640A5Cu;
    // 0x640a5c: 0x0  nop
    ctx->pc = 0x640a5cu;
    // NOP
}
