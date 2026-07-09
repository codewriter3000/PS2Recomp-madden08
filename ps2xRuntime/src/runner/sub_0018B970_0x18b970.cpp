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

// Function: sub_0018B970
// Address: 0x18b970 - 0x18ba80
void sub_0018B970_0x18b970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B970_0x18b970");
#endif

    switch (ctx->pc) {
        case 0x18b988u: goto label_18b988;
        case 0x18b9a4u: goto label_18b9a4;
        default: break;
    }

    ctx->pc = 0x18b970u;

    // 0x18b970: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x18b970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x18b974: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x18b974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x18b978: 0x8f90d668  lw          $s0, -0x2998($gp)
    ctx->pc = 0x18b978u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956648)));
    // 0x18b97c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18b97cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18b980: 0xc062d60  jal         func_18B580
    ctx->pc = 0x18B980u;
    SET_GPR_U32(ctx, 31, 0x18B988u);
    ctx->pc = 0x18B580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B580u, 0x18B980u, 0x18B988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B988u;
label_18b988:
    // 0x18b988: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x18b988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x18b98c: 0x451026  xor         $v0, $v0, $a1
    ctx->pc = 0x18b98cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 5));
    // 0x18b990: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x18b990u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x18b994: 0x54400036  bnel        $v0, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x18B994u;
    {
        const bool branch_taken_0x18b994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b994) {
            ctx->pc = 0x18B998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B994u;
            // 0x18b998: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BA70u;
            goto label_18ba70;
        }
    }
    ctx->pc = 0x18B99Cu;
    // 0x18b99c: 0xc062d90  jal         func_18B640
    ctx->pc = 0x18B99Cu;
    SET_GPR_U32(ctx, 31, 0x18B9A4u);
    ctx->pc = 0x18B9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B99Cu;
    // 0x18b9a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B640u, 0x18B99Cu, 0x18B9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B9A4u;
label_18b9a4:
    // 0x18b9a4: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x18b9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x18b9a8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x18b9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x18b9ac: 0x1462002d  bne         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x18B9ACu;
    {
        const bool branch_taken_0x18b9ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x18B9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B9ACu;
        // 0x18b9b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b9ac) {
            ctx->pc = 0x18BA64u;
            goto label_18ba64;
        }
    }
    ctx->pc = 0x18B9B4u;
    // 0x18b9b4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x18b9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18b9b8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x18b9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x18b9bc: 0x5462002a  bnel        $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x18B9BCu;
    {
        const bool branch_taken_0x18b9bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18b9bc) {
            ctx->pc = 0x18B9C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B9BCu;
            // 0x18b9c0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BA68u;
            goto label_18ba68;
        }
    }
    ctx->pc = 0x18B9C4u;
    // 0x18b9c4: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x18b9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18b9c8: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x18b9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x18b9cc: 0x54620026  bnel        $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x18B9CCu;
    {
        const bool branch_taken_0x18b9cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18b9cc) {
            ctx->pc = 0x18B9D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B9CCu;
            // 0x18b9d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BA68u;
            goto label_18ba68;
        }
    }
    ctx->pc = 0x18B9D4u;
    // 0x18b9d4: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x18b9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x18b9d8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x18b9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x18b9dc: 0x54620022  bnel        $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x18B9DCu;
    {
        const bool branch_taken_0x18b9dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18b9dc) {
            ctx->pc = 0x18B9E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B9DCu;
            // 0x18b9e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BA68u;
            goto label_18ba68;
        }
    }
    ctx->pc = 0x18B9E4u;
    // 0x18b9e4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x18b9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18b9e8: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x18b9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x18b9ec: 0x5462001e  bnel        $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x18B9ECu;
    {
        const bool branch_taken_0x18b9ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18b9ec) {
            ctx->pc = 0x18B9F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B9ECu;
            // 0x18b9f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BA68u;
            goto label_18ba68;
        }
    }
    ctx->pc = 0x18B9F4u;
    // 0x18b9f4: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x18b9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x18b9f8: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x18b9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x18b9fc: 0x5462001a  bnel        $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x18B9FCu;
    {
        const bool branch_taken_0x18b9fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18b9fc) {
            ctx->pc = 0x18BA00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B9FCu;
            // 0x18ba00: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BA68u;
            goto label_18ba68;
        }
    }
    ctx->pc = 0x18BA04u;
    // 0x18ba04: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x18ba04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x18ba08: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x18ba08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x18ba0c: 0x54620016  bnel        $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x18BA0Cu;
    {
        const bool branch_taken_0x18ba0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18ba0c) {
            ctx->pc = 0x18BA10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18BA0Cu;
            // 0x18ba10: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BA68u;
            goto label_18ba68;
        }
    }
    ctx->pc = 0x18BA14u;
    // 0x18ba14: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x18ba14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18ba18: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x18ba18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x18ba1c: 0x54620012  bnel        $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x18BA1Cu;
    {
        const bool branch_taken_0x18ba1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18ba1c) {
            ctx->pc = 0x18BA20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18BA1Cu;
            // 0x18ba20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BA68u;
            goto label_18ba68;
        }
    }
    ctx->pc = 0x18BA24u;
    // 0x18ba24: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x18ba24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x18ba28: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x18ba28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x18ba2c: 0x5462000e  bnel        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x18BA2Cu;
    {
        const bool branch_taken_0x18ba2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18ba2c) {
            ctx->pc = 0x18BA30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18BA2Cu;
            // 0x18ba30: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BA68u;
            goto label_18ba68;
        }
    }
    ctx->pc = 0x18BA34u;
    // 0x18ba34: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x18ba34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18ba38: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x18ba38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x18ba3c: 0x5462000a  bnel        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x18BA3Cu;
    {
        const bool branch_taken_0x18ba3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18ba3c) {
            ctx->pc = 0x18BA40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18BA3Cu;
            // 0x18ba40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BA68u;
            goto label_18ba68;
        }
    }
    ctx->pc = 0x18BA44u;
    // 0x18ba44: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x18ba44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x18ba48: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x18ba48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x18ba4c: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18BA4Cu;
    {
        const bool branch_taken_0x18ba4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18ba4c) {
            ctx->pc = 0x18BA50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18BA4Cu;
            // 0x18ba50: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BA68u;
            goto label_18ba68;
        }
    }
    ctx->pc = 0x18BA54u;
    // 0x18ba54: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x18ba54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x18ba58: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x18ba58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18ba5c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x18BA5Cu;
    {
        const bool branch_taken_0x18ba5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x18BA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BA5Cu;
        // 0x18ba60: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ba5c) {
            ctx->pc = 0x18BA6Cu;
            goto label_18ba6c;
        }
    }
    ctx->pc = 0x18BA64u;
label_18ba64:
    // 0x18ba64: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18ba64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18ba68:
    // 0x18ba68: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x18ba68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18ba6c:
    // 0x18ba6c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x18ba6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_18ba70:
    // 0x18ba70: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18ba70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18ba74: 0x3e00008  jr          $ra
    ctx->pc = 0x18BA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18BA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BA74u;
        // 0x18ba78: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BA74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BA7Cu;
    // 0x18ba7c: 0x0  nop
    ctx->pc = 0x18ba7cu;
    // NOP
}
