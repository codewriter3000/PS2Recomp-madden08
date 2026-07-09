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

// Function: FUN_00336c70
// Address: 0x336c70 - 0x336d30
void FUN_00336c70_0x336c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00336c70_0x336c70");
#endif

    switch (ctx->pc) {
        case 0x336c70u: goto label_336c70;
        case 0x336c74u: goto label_336c74;
        case 0x336c78u: goto label_336c78;
        case 0x336c7cu: goto label_336c7c;
        case 0x336c80u: goto label_336c80;
        case 0x336c84u: goto label_336c84;
        case 0x336c88u: goto label_336c88;
        case 0x336c8cu: goto label_336c8c;
        case 0x336c90u: goto label_336c90;
        case 0x336c94u: goto label_336c94;
        case 0x336c98u: goto label_336c98;
        case 0x336c9cu: goto label_336c9c;
        case 0x336ca0u: goto label_336ca0;
        case 0x336ca4u: goto label_336ca4;
        case 0x336ca8u: goto label_336ca8;
        case 0x336cacu: goto label_336cac;
        case 0x336cb0u: goto label_336cb0;
        case 0x336cb4u: goto label_336cb4;
        case 0x336cb8u: goto label_336cb8;
        case 0x336cbcu: goto label_336cbc;
        case 0x336cc0u: goto label_336cc0;
        case 0x336cc4u: goto label_336cc4;
        case 0x336cc8u: goto label_336cc8;
        case 0x336cccu: goto label_336ccc;
        case 0x336cd0u: goto label_336cd0;
        case 0x336cd4u: goto label_336cd4;
        case 0x336cd8u: goto label_336cd8;
        case 0x336cdcu: goto label_336cdc;
        case 0x336ce0u: goto label_336ce0;
        case 0x336ce4u: goto label_336ce4;
        case 0x336ce8u: goto label_336ce8;
        case 0x336cecu: goto label_336cec;
        case 0x336cf0u: goto label_336cf0;
        case 0x336cf4u: goto label_336cf4;
        case 0x336cf8u: goto label_336cf8;
        case 0x336cfcu: goto label_336cfc;
        case 0x336d00u: goto label_336d00;
        case 0x336d04u: goto label_336d04;
        case 0x336d08u: goto label_336d08;
        case 0x336d0cu: goto label_336d0c;
        case 0x336d10u: goto label_336d10;
        case 0x336d14u: goto label_336d14;
        case 0x336d18u: goto label_336d18;
        case 0x336d1cu: goto label_336d1c;
        case 0x336d20u: goto label_336d20;
        case 0x336d24u: goto label_336d24;
        case 0x336d28u: goto label_336d28;
        case 0x336d2cu: goto label_336d2c;
        default: break;
    }

    ctx->pc = 0x336c70u;

label_336c70:
    // 0x336c70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x336c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_336c74:
    // 0x336c74: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x336c74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_336c78:
    // 0x336c78: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x336c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_336c7c:
    // 0x336c7c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x336c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_336c80:
    // 0x336c80: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x336c80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_336c84:
    // 0x336c84: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x336c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_336c88:
    // 0x336c88: 0x261200dc  addiu       $s2, $s0, 0xDC
    ctx->pc = 0x336c88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 220));
label_336c8c:
    // 0x336c8c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x336c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_336c90:
    // 0x336c90: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x336c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_336c94:
    // 0x336c94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x336c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_336c98:
    // 0x336c98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x336c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_336c9c:
    // 0x336c9c: 0x2606005e  addiu       $a2, $s0, 0x5E
    ctx->pc = 0x336c9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 94));
label_336ca0:
    // 0x336ca0: 0x24a5d540  addiu       $a1, $a1, -0x2AC0
    ctx->pc = 0x336ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956352));
label_336ca4:
    // 0x336ca4: 0xc1eb8be  jal         func_7AE2F8
label_336ca8:
    if (ctx->pc == 0x336CA8u) {
        ctx->pc = 0x336CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336CA4u;
        // 0x336ca8: 0x261301b8  addiu       $s3, $s0, 0x1B8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 440));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336CACu;
        goto label_336cac;
    }
    ctx->pc = 0x336CA4u;
    SET_GPR_U32(ctx, 31, 0x336CACu);
    ctx->pc = 0x336CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336CA4u;
    // 0x336ca8: 0x261301b8  addiu       $s3, $s0, 0x1B8 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x336CA4u, 0x336CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336CACu;
label_336cac:
    // 0x336cac: 0x26110128  addiu       $s1, $s0, 0x128
    ctx->pc = 0x336cacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 296));
label_336cb0:
    // 0x336cb0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x336cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_336cb4:
    // 0x336cb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x336cb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336cb8:
    // 0x336cb8: 0xc1eb53a  jal         func_7AD4E8
label_336cbc:
    if (ctx->pc == 0x336CBCu) {
        ctx->pc = 0x336CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336CB8u;
        // 0x336cbc: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336CC0u;
        goto label_336cc0;
    }
    ctx->pc = 0x336CB8u;
    SET_GPR_U32(ctx, 31, 0x336CC0u);
    ctx->pc = 0x336CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336CB8u;
    // 0x336cbc: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x336CB8u, 0x336CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336CC0u;
label_336cc0:
    // 0x336cc0: 0xae1201b8  sw          $s2, 0x1B8($s0)
    ctx->pc = 0x336cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 440), GPR_U32(ctx, 18));
label_336cc4:
    // 0x336cc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x336cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_336cc8:
    // 0x336cc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x336cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_336ccc:
    // 0x336ccc: 0xc1eb53a  jal         func_7AD4E8
label_336cd0:
    if (ctx->pc == 0x336CD0u) {
        ctx->pc = 0x336CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336CCCu;
        // 0x336cd0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336CD4u;
        goto label_336cd4;
    }
    ctx->pc = 0x336CCCu;
    SET_GPR_U32(ctx, 31, 0x336CD4u);
    ctx->pc = 0x336CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x336CCCu;
    // 0x336cd0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x336CCCu, 0x336CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x336CD4u;
label_336cd4:
    // 0x336cd4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x336cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_336cd8:
    // 0x336cd8: 0xae130130  sw          $s3, 0x130($s0)
    ctx->pc = 0x336cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 19));
label_336cdc:
    // 0x336cdc: 0x8c6434f4  lw          $a0, 0x34F4($v1)
    ctx->pc = 0x336cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 13556)));
label_336ce0:
    // 0x336ce0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x336ce0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_336ce4:
    // 0x336ce4: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x336ce4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_336ce8:
    // 0x336ce8: 0x26050074  addiu       $a1, $s0, 0x74
    ctx->pc = 0x336ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
label_336cec:
    // 0x336cec: 0xae040128  sw          $a0, 0x128($s0)
    ctx->pc = 0x336cecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 4));
label_336cf0:
    // 0x336cf0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x336cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_336cf4:
    // 0x336cf4: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x336cf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_336cf8:
    // 0x336cf8: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x336cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_336cfc:
    // 0x336cfc: 0x60f809  jalr        $v1
label_336d00:
    if (ctx->pc == 0x336D00u) {
        ctx->pc = 0x336D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336CFCu;
        // 0x336d00: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336D04u;
        goto label_336d04;
    }
    ctx->pc = 0x336CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x336D04u);
        ctx->pc = 0x336D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336CFCu;
        // 0x336d00: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x336CFCu, 0x336D04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x336D04u;
label_336d04:
    // 0x336d04: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x336d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_336d08:
    // 0x336d08: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x336d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_336d0c:
    // 0x336d0c: 0xae020084  sw          $v0, 0x84($s0)
    ctx->pc = 0x336d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 2));
label_336d10:
    // 0x336d10: 0xae040080  sw          $a0, 0x80($s0)
    ctx->pc = 0x336d10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 4));
label_336d14:
    // 0x336d14: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x336d14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_336d18:
    // 0x336d18: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x336d18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_336d1c:
    // 0x336d1c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x336d1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_336d20:
    // 0x336d20: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x336d20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_336d24:
    // 0x336d24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x336d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_336d28:
    // 0x336d28: 0x3e00008  jr          $ra
label_336d2c:
    if (ctx->pc == 0x336D2Cu) {
        ctx->pc = 0x336D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336D28u;
        // 0x336d2c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x336D30u;
        goto label_fallthrough_0x336d28;
    }
    ctx->pc = 0x336D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x336D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x336D28u;
        // 0x336d2c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x336D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x336d28:
    ctx->pc = 0x336D30u;
}
