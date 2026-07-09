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

// Function: sub_004589C8
// Address: 0x4589c8 - 0x458a80
void sub_004589C8_0x4589c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004589C8_0x4589c8");
#endif

    switch (ctx->pc) {
        case 0x4589c8u: goto label_4589c8;
        case 0x4589ccu: goto label_4589cc;
        case 0x4589d0u: goto label_4589d0;
        case 0x4589d4u: goto label_4589d4;
        case 0x4589d8u: goto label_4589d8;
        case 0x4589dcu: goto label_4589dc;
        case 0x4589e0u: goto label_4589e0;
        case 0x4589e4u: goto label_4589e4;
        case 0x4589e8u: goto label_4589e8;
        case 0x4589ecu: goto label_4589ec;
        case 0x4589f0u: goto label_4589f0;
        case 0x4589f4u: goto label_4589f4;
        case 0x4589f8u: goto label_4589f8;
        case 0x4589fcu: goto label_4589fc;
        case 0x458a00u: goto label_458a00;
        case 0x458a04u: goto label_458a04;
        case 0x458a08u: goto label_458a08;
        case 0x458a0cu: goto label_458a0c;
        case 0x458a10u: goto label_458a10;
        case 0x458a14u: goto label_458a14;
        case 0x458a18u: goto label_458a18;
        case 0x458a1cu: goto label_458a1c;
        case 0x458a20u: goto label_458a20;
        case 0x458a24u: goto label_458a24;
        case 0x458a28u: goto label_458a28;
        case 0x458a2cu: goto label_458a2c;
        case 0x458a30u: goto label_458a30;
        case 0x458a34u: goto label_458a34;
        case 0x458a38u: goto label_458a38;
        case 0x458a3cu: goto label_458a3c;
        case 0x458a40u: goto label_458a40;
        case 0x458a44u: goto label_458a44;
        case 0x458a48u: goto label_458a48;
        case 0x458a4cu: goto label_458a4c;
        case 0x458a50u: goto label_458a50;
        case 0x458a54u: goto label_458a54;
        case 0x458a58u: goto label_458a58;
        case 0x458a5cu: goto label_458a5c;
        case 0x458a60u: goto label_458a60;
        case 0x458a64u: goto label_458a64;
        case 0x458a68u: goto label_458a68;
        case 0x458a6cu: goto label_458a6c;
        case 0x458a70u: goto label_458a70;
        case 0x458a74u: goto label_458a74;
        case 0x458a78u: goto label_458a78;
        case 0x458a7cu: goto label_458a7c;
        default: break;
    }

    ctx->pc = 0x4589c8u;

label_4589c8:
    // 0x4589c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4589c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_4589cc:
    // 0x4589cc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4589ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_4589d0:
    // 0x4589d0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4589d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_4589d4:
    // 0x4589d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4589d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4589d8:
    // 0x4589d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4589d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_4589dc:
    // 0x4589dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4589dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4589e0:
    // 0x4589e0: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x4589e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_4589e4:
    // 0x4589e4: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x4589e4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_4589e8:
    // 0x4589e8: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x4589e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_4589ec:
    // 0x4589ec: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
label_4589f0:
    if (ctx->pc == 0x4589F0u) {
        ctx->pc = 0x4589F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4589ECu;
        // 0x4589f0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4589F4u;
        goto label_4589f4;
    }
    ctx->pc = 0x4589ECu;
    {
        const bool branch_taken_0x4589ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4589F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4589ECu;
        // 0x4589f0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4589ec) {
            ctx->pc = 0x458A68u;
            goto label_458a68;
        }
    }
    ctx->pc = 0x4589F4u;
label_4589f4:
    // 0x4589f4: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4589f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_4589f8:
    // 0x4589f8: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_4589fc:
    if (ctx->pc == 0x4589FCu) {
        ctx->pc = 0x4589FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4589F8u;
        // 0x4589fc: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458A00u;
        goto label_458a00;
    }
    ctx->pc = 0x4589F8u;
    {
        const bool branch_taken_0x4589f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4589FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4589F8u;
        // 0x4589fc: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4589f8) {
            ctx->pc = 0x458A6Cu;
            goto label_458a6c;
        }
    }
    ctx->pc = 0x458A00u;
label_458a00:
    // 0x458a00: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x458a00u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
label_458a04:
    // 0x458a04: 0x0  nop
    ctx->pc = 0x458a04u;
    // NOP
label_458a08:
    // 0x458a08: 0x8e500010  lw          $s0, 0x10($s2)
    ctx->pc = 0x458a08u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_458a0c:
    // 0x458a0c: 0x8e51001c  lw          $s1, 0x1C($s2)
    ctx->pc = 0x458a0cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_458a10:
    // 0x458a10: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x458a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_458a14:
    // 0x458a14: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x458a14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
label_458a18:
    // 0x458a18: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x458a18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_458a1c:
    // 0x458a1c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x458a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_458a20:
    // 0x458a20: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x458a20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_458a24:
    // 0x458a24: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x458a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_458a28:
    // 0x458a28: 0x40f809  jalr        $v0
label_458a2c:
    if (ctx->pc == 0x458A2Cu) {
        ctx->pc = 0x458A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458A28u;
        // 0x458a2c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458A30u;
        goto label_458a30;
    }
    ctx->pc = 0x458A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x458A30u);
        ctx->pc = 0x458A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458A28u;
        // 0x458a2c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458A28u, 0x458A30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x458A30u;
label_458a30:
    // 0x458a30: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x458a30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_458a34:
    // 0x458a34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x458a34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_458a38:
    // 0x458a38: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x458a38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_458a3c:
    // 0x458a3c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x458a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_458a40:
    // 0x458a40: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x458a40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_458a44:
    // 0x458a44: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x458a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_458a48:
    // 0x458a48: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x458a48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_458a4c:
    // 0x458a4c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x458a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_458a50:
    // 0x458a50: 0x60f809  jalr        $v1
label_458a54:
    if (ctx->pc == 0x458A54u) {
        ctx->pc = 0x458A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458A50u;
        // 0x458a54: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458A58u;
        goto label_458a58;
    }
    ctx->pc = 0x458A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x458A58u);
        ctx->pc = 0x458A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458A50u;
        // 0x458a54: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458A50u, 0x458A58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x458A58u;
label_458a58:
    // 0x458a58: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x458a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_458a5c:
    // 0x458a5c: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
label_458a60:
    if (ctx->pc == 0x458A60u) {
        ctx->pc = 0x458A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458A5Cu;
        // 0x458a60: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458A64u;
        goto label_458a64;
    }
    ctx->pc = 0x458A5Cu;
    {
        const bool branch_taken_0x458a5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x458A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458A5Cu;
        // 0x458a60: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x458a5c) {
            ctx->pc = 0x458A08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_458a08;
        }
    }
    ctx->pc = 0x458A64u;
label_458a64:
    // 0x458a64: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x458a64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_458a68:
    // 0x458a68: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x458a68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_458a6c:
    // 0x458a6c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x458a6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_458a70:
    // 0x458a70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x458a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_458a74:
    // 0x458a74: 0x3e00008  jr          $ra
label_458a78:
    if (ctx->pc == 0x458A78u) {
        ctx->pc = 0x458A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458A74u;
        // 0x458a78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458A7Cu;
        goto label_458a7c;
    }
    ctx->pc = 0x458A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x458A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458A74u;
        // 0x458a78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x458A7Cu;
label_458a7c:
    // 0x458a7c: 0x0  nop
    ctx->pc = 0x458a7cu;
    // NOP
}
