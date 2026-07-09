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

// Function: FUN_00462e48
// Address: 0x462e48 - 0x462f80
void FUN_00462e48_0x462e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00462e48_0x462e48");
#endif

    switch (ctx->pc) {
        case 0x462e48u: goto label_462e48;
        case 0x462e4cu: goto label_462e4c;
        case 0x462e50u: goto label_462e50;
        case 0x462e54u: goto label_462e54;
        case 0x462e58u: goto label_462e58;
        case 0x462e5cu: goto label_462e5c;
        case 0x462e60u: goto label_462e60;
        case 0x462e64u: goto label_462e64;
        case 0x462e68u: goto label_462e68;
        case 0x462e6cu: goto label_462e6c;
        case 0x462e70u: goto label_462e70;
        case 0x462e74u: goto label_462e74;
        case 0x462e78u: goto label_462e78;
        case 0x462e7cu: goto label_462e7c;
        case 0x462e80u: goto label_462e80;
        case 0x462e84u: goto label_462e84;
        case 0x462e88u: goto label_462e88;
        case 0x462e8cu: goto label_462e8c;
        case 0x462e90u: goto label_462e90;
        case 0x462e94u: goto label_462e94;
        case 0x462e98u: goto label_462e98;
        case 0x462e9cu: goto label_462e9c;
        case 0x462ea0u: goto label_462ea0;
        case 0x462ea4u: goto label_462ea4;
        case 0x462ea8u: goto label_462ea8;
        case 0x462eacu: goto label_462eac;
        case 0x462eb0u: goto label_462eb0;
        case 0x462eb4u: goto label_462eb4;
        case 0x462eb8u: goto label_462eb8;
        case 0x462ebcu: goto label_462ebc;
        case 0x462ec0u: goto label_462ec0;
        case 0x462ec4u: goto label_462ec4;
        case 0x462ec8u: goto label_462ec8;
        case 0x462eccu: goto label_462ecc;
        case 0x462ed0u: goto label_462ed0;
        case 0x462ed4u: goto label_462ed4;
        case 0x462ed8u: goto label_462ed8;
        case 0x462edcu: goto label_462edc;
        case 0x462ee0u: goto label_462ee0;
        case 0x462ee4u: goto label_462ee4;
        case 0x462ee8u: goto label_462ee8;
        case 0x462eecu: goto label_462eec;
        case 0x462ef0u: goto label_462ef0;
        case 0x462ef4u: goto label_462ef4;
        case 0x462ef8u: goto label_462ef8;
        case 0x462efcu: goto label_462efc;
        case 0x462f00u: goto label_462f00;
        case 0x462f04u: goto label_462f04;
        case 0x462f08u: goto label_462f08;
        case 0x462f0cu: goto label_462f0c;
        case 0x462f10u: goto label_462f10;
        case 0x462f14u: goto label_462f14;
        case 0x462f18u: goto label_462f18;
        case 0x462f1cu: goto label_462f1c;
        case 0x462f20u: goto label_462f20;
        case 0x462f24u: goto label_462f24;
        case 0x462f28u: goto label_462f28;
        case 0x462f2cu: goto label_462f2c;
        case 0x462f30u: goto label_462f30;
        case 0x462f34u: goto label_462f34;
        case 0x462f38u: goto label_462f38;
        case 0x462f3cu: goto label_462f3c;
        case 0x462f40u: goto label_462f40;
        case 0x462f44u: goto label_462f44;
        case 0x462f48u: goto label_462f48;
        case 0x462f4cu: goto label_462f4c;
        case 0x462f50u: goto label_462f50;
        case 0x462f54u: goto label_462f54;
        case 0x462f58u: goto label_462f58;
        case 0x462f5cu: goto label_462f5c;
        case 0x462f60u: goto label_462f60;
        case 0x462f64u: goto label_462f64;
        case 0x462f68u: goto label_462f68;
        case 0x462f6cu: goto label_462f6c;
        case 0x462f70u: goto label_462f70;
        case 0x462f74u: goto label_462f74;
        case 0x462f78u: goto label_462f78;
        case 0x462f7cu: goto label_462f7c;
        default: break;
    }

    ctx->pc = 0x462e48u;

label_462e48:
    // 0x462e48: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x462e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_462e4c:
    // 0x462e4c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x462e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_462e50:
    // 0x462e50: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x462e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_462e54:
    // 0x462e54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x462e54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_462e58:
    // 0x462e58: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x462e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_462e5c:
    // 0x462e5c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x462e5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_462e60:
    // 0x462e60: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x462e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_462e64:
    // 0x462e64: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x462e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_462e68:
    // 0x462e68: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x462e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_462e6c:
    // 0x462e6c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x462e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_462e70:
    // 0x462e70: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x462e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_462e74:
    // 0x462e74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x462e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_462e78:
    // 0x462e78: 0xc0fef80  jal         func_3FBE00
label_462e7c:
    if (ctx->pc == 0x462E7Cu) {
        ctx->pc = 0x462E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462E78u;
        // 0x462e7c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462E80u;
        goto label_462e80;
    }
    ctx->pc = 0x462E78u;
    SET_GPR_U32(ctx, 31, 0x462E80u);
    ctx->pc = 0x462E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462E78u;
    // 0x462e7c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FBE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FBE00u, 0x462E78u, 0x462E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462E80u;
label_462e80:
    // 0x462e80: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x462e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_462e84:
    // 0x462e84: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x462e84u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462e88:
    // 0x462e88: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x462e88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_462e8c:
    // 0x462e8c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x462e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_462e90:
    // 0x462e90: 0x40f809  jalr        $v0
label_462e94:
    if (ctx->pc == 0x462E94u) {
        ctx->pc = 0x462E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462E90u;
        // 0x462e94: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462E98u;
        goto label_462e98;
    }
    ctx->pc = 0x462E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462E98u);
        ctx->pc = 0x462E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462E90u;
        // 0x462e94: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462E90u, 0x462E98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462E98u;
label_462e98:
    // 0x462e98: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x462e98u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462e9c:
    // 0x462e9c: 0x3c057370  lui         $a1, 0x7370
    ctx->pc = 0x462e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29552 << 16));
label_462ea0:
    // 0x462ea0: 0x8e930014  lw          $s3, 0x14($s4)
    ctx->pc = 0x462ea0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_462ea4:
    // 0x462ea4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x462ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_462ea8:
    // 0x462ea8: 0x34a56b72  ori         $a1, $a1, 0x6B72
    ctx->pc = 0x462ea8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27506);
label_462eac:
    // 0x462eac: 0xc0ff054  jal         func_3FC150
label_462eb0:
    if (ctx->pc == 0x462EB0u) {
        ctx->pc = 0x462EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462EACu;
        // 0x462eb0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462EB4u;
        goto label_462eb4;
    }
    ctx->pc = 0x462EACu;
    SET_GPR_U32(ctx, 31, 0x462EB4u);
    ctx->pc = 0x462EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462EACu;
    // 0x462eb0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC150u, 0x462EACu, 0x462EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462EB4u;
label_462eb4:
    // 0x462eb4: 0x12600021  beqz        $s3, . + 4 + (0x21 << 2)
label_462eb8:
    if (ctx->pc == 0x462EB8u) {
        ctx->pc = 0x462EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462EB4u;
        // 0x462eb8: 0x2c560001  sltiu       $s6, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x462EBCu;
        goto label_462ebc;
    }
    ctx->pc = 0x462EB4u;
    {
        const bool branch_taken_0x462eb4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x462EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462EB4u;
        // 0x462eb8: 0x2c560001  sltiu       $s6, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x462eb4) {
            ctx->pc = 0x462F3Cu;
            goto label_462f3c;
        }
    }
    ctx->pc = 0x462EBCu;
label_462ebc:
    // 0x462ebc: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x462ebcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_462ec0:
    // 0x462ec0: 0x26840008  addiu       $a0, $s4, 0x8
    ctx->pc = 0x462ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_462ec4:
    // 0x462ec4: 0x0  nop
    ctx->pc = 0x462ec4u;
    // NOP
label_462ec8:
    // 0x462ec8: 0xc116efa  jal         func_45BBE8
label_462ecc:
    if (ctx->pc == 0x462ECCu) {
        ctx->pc = 0x462ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462EC8u;
        // 0x462ecc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462ED0u;
        goto label_462ed0;
    }
    ctx->pc = 0x462EC8u;
    SET_GPR_U32(ctx, 31, 0x462ED0u);
    ctx->pc = 0x462ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462EC8u;
    // 0x462ecc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x462EC8u, 0x462ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462ED0u;
label_462ed0:
    // 0x462ed0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x462ed0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462ed4:
    // 0x462ed4: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x462ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_462ed8:
    // 0x462ed8: 0x31027  nor         $v0, $zero, $v1
    ctx->pc = 0x462ed8u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_462edc:
    // 0x462edc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_462ee0:
    if (ctx->pc == 0x462EE0u) {
        ctx->pc = 0x462EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462EDCu;
        // 0x462ee0: 0x8f8520f0  lw          $a1, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462EE4u;
        goto label_462ee4;
    }
    ctx->pc = 0x462EDCu;
    {
        const bool branch_taken_0x462edc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x462EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462EDCu;
        // 0x462ee0: 0x8f8520f0  lw          $a1, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x462edc) {
            ctx->pc = 0x462F04u;
            goto label_462f04;
        }
    }
    ctx->pc = 0x462EE4u;
label_462ee4:
    // 0x462ee4: 0x52c00008  beql        $s6, $zero, . + 4 + (0x8 << 2)
label_462ee8:
    if (ctx->pc == 0x462EE8u) {
        ctx->pc = 0x462EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462EE4u;
        // 0x462ee8: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462EECu;
        goto label_462eec;
    }
    ctx->pc = 0x462EE4u;
    {
        const bool branch_taken_0x462ee4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x462ee4) {
            ctx->pc = 0x462EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x462EE4u;
            // 0x462ee8: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x462F08u;
            goto label_462f08;
        }
    }
    ctx->pc = 0x462EECu;
label_462eec:
    // 0x462eec: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x462eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_462ef0:
    // 0x462ef0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_462ef4:
    if (ctx->pc == 0x462EF4u) {
        ctx->pc = 0x462EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462EF0u;
        // 0x462ef4: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462EF8u;
        goto label_462ef8;
    }
    ctx->pc = 0x462EF0u;
    {
        const bool branch_taken_0x462ef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x462ef0) {
            ctx->pc = 0x462EF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x462EF0u;
            // 0x462ef4: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x462F08u;
            goto label_462f08;
        }
    }
    ctx->pc = 0x462EF8u;
label_462ef8:
    // 0x462ef8: 0x771004  sllv        $v0, $s7, $v1
    ctx->pc = 0x462ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), GPR_U32(ctx, 3) & 0x1F));
label_462efc:
    // 0x462efc: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x462efcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
label_462f00:
    // 0x462f00: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x462f00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_462f04:
    // 0x462f04: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x462f04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_462f08:
    // 0x462f08: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x462f08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_462f0c:
    // 0x462f0c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x462f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_462f10:
    // 0x462f10: 0x40f809  jalr        $v0
label_462f14:
    if (ctx->pc == 0x462F14u) {
        ctx->pc = 0x462F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462F10u;
        // 0x462f14: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462F18u;
        goto label_462f18;
    }
    ctx->pc = 0x462F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462F18u);
        ctx->pc = 0x462F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462F10u;
        // 0x462f14: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462F10u, 0x462F18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462F18u;
label_462f18:
    // 0x462f18: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x462f18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
label_462f1c:
    // 0x462f1c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_462f20:
    if (ctx->pc == 0x462F20u) {
        ctx->pc = 0x462F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462F1Cu;
        // 0x462f20: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462F24u;
        goto label_462f24;
    }
    ctx->pc = 0x462F1Cu;
    {
        const bool branch_taken_0x462f1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x462f1c) {
            ctx->pc = 0x462F20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x462F1Cu;
            // 0x462f20: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x462F30u;
            goto label_462f30;
        }
    }
    ctx->pc = 0x462F24u;
label_462f24:
    // 0x462f24: 0xc117ca6  jal         func_45F298
label_462f28:
    if (ctx->pc == 0x462F28u) {
        ctx->pc = 0x462F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462F24u;
        // 0x462f28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462F2Cu;
        goto label_462f2c;
    }
    ctx->pc = 0x462F24u;
    SET_GPR_U32(ctx, 31, 0x462F2Cu);
    ctx->pc = 0x462F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462F24u;
    // 0x462f28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45F298u, 0x462F24u, 0x462F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462F2Cu;
label_462f2c:
    // 0x462f2c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x462f2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_462f30:
    // 0x462f30: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x462f30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_462f34:
    // 0x462f34: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
label_462f38:
    if (ctx->pc == 0x462F38u) {
        ctx->pc = 0x462F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462F34u;
        // 0x462f38: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462F3Cu;
        goto label_462f3c;
    }
    ctx->pc = 0x462F34u;
    {
        const bool branch_taken_0x462f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x462F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462F34u;
        // 0x462f38: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x462f34) {
            ctx->pc = 0x462EC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_462ec8;
        }
    }
    ctx->pc = 0x462F3Cu;
label_462f3c:
    // 0x462f3c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x462f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_462f40:
    // 0x462f40: 0xc0ff030  jal         func_3FC0C0
label_462f44:
    if (ctx->pc == 0x462F44u) {
        ctx->pc = 0x462F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462F40u;
        // 0x462f44: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462F48u;
        goto label_462f48;
    }
    ctx->pc = 0x462F40u;
    SET_GPR_U32(ctx, 31, 0x462F48u);
    ctx->pc = 0x462F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462F40u;
    // 0x462f44: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC0C0u, 0x462F40u, 0x462F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462F48u;
label_462f48:
    // 0x462f48: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x462f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_462f4c:
    // 0x462f4c: 0xc0ff042  jal         func_3FC108
label_462f50:
    if (ctx->pc == 0x462F50u) {
        ctx->pc = 0x462F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462F4Cu;
        // 0x462f50: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462F54u;
        goto label_462f54;
    }
    ctx->pc = 0x462F4Cu;
    SET_GPR_U32(ctx, 31, 0x462F54u);
    ctx->pc = 0x462F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462F4Cu;
    // 0x462f50: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC108u, 0x462F4Cu, 0x462F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462F54u;
label_462f54:
    // 0x462f54: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x462f54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_462f58:
    // 0x462f58: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x462f58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_462f5c:
    // 0x462f5c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x462f5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_462f60:
    // 0x462f60: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x462f60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_462f64:
    // 0x462f64: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x462f64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_462f68:
    // 0x462f68: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x462f68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_462f6c:
    // 0x462f6c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x462f6cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_462f70:
    // 0x462f70: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x462f70u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_462f74:
    // 0x462f74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x462f74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_462f78:
    // 0x462f78: 0x3e00008  jr          $ra
label_462f7c:
    if (ctx->pc == 0x462F7Cu) {
        ctx->pc = 0x462F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462F78u;
        // 0x462f7c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462F80u;
        goto label_fallthrough_0x462f78;
    }
    ctx->pc = 0x462F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x462F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462F78u;
        // 0x462f7c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x462f78:
    ctx->pc = 0x462F80u;
}
