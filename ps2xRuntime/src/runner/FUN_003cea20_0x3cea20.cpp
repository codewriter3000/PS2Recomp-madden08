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

// Function: FUN_003cea20
// Address: 0x3cea20 - 0x3ceaf0
void FUN_003cea20_0x3cea20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cea20_0x3cea20");
#endif

    switch (ctx->pc) {
        case 0x3cea20u: goto label_3cea20;
        case 0x3cea24u: goto label_3cea24;
        case 0x3cea28u: goto label_3cea28;
        case 0x3cea2cu: goto label_3cea2c;
        case 0x3cea30u: goto label_3cea30;
        case 0x3cea34u: goto label_3cea34;
        case 0x3cea38u: goto label_3cea38;
        case 0x3cea3cu: goto label_3cea3c;
        case 0x3cea40u: goto label_3cea40;
        case 0x3cea44u: goto label_3cea44;
        case 0x3cea48u: goto label_3cea48;
        case 0x3cea4cu: goto label_3cea4c;
        case 0x3cea50u: goto label_3cea50;
        case 0x3cea54u: goto label_3cea54;
        case 0x3cea58u: goto label_3cea58;
        case 0x3cea5cu: goto label_3cea5c;
        case 0x3cea60u: goto label_3cea60;
        case 0x3cea64u: goto label_3cea64;
        case 0x3cea68u: goto label_3cea68;
        case 0x3cea6cu: goto label_3cea6c;
        case 0x3cea70u: goto label_3cea70;
        case 0x3cea74u: goto label_3cea74;
        case 0x3cea78u: goto label_3cea78;
        case 0x3cea7cu: goto label_3cea7c;
        case 0x3cea80u: goto label_3cea80;
        case 0x3cea84u: goto label_3cea84;
        case 0x3cea88u: goto label_3cea88;
        case 0x3cea8cu: goto label_3cea8c;
        case 0x3cea90u: goto label_3cea90;
        case 0x3cea94u: goto label_3cea94;
        case 0x3cea98u: goto label_3cea98;
        case 0x3cea9cu: goto label_3cea9c;
        case 0x3ceaa0u: goto label_3ceaa0;
        case 0x3ceaa4u: goto label_3ceaa4;
        case 0x3ceaa8u: goto label_3ceaa8;
        case 0x3ceaacu: goto label_3ceaac;
        case 0x3ceab0u: goto label_3ceab0;
        case 0x3ceab4u: goto label_3ceab4;
        case 0x3ceab8u: goto label_3ceab8;
        case 0x3ceabcu: goto label_3ceabc;
        case 0x3ceac0u: goto label_3ceac0;
        case 0x3ceac4u: goto label_3ceac4;
        case 0x3ceac8u: goto label_3ceac8;
        case 0x3ceaccu: goto label_3ceacc;
        case 0x3cead0u: goto label_3cead0;
        case 0x3cead4u: goto label_3cead4;
        case 0x3cead8u: goto label_3cead8;
        case 0x3ceadcu: goto label_3ceadc;
        case 0x3ceae0u: goto label_3ceae0;
        case 0x3ceae4u: goto label_3ceae4;
        case 0x3ceae8u: goto label_3ceae8;
        case 0x3ceaecu: goto label_3ceaec;
        default: break;
    }

    ctx->pc = 0x3cea20u;

label_3cea20:
    // 0x3cea20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cea20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cea24:
    // 0x3cea24: 0x8f834b38  lw          $v1, 0x4B38($gp)
    ctx->pc = 0x3cea24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3cea28:
    // 0x3cea28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cea28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cea2c:
    // 0x3cea2c: 0x24a5001e  addiu       $a1, $a1, 0x1E
    ctx->pc = 0x3cea2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30));
label_3cea30:
    // 0x3cea30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cea30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cea34:
    // 0x3cea34: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3cea34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3cea38:
    // 0x3cea38: 0x2ca2001f  sltiu       $v0, $a1, 0x1F
    ctx->pc = 0x3cea38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
label_3cea3c:
    // 0x3cea3c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_3cea40:
    if (ctx->pc == 0x3CEA40u) {
        ctx->pc = 0x3CEA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEA3Cu;
        // 0x3cea40: 0x8c66000c  lw          $a2, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEA44u;
        goto label_3cea44;
    }
    ctx->pc = 0x3CEA3Cu;
    {
        const bool branch_taken_0x3cea3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEA3Cu;
        // 0x3cea40: 0x8c66000c  lw          $a2, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cea3c) {
            ctx->pc = 0x3CEAC0u;
            goto label_3ceac0;
        }
    }
    ctx->pc = 0x3CEA44u;
label_3cea44:
    // 0x3cea44: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3cea44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3cea48:
    // 0x3cea48: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x3cea48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_3cea4c:
    // 0x3cea4c: 0x2442b2b0  addiu       $v0, $v0, -0x4D50
    ctx->pc = 0x3cea4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947504));
label_3cea50:
    // 0x3cea50: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3cea50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3cea54:
    // 0x3cea54: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3cea54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3cea58:
    // 0x3cea58: 0x800008  jr          $a0
label_3cea5c:
    if (ctx->pc == 0x3CEA5Cu) {
        ctx->pc = 0x3CEA60u;
        goto label_3cea60;
    }
    ctx->pc = 0x3CEA58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3CEA60u: goto label_3cea60;
            case 0x3CEA6Cu: goto label_3cea6c;
            case 0x3CEA78u: goto label_3cea78;
            case 0x3CEA84u: goto label_3cea84;
            case 0x3CEA9Cu: goto label_3cea9c;
            case 0x3CEAC0u: goto label_3ceac0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEA58u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3CEA60u;
label_3cea60:
    // 0x3cea60: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cea60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cea64:
    // 0x3cea64: 0x1000000f  b           . + 4 + (0xF << 2)
label_3cea68:
    if (ctx->pc == 0x3CEA68u) {
        ctx->pc = 0x3CEA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEA64u;
        // 0x3cea68: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEA6Cu;
        goto label_3cea6c;
    }
    ctx->pc = 0x3CEA64u;
    {
        const bool branch_taken_0x3cea64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEA64u;
        // 0x3cea68: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cea64) {
            ctx->pc = 0x3CEAA4u;
            goto label_3ceaa4;
        }
    }
    ctx->pc = 0x3CEA6Cu;
label_3cea6c:
    // 0x3cea6c: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cea6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cea70:
    // 0x3cea70: 0x1000000c  b           . + 4 + (0xC << 2)
label_3cea74:
    if (ctx->pc == 0x3CEA74u) {
        ctx->pc = 0x3CEA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEA70u;
        // 0x3cea74: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEA78u;
        goto label_3cea78;
    }
    ctx->pc = 0x3CEA70u;
    {
        const bool branch_taken_0x3cea70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEA70u;
        // 0x3cea74: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cea70) {
            ctx->pc = 0x3CEAA4u;
            goto label_3ceaa4;
        }
    }
    ctx->pc = 0x3CEA78u;
label_3cea78:
    // 0x3cea78: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cea78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cea7c:
    // 0x3cea7c: 0x10000009  b           . + 4 + (0x9 << 2)
label_3cea80:
    if (ctx->pc == 0x3CEA80u) {
        ctx->pc = 0x3CEA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEA7Cu;
        // 0x3cea80: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEA84u;
        goto label_3cea84;
    }
    ctx->pc = 0x3CEA7Cu;
    {
        const bool branch_taken_0x3cea7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEA7Cu;
        // 0x3cea80: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cea7c) {
            ctx->pc = 0x3CEAA4u;
            goto label_3ceaa4;
        }
    }
    ctx->pc = 0x3CEA84u;
label_3cea84:
    // 0x3cea84: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x3cea84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3cea88:
    // 0x3cea88: 0xc0f32aa  jal         func_3CCAA8
label_3cea8c:
    if (ctx->pc == 0x3CEA8Cu) {
        ctx->pc = 0x3CEA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEA88u;
        // 0x3cea8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEA90u;
        goto label_3cea90;
    }
    ctx->pc = 0x3CEA88u;
    SET_GPR_U32(ctx, 31, 0x3CEA90u);
    ctx->pc = 0x3CEA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CEA88u;
    // 0x3cea8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCAA8u, 0x3CEA88u, 0x3CEA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CEA90u;
label_3cea90:
    // 0x3cea90: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cea90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cea94:
    // 0x3cea94: 0x10000003  b           . + 4 + (0x3 << 2)
label_3cea98:
    if (ctx->pc == 0x3CEA98u) {
        ctx->pc = 0x3CEA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEA94u;
        // 0x3cea98: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEA9Cu;
        goto label_3cea9c;
    }
    ctx->pc = 0x3CEA94u;
    {
        const bool branch_taken_0x3cea94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEA94u;
        // 0x3cea98: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cea94) {
            ctx->pc = 0x3CEAA4u;
            goto label_3ceaa4;
        }
    }
    ctx->pc = 0x3CEA9Cu;
label_3cea9c:
    // 0x3cea9c: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cea9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ceaa0:
    // 0x3ceaa0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3ceaa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3ceaa4:
    // 0x3ceaa4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ceaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ceaa8:
    // 0x3ceaa8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ceaa8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ceaac:
    // 0x3ceaac: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ceaacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ceab0:
    // 0x3ceab0: 0x60f809  jalr        $v1
label_3ceab4:
    if (ctx->pc == 0x3CEAB4u) {
        ctx->pc = 0x3CEAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEAB0u;
        // 0x3ceab4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEAB8u;
        goto label_3ceab8;
    }
    ctx->pc = 0x3CEAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CEAB8u);
        ctx->pc = 0x3CEAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEAB0u;
        // 0x3ceab4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEAB0u, 0x3CEAB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CEAB8u;
label_3ceab8:
    // 0x3ceab8: 0x10000009  b           . + 4 + (0x9 << 2)
label_3ceabc:
    if (ctx->pc == 0x3CEABCu) {
        ctx->pc = 0x3CEABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEAB8u;
        // 0x3ceabc: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEAC0u;
        goto label_3ceac0;
    }
    ctx->pc = 0x3CEAB8u;
    {
        const bool branch_taken_0x3ceab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEAB8u;
        // 0x3ceabc: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ceab8) {
            ctx->pc = 0x3CEAE0u;
            goto label_3ceae0;
        }
    }
    ctx->pc = 0x3CEAC0u;
label_3ceac0:
    // 0x3ceac0: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ceac0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ceac4:
    // 0x3ceac4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ceac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ceac8:
    // 0x3ceac8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ceac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ceacc:
    // 0x3ceacc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ceaccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cead0:
    // 0x3cead0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cead0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cead4:
    // 0x3cead4: 0x60f809  jalr        $v1
label_3cead8:
    if (ctx->pc == 0x3CEAD8u) {
        ctx->pc = 0x3CEAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEAD4u;
        // 0x3cead8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEADCu;
        goto label_3ceadc;
    }
    ctx->pc = 0x3CEAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CEADCu);
        ctx->pc = 0x3CEAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEAD4u;
        // 0x3cead8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEAD4u, 0x3CEADCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CEADCu;
label_3ceadc:
    // 0x3ceadc: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3ceadcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3ceae0:
    // 0x3ceae0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ceae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ceae4:
    // 0x3ceae4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ceae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ceae8:
    // 0x3ceae8: 0x3e00008  jr          $ra
label_3ceaec:
    if (ctx->pc == 0x3CEAECu) {
        ctx->pc = 0x3CEAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEAE8u;
        // 0x3ceaec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEAF0u;
        goto label_fallthrough_0x3ceae8;
    }
    ctx->pc = 0x3CEAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CEAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEAE8u;
        // 0x3ceaec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEAE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ceae8:
    ctx->pc = 0x3CEAF0u;
}
