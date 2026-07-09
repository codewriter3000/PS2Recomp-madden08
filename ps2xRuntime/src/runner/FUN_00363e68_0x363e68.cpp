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

// Function: FUN_00363e68
// Address: 0x363e68 - 0x363f9c
void FUN_00363e68_0x363e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00363e68_0x363e68");
#endif

    switch (ctx->pc) {
        case 0x363e68u: goto label_363e68;
        case 0x363e6cu: goto label_363e6c;
        case 0x363e70u: goto label_363e70;
        case 0x363e74u: goto label_363e74;
        case 0x363e78u: goto label_363e78;
        case 0x363e7cu: goto label_363e7c;
        case 0x363e80u: goto label_363e80;
        case 0x363e84u: goto label_363e84;
        case 0x363e88u: goto label_363e88;
        case 0x363e8cu: goto label_363e8c;
        case 0x363e90u: goto label_363e90;
        case 0x363e94u: goto label_363e94;
        case 0x363e98u: goto label_363e98;
        case 0x363e9cu: goto label_363e9c;
        case 0x363ea0u: goto label_363ea0;
        case 0x363ea4u: goto label_363ea4;
        case 0x363ea8u: goto label_363ea8;
        case 0x363eacu: goto label_363eac;
        case 0x363eb0u: goto label_363eb0;
        case 0x363eb4u: goto label_363eb4;
        case 0x363eb8u: goto label_363eb8;
        case 0x363ebcu: goto label_363ebc;
        case 0x363ec0u: goto label_363ec0;
        case 0x363ec4u: goto label_363ec4;
        case 0x363ec8u: goto label_363ec8;
        case 0x363eccu: goto label_363ecc;
        case 0x363ed0u: goto label_363ed0;
        case 0x363ed4u: goto label_363ed4;
        case 0x363ed8u: goto label_363ed8;
        case 0x363edcu: goto label_363edc;
        case 0x363ee0u: goto label_363ee0;
        case 0x363ee4u: goto label_363ee4;
        case 0x363ee8u: goto label_363ee8;
        case 0x363eecu: goto label_363eec;
        case 0x363ef0u: goto label_363ef0;
        case 0x363ef4u: goto label_363ef4;
        case 0x363ef8u: goto label_363ef8;
        case 0x363efcu: goto label_363efc;
        case 0x363f00u: goto label_363f00;
        case 0x363f04u: goto label_363f04;
        case 0x363f08u: goto label_363f08;
        case 0x363f0cu: goto label_363f0c;
        case 0x363f10u: goto label_363f10;
        case 0x363f14u: goto label_363f14;
        case 0x363f18u: goto label_363f18;
        case 0x363f1cu: goto label_363f1c;
        case 0x363f20u: goto label_363f20;
        case 0x363f24u: goto label_363f24;
        case 0x363f28u: goto label_363f28;
        case 0x363f2cu: goto label_363f2c;
        case 0x363f30u: goto label_363f30;
        case 0x363f34u: goto label_363f34;
        case 0x363f38u: goto label_363f38;
        case 0x363f3cu: goto label_363f3c;
        case 0x363f40u: goto label_363f40;
        case 0x363f44u: goto label_363f44;
        case 0x363f48u: goto label_363f48;
        case 0x363f4cu: goto label_363f4c;
        case 0x363f50u: goto label_363f50;
        case 0x363f54u: goto label_363f54;
        case 0x363f58u: goto label_363f58;
        case 0x363f5cu: goto label_363f5c;
        case 0x363f60u: goto label_363f60;
        case 0x363f64u: goto label_363f64;
        case 0x363f68u: goto label_363f68;
        case 0x363f6cu: goto label_363f6c;
        case 0x363f70u: goto label_363f70;
        case 0x363f74u: goto label_363f74;
        case 0x363f78u: goto label_363f78;
        case 0x363f7cu: goto label_363f7c;
        case 0x363f80u: goto label_363f80;
        case 0x363f84u: goto label_363f84;
        case 0x363f88u: goto label_363f88;
        case 0x363f8cu: goto label_363f8c;
        case 0x363f90u: goto label_363f90;
        case 0x363f94u: goto label_363f94;
        case 0x363f98u: goto label_363f98;
        default: break;
    }

    ctx->pc = 0x363e68u;

label_363e68:
    // 0x363e68: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x363e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_363e6c:
    // 0x363e6c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x363e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_363e70:
    // 0x363e70: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x363e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_363e74:
    // 0x363e74: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x363e74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363e78:
    // 0x363e78: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x363e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_363e7c:
    // 0x363e7c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x363e7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363e80:
    // 0x363e80: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x363e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_363e84:
    // 0x363e84: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x363e84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_363e88:
    // 0x363e88: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x363e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_363e8c:
    // 0x363e8c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x363e8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_363e90:
    // 0x363e90: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x363e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_363e94:
    // 0x363e94: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x363e94u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363e98:
    // 0x363e98: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x363e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_363e9c:
    // 0x363e9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x363e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_363ea0:
    // 0x363ea0: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x363ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_363ea4:
    // 0x363ea4: 0x8c520014  lw          $s2, 0x14($v0)
    ctx->pc = 0x363ea4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_363ea8:
    // 0x363ea8: 0x1240001a  beqz        $s2, . + 4 + (0x1A << 2)
label_363eac:
    if (ctx->pc == 0x363EACu) {
        ctx->pc = 0x363EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363EA8u;
        // 0x363eac: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363EB0u;
        goto label_363eb0;
    }
    ctx->pc = 0x363EA8u;
    {
        const bool branch_taken_0x363ea8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x363EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363EA8u;
        // 0x363eac: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x363ea8) {
            ctx->pc = 0x363F14u;
            goto label_363f14;
        }
    }
    ctx->pc = 0x363EB0u;
label_363eb0:
    // 0x363eb0: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x363eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_363eb4:
    // 0x363eb4: 0x0  nop
    ctx->pc = 0x363eb4u;
    // NOP
label_363eb8:
    // 0x363eb8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x363eb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_363ebc:
    // 0x363ebc: 0xc116efa  jal         func_45BBE8
label_363ec0:
    if (ctx->pc == 0x363EC0u) {
        ctx->pc = 0x363EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363EBCu;
        // 0x363ec0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363EC4u;
        goto label_363ec4;
    }
    ctx->pc = 0x363EBCu;
    SET_GPR_U32(ctx, 31, 0x363EC4u);
    ctx->pc = 0x363EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363EBCu;
    // 0x363ec0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x363EBCu, 0x363EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363EC4u;
label_363ec4:
    // 0x363ec4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x363ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363ec8:
    // 0x363ec8: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
label_363ecc:
    if (ctx->pc == 0x363ECCu) {
        ctx->pc = 0x363ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363EC8u;
        // 0x363ecc: 0x26050018  addiu       $a1, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363ED0u;
        goto label_363ed0;
    }
    ctx->pc = 0x363EC8u;
    {
        const bool branch_taken_0x363ec8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x363ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363EC8u;
        // 0x363ecc: 0x26050018  addiu       $a1, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x363ec8) {
            ctx->pc = 0x363F00u;
            goto label_363f00;
        }
    }
    ctx->pc = 0x363ED0u;
label_363ed0:
    // 0x363ed0: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x363ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_363ed4:
    // 0x363ed4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x363ed4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_363ed8:
    // 0x363ed8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x363ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_363edc:
    // 0x363edc: 0x40f809  jalr        $v0
label_363ee0:
    if (ctx->pc == 0x363EE0u) {
        ctx->pc = 0x363EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363EDCu;
        // 0x363ee0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363EE4u;
        goto label_363ee4;
    }
    ctx->pc = 0x363EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x363EE4u);
        ctx->pc = 0x363EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363EDCu;
        // 0x363ee0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363EDCu, 0x363EE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363EE4u;
label_363ee4:
    // 0x363ee4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x363ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363ee8:
    // 0x363ee8: 0xc1eb932  jal         func_7AE4C8
label_363eec:
    if (ctx->pc == 0x363EECu) {
        ctx->pc = 0x363EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363EE8u;
        // 0x363eec: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363EF0u;
        goto label_363ef0;
    }
    ctx->pc = 0x363EE8u;
    SET_GPR_U32(ctx, 31, 0x363EF0u);
    ctx->pc = 0x363EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363EE8u;
    // 0x363eec: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x363EE8u, 0x363EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363EF0u;
label_363ef0:
    // 0x363ef0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_363ef4:
    if (ctx->pc == 0x363EF4u) {
        ctx->pc = 0x363EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363EF0u;
        // 0x363ef4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363EF8u;
        goto label_363ef8;
    }
    ctx->pc = 0x363EF0u;
    {
        const bool branch_taken_0x363ef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x363EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363EF0u;
        // 0x363ef4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x363ef0) {
            ctx->pc = 0x363F08u;
            goto label_363f08;
        }
    }
    ctx->pc = 0x363EF8u;
label_363ef8:
    // 0x363ef8: 0x10000006  b           . + 4 + (0x6 << 2)
label_363efc:
    if (ctx->pc == 0x363EFCu) {
        ctx->pc = 0x363EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363EF8u;
        // 0x363efc: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363F00u;
        goto label_363f00;
    }
    ctx->pc = 0x363EF8u;
    {
        const bool branch_taken_0x363ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x363EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363EF8u;
        // 0x363efc: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x363ef8) {
            ctx->pc = 0x363F14u;
            goto label_363f14;
        }
    }
    ctx->pc = 0x363F00u;
label_363f00:
    // 0x363f00: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x363f00u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_363f04:
    // 0x363f04: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x363f04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_363f08:
    // 0x363f08: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x363f08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_363f0c:
    // 0x363f0c: 0x5440ffea  bnel        $v0, $zero, . + 4 + (-0x16 << 2)
label_363f10:
    if (ctx->pc == 0x363F10u) {
        ctx->pc = 0x363F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363F0Cu;
        // 0x363f10: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363F14u;
        goto label_363f14;
    }
    ctx->pc = 0x363F0Cu;
    {
        const bool branch_taken_0x363f0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x363f0c) {
            ctx->pc = 0x363F10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x363F0Cu;
            // 0x363f10: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x363EB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_363eb8;
        }
    }
    ctx->pc = 0x363F14u;
label_363f14:
    // 0x363f14: 0x16a00017  bnez        $s5, . + 4 + (0x17 << 2)
label_363f18:
    if (ctx->pc == 0x363F18u) {
        ctx->pc = 0x363F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363F14u;
        // 0x363f18: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363F1Cu;
        goto label_363f1c;
    }
    ctx->pc = 0x363F14u;
    {
        const bool branch_taken_0x363f14 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x363F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363F14u;
        // 0x363f18: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x363f14) {
            ctx->pc = 0x363F74u;
            goto label_363f74;
        }
    }
    ctx->pc = 0x363F1Cu;
label_363f1c:
    // 0x363f1c: 0xc117a02  jal         func_45E808
label_363f20:
    if (ctx->pc == 0x363F20u) {
        ctx->pc = 0x363F24u;
        goto label_363f24;
    }
    ctx->pc = 0x363F1Cu;
    SET_GPR_U32(ctx, 31, 0x363F24u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x363F1Cu, 0x363F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363F24u;
label_363f24:
    // 0x363f24: 0xc117170  jal         func_45C5C0
label_363f28:
    if (ctx->pc == 0x363F28u) {
        ctx->pc = 0x363F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363F24u;
        // 0x363f28: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363F2Cu;
        goto label_363f2c;
    }
    ctx->pc = 0x363F24u;
    SET_GPR_U32(ctx, 31, 0x363F2Cu);
    ctx->pc = 0x363F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363F24u;
    // 0x363f28: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x363F24u, 0x363F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363F2Cu;
label_363f2c:
    // 0x363f2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x363f2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363f30:
    // 0x363f30: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x363f30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363f34:
    // 0x363f34: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x363f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_363f38:
    // 0x363f38: 0xc115ce6  jal         func_457398
label_363f3c:
    if (ctx->pc == 0x363F3Cu) {
        ctx->pc = 0x363F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363F38u;
        // 0x363f3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363F40u;
        goto label_363f40;
    }
    ctx->pc = 0x363F38u;
    SET_GPR_U32(ctx, 31, 0x363F40u);
    ctx->pc = 0x363F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363F38u;
    // 0x363f3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x363F38u, 0x363F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363F40u;
label_363f40:
    // 0x363f40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x363f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363f44:
    // 0x363f44: 0xc0db96e  jal         func_36E5B8
label_363f48:
    if (ctx->pc == 0x363F48u) {
        ctx->pc = 0x363F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363F44u;
        // 0x363f48: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363F4Cu;
        goto label_363f4c;
    }
    ctx->pc = 0x363F44u;
    SET_GPR_U32(ctx, 31, 0x363F4Cu);
    ctx->pc = 0x363F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363F44u;
    // 0x363f48: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36E5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36E5B8u, 0x363F44u, 0x363F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363F4Cu;
label_363f4c:
    // 0x363f4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x363f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_363f50:
    // 0x363f50: 0xc117a4c  jal         func_45E930
label_363f54:
    if (ctx->pc == 0x363F54u) {
        ctx->pc = 0x363F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363F50u;
        // 0x363f54: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363F58u;
        goto label_363f58;
    }
    ctx->pc = 0x363F50u;
    SET_GPR_U32(ctx, 31, 0x363F58u);
    ctx->pc = 0x363F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363F50u;
    // 0x363f54: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x363F50u, 0x363F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363F58u;
label_363f58:
    // 0x363f58: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x363f58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_363f5c:
    // 0x363f5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x363f5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363f60:
    // 0x363f60: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x363f60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_363f64:
    // 0x363f64: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x363f64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_363f68:
    // 0x363f68: 0xc116f02  jal         func_45BC08
label_363f6c:
    if (ctx->pc == 0x363F6Cu) {
        ctx->pc = 0x363F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363F68u;
        // 0x363f6c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363F70u;
        goto label_363f70;
    }
    ctx->pc = 0x363F68u;
    SET_GPR_U32(ctx, 31, 0x363F70u);
    ctx->pc = 0x363F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363F68u;
    // 0x363f6c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC08u, 0x363F68u, 0x363F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363F70u;
label_363f70:
    // 0x363f70: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x363f70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_363f74:
    // 0x363f74: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x363f74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_363f78:
    // 0x363f78: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x363f78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_363f7c:
    // 0x363f7c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x363f7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_363f80:
    // 0x363f80: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x363f80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_363f84:
    // 0x363f84: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x363f84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_363f88:
    // 0x363f88: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x363f88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_363f8c:
    // 0x363f8c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x363f8cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_363f90:
    // 0x363f90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x363f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_363f94:
    // 0x363f94: 0x3e00008  jr          $ra
label_363f98:
    if (ctx->pc == 0x363F98u) {
        ctx->pc = 0x363F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363F94u;
        // 0x363f98: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363F9Cu;
        goto label_fallthrough_0x363f94;
    }
    ctx->pc = 0x363F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x363F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363F94u;
        // 0x363f98: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x363f94:
    ctx->pc = 0x363F9Cu;
}
