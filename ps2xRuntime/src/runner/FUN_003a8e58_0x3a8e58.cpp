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

// Function: FUN_003a8e58
// Address: 0x3a8e58 - 0x3a8f80
void FUN_003a8e58_0x3a8e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a8e58_0x3a8e58");
#endif

    switch (ctx->pc) {
        case 0x3a8e58u: goto label_3a8e58;
        case 0x3a8e5cu: goto label_3a8e5c;
        case 0x3a8e60u: goto label_3a8e60;
        case 0x3a8e64u: goto label_3a8e64;
        case 0x3a8e68u: goto label_3a8e68;
        case 0x3a8e6cu: goto label_3a8e6c;
        case 0x3a8e70u: goto label_3a8e70;
        case 0x3a8e74u: goto label_3a8e74;
        case 0x3a8e78u: goto label_3a8e78;
        case 0x3a8e7cu: goto label_3a8e7c;
        case 0x3a8e80u: goto label_3a8e80;
        case 0x3a8e84u: goto label_3a8e84;
        case 0x3a8e88u: goto label_3a8e88;
        case 0x3a8e8cu: goto label_3a8e8c;
        case 0x3a8e90u: goto label_3a8e90;
        case 0x3a8e94u: goto label_3a8e94;
        case 0x3a8e98u: goto label_3a8e98;
        case 0x3a8e9cu: goto label_3a8e9c;
        case 0x3a8ea0u: goto label_3a8ea0;
        case 0x3a8ea4u: goto label_3a8ea4;
        case 0x3a8ea8u: goto label_3a8ea8;
        case 0x3a8eacu: goto label_3a8eac;
        case 0x3a8eb0u: goto label_3a8eb0;
        case 0x3a8eb4u: goto label_3a8eb4;
        case 0x3a8eb8u: goto label_3a8eb8;
        case 0x3a8ebcu: goto label_3a8ebc;
        case 0x3a8ec0u: goto label_3a8ec0;
        case 0x3a8ec4u: goto label_3a8ec4;
        case 0x3a8ec8u: goto label_3a8ec8;
        case 0x3a8eccu: goto label_3a8ecc;
        case 0x3a8ed0u: goto label_3a8ed0;
        case 0x3a8ed4u: goto label_3a8ed4;
        case 0x3a8ed8u: goto label_3a8ed8;
        case 0x3a8edcu: goto label_3a8edc;
        case 0x3a8ee0u: goto label_3a8ee0;
        case 0x3a8ee4u: goto label_3a8ee4;
        case 0x3a8ee8u: goto label_3a8ee8;
        case 0x3a8eecu: goto label_3a8eec;
        case 0x3a8ef0u: goto label_3a8ef0;
        case 0x3a8ef4u: goto label_3a8ef4;
        case 0x3a8ef8u: goto label_3a8ef8;
        case 0x3a8efcu: goto label_3a8efc;
        case 0x3a8f00u: goto label_3a8f00;
        case 0x3a8f04u: goto label_3a8f04;
        case 0x3a8f08u: goto label_3a8f08;
        case 0x3a8f0cu: goto label_3a8f0c;
        case 0x3a8f10u: goto label_3a8f10;
        case 0x3a8f14u: goto label_3a8f14;
        case 0x3a8f18u: goto label_3a8f18;
        case 0x3a8f1cu: goto label_3a8f1c;
        case 0x3a8f20u: goto label_3a8f20;
        case 0x3a8f24u: goto label_3a8f24;
        case 0x3a8f28u: goto label_3a8f28;
        case 0x3a8f2cu: goto label_3a8f2c;
        case 0x3a8f30u: goto label_3a8f30;
        case 0x3a8f34u: goto label_3a8f34;
        case 0x3a8f38u: goto label_3a8f38;
        case 0x3a8f3cu: goto label_3a8f3c;
        case 0x3a8f40u: goto label_3a8f40;
        case 0x3a8f44u: goto label_3a8f44;
        case 0x3a8f48u: goto label_3a8f48;
        case 0x3a8f4cu: goto label_3a8f4c;
        case 0x3a8f50u: goto label_3a8f50;
        case 0x3a8f54u: goto label_3a8f54;
        case 0x3a8f58u: goto label_3a8f58;
        case 0x3a8f5cu: goto label_3a8f5c;
        case 0x3a8f60u: goto label_3a8f60;
        case 0x3a8f64u: goto label_3a8f64;
        case 0x3a8f68u: goto label_3a8f68;
        case 0x3a8f6cu: goto label_3a8f6c;
        case 0x3a8f70u: goto label_3a8f70;
        case 0x3a8f74u: goto label_3a8f74;
        case 0x3a8f78u: goto label_3a8f78;
        case 0x3a8f7cu: goto label_3a8f7c;
        default: break;
    }

    ctx->pc = 0x3a8e58u;

label_3a8e58:
    // 0x3a8e58: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3a8e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3a8e5c:
    // 0x3a8e5c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3a8e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_3a8e60:
    // 0x3a8e60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a8e60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a8e64:
    // 0x3a8e64: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3a8e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3a8e68:
    // 0x3a8e68: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3a8e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_3a8e6c:
    // 0x3a8e6c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3a8e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_3a8e70:
    // 0x3a8e70: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3a8e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_3a8e74:
    // 0x3a8e74: 0xc0ca8d8  jal         func_32A360
label_3a8e78:
    if (ctx->pc == 0x3A8E78u) {
        ctx->pc = 0x3A8E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8E74u;
        // 0x3a8e78: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8E7Cu;
        goto label_3a8e7c;
    }
    ctx->pc = 0x3A8E74u;
    SET_GPR_U32(ctx, 31, 0x3A8E7Cu);
    ctx->pc = 0x3A8E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8E74u;
    // 0x3a8e78: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A360u, 0x3A8E74u, 0x3A8E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8E7Cu;
label_3a8e7c:
    // 0x3a8e7c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3a8e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3a8e80:
    // 0x3a8e80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a8e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a8e84:
    // 0x3a8e84: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3a8e84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a8e88:
    // 0x3a8e88: 0xc0c9d30  jal         func_3274C0
label_3a8e8c:
    if (ctx->pc == 0x3A8E8Cu) {
        ctx->pc = 0x3A8E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8E88u;
        // 0x3a8e8c: 0x24a514b8  addiu       $a1, $a1, 0x14B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8E90u;
        goto label_3a8e90;
    }
    ctx->pc = 0x3A8E88u;
    SET_GPR_U32(ctx, 31, 0x3A8E90u);
    ctx->pc = 0x3A8E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8E88u;
    // 0x3a8e8c: 0x24a514b8  addiu       $a1, $a1, 0x14B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A8E88u, 0x3A8E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8E90u;
label_3a8e90:
    // 0x3a8e90: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x3a8e90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a8e94:
    // 0x3a8e94: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a8e94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a8e98:
    // 0x3a8e98: 0x24a55148  addiu       $a1, $a1, 0x5148
    ctx->pc = 0x3a8e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20808));
label_3a8e9c:
    // 0x3a8e9c: 0xc0c9d30  jal         func_3274C0
label_3a8ea0:
    if (ctx->pc == 0x3A8EA0u) {
        ctx->pc = 0x3A8EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8E9Cu;
        // 0x3a8ea0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8EA4u;
        goto label_3a8ea4;
    }
    ctx->pc = 0x3A8E9Cu;
    SET_GPR_U32(ctx, 31, 0x3A8EA4u);
    ctx->pc = 0x3A8EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8E9Cu;
    // 0x3a8ea0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A8E9Cu, 0x3A8EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8EA4u;
label_3a8ea4:
    // 0x3a8ea4: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x3a8ea4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3a8ea8:
    // 0x3a8ea8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3a8ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3a8eac:
    // 0x3a8eac: 0x24a514c0  addiu       $a1, $a1, 0x14C0
    ctx->pc = 0x3a8eacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5312));
label_3a8eb0:
    // 0x3a8eb0: 0xc0c9d30  jal         func_3274C0
label_3a8eb4:
    if (ctx->pc == 0x3A8EB4u) {
        ctx->pc = 0x3A8EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8EB0u;
        // 0x3a8eb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8EB8u;
        goto label_3a8eb8;
    }
    ctx->pc = 0x3A8EB0u;
    SET_GPR_U32(ctx, 31, 0x3A8EB8u);
    ctx->pc = 0x3A8EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8EB0u;
    // 0x3a8eb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A8EB0u, 0x3A8EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8EB8u;
label_3a8eb8:
    // 0x3a8eb8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a8eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a8ebc:
    // 0x3a8ebc: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3a8ebcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3a8ec0:
    // 0x3a8ec0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3a8ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3a8ec4:
    // 0x3a8ec4: 0x40f809  jalr        $v0
label_3a8ec8:
    if (ctx->pc == 0x3A8EC8u) {
        ctx->pc = 0x3A8EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8EC4u;
        // 0x3a8ec8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8ECCu;
        goto label_3a8ecc;
    }
    ctx->pc = 0x3A8EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A8ECCu);
        ctx->pc = 0x3A8EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8EC4u;
        // 0x3a8ec8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8EC4u, 0x3A8ECCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A8ECCu;
label_3a8ecc:
    // 0x3a8ecc: 0xc0e950e  jal         func_3A5438
label_3a8ed0:
    if (ctx->pc == 0x3A8ED0u) {
        ctx->pc = 0x3A8ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8ECCu;
        // 0x3a8ed0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8ED4u;
        goto label_3a8ed4;
    }
    ctx->pc = 0x3A8ECCu;
    SET_GPR_U32(ctx, 31, 0x3A8ED4u);
    ctx->pc = 0x3A8ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8ECCu;
    // 0x3a8ed0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3A8ECCu, 0x3A8ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8ED4u;
label_3a8ed4:
    // 0x3a8ed4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3a8ed4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a8ed8:
    // 0x3a8ed8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a8ed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a8edc:
    // 0x3a8edc: 0xc0ca932  jal         func_32A4C8
label_3a8ee0:
    if (ctx->pc == 0x3A8EE0u) {
        ctx->pc = 0x3A8EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8EDCu;
        // 0x3a8ee0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8EE4u;
        goto label_3a8ee4;
    }
    ctx->pc = 0x3A8EDCu;
    SET_GPR_U32(ctx, 31, 0x3A8EE4u);
    ctx->pc = 0x3A8EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8EDCu;
    // 0x3a8ee0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A8EDCu, 0x3A8EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8EE4u;
label_3a8ee4:
    // 0x3a8ee4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a8ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a8ee8:
    // 0x3a8ee8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a8ee8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a8eec:
    // 0x3a8eec: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3a8eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a8ef0:
    // 0x3a8ef0: 0x40f809  jalr        $v0
label_3a8ef4:
    if (ctx->pc == 0x3A8EF4u) {
        ctx->pc = 0x3A8EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8EF0u;
        // 0x3a8ef4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8EF8u;
        goto label_3a8ef8;
    }
    ctx->pc = 0x3A8EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A8EF8u);
        ctx->pc = 0x3A8EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8EF0u;
        // 0x3a8ef4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8EF0u, 0x3A8EF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A8EF8u;
label_3a8ef8:
    // 0x3a8ef8: 0xc0e9520  jal         func_3A5480
label_3a8efc:
    if (ctx->pc == 0x3A8EFCu) {
        ctx->pc = 0x3A8EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8EF8u;
        // 0x3a8efc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8F00u;
        goto label_3a8f00;
    }
    ctx->pc = 0x3A8EF8u;
    SET_GPR_U32(ctx, 31, 0x3A8F00u);
    ctx->pc = 0x3A8EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8EF8u;
    // 0x3a8efc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A8EF8u, 0x3A8F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8F00u;
label_3a8f00:
    // 0x3a8f00: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3a8f00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3a8f04:
    // 0x3a8f04: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a8f04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a8f08:
    // 0x3a8f08: 0xc0ca932  jal         func_32A4C8
label_3a8f0c:
    if (ctx->pc == 0x3A8F0Cu) {
        ctx->pc = 0x3A8F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8F08u;
        // 0x3a8f0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8F10u;
        goto label_3a8f10;
    }
    ctx->pc = 0x3A8F08u;
    SET_GPR_U32(ctx, 31, 0x3A8F10u);
    ctx->pc = 0x3A8F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8F08u;
    // 0x3a8f0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A8F08u, 0x3A8F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8F10u;
label_3a8f10:
    // 0x3a8f10: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a8f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a8f14:
    // 0x3a8f14: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3a8f14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3a8f18:
    // 0x3a8f18: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3a8f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3a8f1c:
    // 0x3a8f1c: 0x40f809  jalr        $v0
label_3a8f20:
    if (ctx->pc == 0x3A8F20u) {
        ctx->pc = 0x3A8F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8F1Cu;
        // 0x3a8f20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8F24u;
        goto label_3a8f24;
    }
    ctx->pc = 0x3A8F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A8F24u);
        ctx->pc = 0x3A8F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8F1Cu;
        // 0x3a8f20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8F1Cu, 0x3A8F24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A8F24u;
label_3a8f24:
    // 0x3a8f24: 0xc0e9520  jal         func_3A5480
label_3a8f28:
    if (ctx->pc == 0x3A8F28u) {
        ctx->pc = 0x3A8F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8F24u;
        // 0x3a8f28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8F2Cu;
        goto label_3a8f2c;
    }
    ctx->pc = 0x3A8F24u;
    SET_GPR_U32(ctx, 31, 0x3A8F2Cu);
    ctx->pc = 0x3A8F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8F24u;
    // 0x3a8f28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A8F24u, 0x3A8F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8F2Cu;
label_3a8f2c:
    // 0x3a8f2c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a8f2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a8f30:
    // 0x3a8f30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3a8f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3a8f34:
    // 0x3a8f34: 0xc0ca932  jal         func_32A4C8
label_3a8f38:
    if (ctx->pc == 0x3A8F38u) {
        ctx->pc = 0x3A8F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8F34u;
        // 0x3a8f38: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8F3Cu;
        goto label_3a8f3c;
    }
    ctx->pc = 0x3A8F34u;
    SET_GPR_U32(ctx, 31, 0x3A8F3Cu);
    ctx->pc = 0x3A8F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8F34u;
    // 0x3a8f38: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A8F34u, 0x3A8F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8F3Cu;
label_3a8f3c:
    // 0x3a8f3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a8f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a8f40:
    // 0x3a8f40: 0xc0c9d42  jal         func_327508
label_3a8f44:
    if (ctx->pc == 0x3A8F44u) {
        ctx->pc = 0x3A8F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8F40u;
        // 0x3a8f44: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8F48u;
        goto label_3a8f48;
    }
    ctx->pc = 0x3A8F40u;
    SET_GPR_U32(ctx, 31, 0x3A8F48u);
    ctx->pc = 0x3A8F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8F40u;
    // 0x3a8f44: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A8F40u, 0x3A8F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8F48u;
label_3a8f48:
    // 0x3a8f48: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3a8f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3a8f4c:
    // 0x3a8f4c: 0xc0c9d42  jal         func_327508
label_3a8f50:
    if (ctx->pc == 0x3A8F50u) {
        ctx->pc = 0x3A8F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8F4Cu;
        // 0x3a8f50: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8F54u;
        goto label_3a8f54;
    }
    ctx->pc = 0x3A8F4Cu;
    SET_GPR_U32(ctx, 31, 0x3A8F54u);
    ctx->pc = 0x3A8F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8F4Cu;
    // 0x3a8f50: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A8F4Cu, 0x3A8F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8F54u;
label_3a8f54:
    // 0x3a8f54: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a8f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a8f58:
    // 0x3a8f58: 0xc0c9d42  jal         func_327508
label_3a8f5c:
    if (ctx->pc == 0x3A8F5Cu) {
        ctx->pc = 0x3A8F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8F58u;
        // 0x3a8f5c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8F60u;
        goto label_3a8f60;
    }
    ctx->pc = 0x3A8F58u;
    SET_GPR_U32(ctx, 31, 0x3A8F60u);
    ctx->pc = 0x3A8F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8F58u;
    // 0x3a8f5c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A8F58u, 0x3A8F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8F60u;
label_3a8f60:
    // 0x3a8f60: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3a8f60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3a8f64:
    // 0x3a8f64: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3a8f64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3a8f68:
    // 0x3a8f68: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3a8f68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3a8f6c:
    // 0x3a8f6c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3a8f6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3a8f70:
    // 0x3a8f70: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3a8f70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3a8f74:
    // 0x3a8f74: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3a8f74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_3a8f78:
    // 0x3a8f78: 0x3e00008  jr          $ra
label_3a8f7c:
    if (ctx->pc == 0x3A8F7Cu) {
        ctx->pc = 0x3A8F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8F78u;
        // 0x3a8f7c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8F80u;
        goto label_fallthrough_0x3a8f78;
    }
    ctx->pc = 0x3A8F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8F78u;
        // 0x3a8f7c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a8f78:
    ctx->pc = 0x3A8F80u;
}
