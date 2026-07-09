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

// Function: FUN_006becf0
// Address: 0x6becf0 - 0x6bede0
void FUN_006becf0_0x6becf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006becf0_0x6becf0");
#endif

    switch (ctx->pc) {
        case 0x6bed34u: goto label_6bed34;
        case 0x6bed48u: goto label_6bed48;
        case 0x6bed78u: goto label_6bed78;
        case 0x6beda0u: goto label_6beda0;
        case 0x6bedbcu: goto label_6bedbc;
        default: break;
    }

    ctx->pc = 0x6becf0u;

    // 0x6becf0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x6becf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x6becf4: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6becf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6becf8: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x6becf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x6becfc: 0x90504f00  lbu         $s0, 0x4F00($v0)
    ctx->pc = 0x6becfcu;
    SET_GPR_U32(ctx, 16, (uint8_t)FAST_READ8(0x8E4F00u));
    // 0x6bed00: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x6bed00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x6bed04: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x6bed04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x6bed08: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6bed08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bed0c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x6bed0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x6bed10: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6bed10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bed14: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x6bed14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bed18: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x6bed18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x6bed1c: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x6bed1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x6bed20: 0xa3b00000  sb          $s0, 0x0($sp)
    ctx->pc = 0x6bed20u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x6bed24: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x6bed24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x6bed28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6bed28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bed2c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6BED2Cu;
    SET_GPR_U32(ctx, 31, 0x6BED34u);
    ctx->pc = 0x6BED30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BED2Cu;
    // 0x6bed30: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6BED2Cu, 0x6BED34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BED34u;
label_6bed34:
    // 0x6bed34: 0xa3b00040  sb          $s0, 0x40($sp)
    ctx->pc = 0x6bed34u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 16));
    // 0x6bed38: 0x27a40041  addiu       $a0, $sp, 0x41
    ctx->pc = 0x6bed38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 65));
    // 0x6bed3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6bed3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bed40: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6BED40u;
    SET_GPR_U32(ctx, 31, 0x6BED48u);
    ctx->pc = 0x6BED44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BED40u;
    // 0x6bed44: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6BED40u, 0x6BED48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BED48u;
label_6bed48:
    // 0x6bed48: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6bed48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6bed4c: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x6bed4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6bed50: 0x90439068  lbu         $v1, -0x6F98($v0)
    ctx->pc = 0x6bed50u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x909068u));
    // 0x6bed54: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6bed54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6bed58: 0x24a54f08  addiu       $a1, $a1, 0x4F08
    ctx->pc = 0x6bed58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20232));
    // 0x6bed5c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x6bed5cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bed60: 0xa2830000  sb          $v1, 0x0($s4)
    ctx->pc = 0x6bed60u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6bed64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6bed64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bed68: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6bed68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bed6c: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x6bed6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x6bed70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6BED70u;
    SET_GPR_U32(ctx, 31, 0x6BED78u);
    ctx->pc = 0x6BED74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BED70u;
    // 0x6bed74: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6BED70u, 0x6BED78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BED78u;
label_6bed78:
    // 0x6bed78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6bed78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bed7c: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6BED7Cu;
    {
        const bool branch_taken_0x6bed7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BED7Cu;
        // 0x6bed80: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bed7c) {
            ctx->pc = 0x6BEDC0u;
            goto label_6bedc0;
        }
    }
    ctx->pc = 0x6BED84u;
    // 0x6bed84: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6bed84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6bed88: 0x8fa80060  lw          $t0, 0x60($sp)
    ctx->pc = 0x6bed88u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6bed8c: 0x24a54a48  addiu       $a1, $a1, 0x4A48
    ctx->pc = 0x6bed8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19016));
    // 0x6bed90: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6bed90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bed94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6bed94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bed98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6BED98u;
    SET_GPR_U32(ctx, 31, 0x6BEDA0u);
    ctx->pc = 0x6BED9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BED98u;
    // 0x6bed9c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6BED98u, 0x6BEDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BEDA0u;
label_6beda0:
    // 0x6beda0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6beda0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6beda4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6BEDA4u;
    {
        const bool branch_taken_0x6beda4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BEDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEDA4u;
        // 0x6beda8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6beda4) {
            ctx->pc = 0x6BEDC0u;
            goto label_6bedc0;
        }
    }
    ctx->pc = 0x6BEDACu;
    // 0x6bedac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6bedacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bedb0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6bedb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bedb4: 0xc1bbf3a  jal         func_6EFCE8
    ctx->pc = 0x6BEDB4u;
    SET_GPR_U32(ctx, 31, 0x6BEDBCu);
    ctx->pc = 0x6BEDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BEDB4u;
    // 0x6bedb8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EFCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EFCE8u, 0x6BEDB4u, 0x6BEDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BEDBCu;
label_6bedbc:
    // 0x6bedbc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6bedbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6bedc0:
    // 0x6bedc0: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x6bedc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6bedc4: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x6bedc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6bedc8: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x6bedc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6bedcc: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x6bedccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6bedd0: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x6bedd0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6bedd4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x6bedd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6bedd8: 0x3e00008  jr          $ra
    ctx->pc = 0x6BEDD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BEDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEDD8u;
        // 0x6beddc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BEDD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BEDE0u;
}
