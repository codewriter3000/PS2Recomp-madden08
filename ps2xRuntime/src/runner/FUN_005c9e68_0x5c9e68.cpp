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

// Function: FUN_005c9e68
// Address: 0x5c9e68 - 0x5c9f90
void FUN_005c9e68_0x5c9e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c9e68_0x5c9e68");
#endif

    switch (ctx->pc) {
        case 0x5c9e90u: goto label_5c9e90;
        case 0x5c9ea4u: goto label_5c9ea4;
        case 0x5c9eacu: goto label_5c9eac;
        case 0x5c9eccu: goto label_5c9ecc;
        case 0x5c9ef0u: goto label_5c9ef0;
        case 0x5c9f00u: goto label_5c9f00;
        case 0x5c9f18u: goto label_5c9f18;
        case 0x5c9f2cu: goto label_5c9f2c;
        case 0x5c9f3cu: goto label_5c9f3c;
        case 0x5c9f4cu: goto label_5c9f4c;
        case 0x5c9f60u: goto label_5c9f60;
        case 0x5c9f78u: goto label_5c9f78;
        default: break;
    }

    ctx->pc = 0x5c9e68u;

    // 0x5c9e68: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5c9e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5c9e6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c9e6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9e70: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5c9e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5c9e74: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c9e74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c9e78: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5c9e78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9e7c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5c9e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5c9e80: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5c9e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5c9e84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5c9e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5c9e88: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C9E88u;
    SET_GPR_U32(ctx, 31, 0x5C9E90u);
    ctx->pc = 0x5C9E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9E88u;
    // 0x5c9e8c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C9E88u, 0x5C9E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9E90u;
label_5c9e90:
    // 0x5c9e90: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x5c9e90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5c9e94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c9e94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9e98: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5c9e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9e9c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C9E9Cu;
    SET_GPR_U32(ctx, 31, 0x5C9EA4u);
    ctx->pc = 0x5C9EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9E9Cu;
    // 0x5c9ea0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C9E9Cu, 0x5C9EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9EA4u;
label_5c9ea4:
    // 0x5c9ea4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C9EA4u;
    SET_GPR_U32(ctx, 31, 0x5C9EACu);
    ctx->pc = 0x5C9EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9EA4u;
    // 0x5c9ea8: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C9EA4u, 0x5C9EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9EACu;
label_5c9eac:
    // 0x5c9eac: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5C9EACu;
    {
        const bool branch_taken_0x5c9eac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C9EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9EACu;
        // 0x5c9eb0: 0x2403000e  addiu       $v1, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9eac) {
            ctx->pc = 0x5C9EB8u;
            goto label_5c9eb8;
        }
    }
    ctx->pc = 0x5C9EB4u;
    // 0x5c9eb4: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x5c9eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_5c9eb8:
    // 0x5c9eb8: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x5c9eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x5c9ebc: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5c9ebcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c9ec0: 0xa3a20010  sb          $v0, 0x10($sp)
    ctx->pc = 0x5c9ec0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c9ec4: 0xc12ab72  jal         func_4AADC8
    ctx->pc = 0x5C9EC4u;
    SET_GPR_U32(ctx, 31, 0x5C9ECCu);
    ctx->pc = 0x5C9EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9EC4u;
    // 0x5c9ec8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AADC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AADC8u, 0x5C9EC4u, 0x5C9ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9ECCu;
label_5c9ecc:
    // 0x5c9ecc: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x5C9ECCu;
    {
        const bool branch_taken_0x5c9ecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C9ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9ECCu;
        // 0x5c9ed0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9ecc) {
            ctx->pc = 0x5C9F7Cu;
            goto label_5c9f7c;
        }
    }
    ctx->pc = 0x5C9ED4u;
    // 0x5c9ed4: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x5c9ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5c9ed8: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x5c9ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x5c9edc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5c9edcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5c9ee0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c9ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9ee4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5c9ee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5c9ee8: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5C9EE8u;
    SET_GPR_U32(ctx, 31, 0x5C9EF0u);
    ctx->pc = 0x5C9EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9EE8u;
    // 0x5c9eec: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5C9EE8u, 0x5C9EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9EF0u;
label_5c9ef0:
    // 0x5c9ef0: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x5C9EF0u;
    {
        const bool branch_taken_0x5c9ef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c9ef0) {
            ctx->pc = 0x5C9EF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C9EF0u;
            // 0x5c9ef4: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C9F68u;
            goto label_5c9f68;
        }
    }
    ctx->pc = 0x5C9EF8u;
    // 0x5c9ef8: 0xc147480  jal         func_51D200
    ctx->pc = 0x5C9EF8u;
    SET_GPR_U32(ctx, 31, 0x5C9F00u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5C9EF8u, 0x5C9F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9F00u;
label_5c9f00:
    // 0x5c9f00: 0x1451000c  bne         $v0, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x5C9F00u;
    {
        const bool branch_taken_0x5c9f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x5C9F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9F00u;
        // 0x5c9f04: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9f00) {
            ctx->pc = 0x5C9F34u;
            goto label_5c9f34;
        }
    }
    ctx->pc = 0x5C9F08u;
    // 0x5c9f08: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5c9f08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5c9f0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c9f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9f10: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x5C9F10u;
    SET_GPR_U32(ctx, 31, 0x5C9F18u);
    ctx->pc = 0x5C9F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9F10u;
    // 0x5c9f14: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x5C9F10u, 0x5C9F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9F18u;
label_5c9f18:
    // 0x5c9f18: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5c9f18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5c9f1c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5c9f1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9f20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c9f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9f24: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x5C9F24u;
    SET_GPR_U32(ctx, 31, 0x5C9F2Cu);
    ctx->pc = 0x5C9F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9F24u;
    // 0x5c9f28: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x5C9F24u, 0x5C9F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9F2Cu;
label_5c9f2c:
    // 0x5c9f2c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x5C9F2Cu;
    {
        const bool branch_taken_0x5c9f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C9F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9F2Cu;
        // 0x5c9f30: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9f2c) {
            ctx->pc = 0x5C9F7Cu;
            goto label_5c9f7c;
        }
    }
    ctx->pc = 0x5C9F34u;
label_5c9f34:
    // 0x5c9f34: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5C9F34u;
    SET_GPR_U32(ctx, 31, 0x5C9F3Cu);
    ctx->pc = 0x5C9F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9F34u;
    // 0x5c9f38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5C9F34u, 0x5C9F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9F3Cu;
label_5c9f3c:
    // 0x5c9f3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c9f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9f40: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x5c9f40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5c9f44: 0xc147406  jal         func_51D018
    ctx->pc = 0x5C9F44u;
    SET_GPR_U32(ctx, 31, 0x5C9F4Cu);
    ctx->pc = 0x5C9F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9F44u;
    // 0x5c9f48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x5C9F44u, 0x5C9F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9F4Cu;
label_5c9f4c:
    // 0x5c9f4c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5c9f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5c9f50: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5c9f50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9f54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c9f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9f58: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x5C9F58u;
    SET_GPR_U32(ctx, 31, 0x5C9F60u);
    ctx->pc = 0x5C9F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9F58u;
    // 0x5c9f5c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x5C9F58u, 0x5C9F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9F60u;
label_5c9f60:
    // 0x5c9f60: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5C9F60u;
    {
        const bool branch_taken_0x5c9f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C9F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9F60u;
        // 0x5c9f64: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9f60) {
            ctx->pc = 0x5C9F7Cu;
            goto label_5c9f7c;
        }
    }
    ctx->pc = 0x5C9F68u;
label_5c9f68:
    // 0x5c9f68: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5c9f68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9f6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c9f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9f70: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x5C9F70u;
    SET_GPR_U32(ctx, 31, 0x5C9F78u);
    ctx->pc = 0x5C9F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9F70u;
    // 0x5c9f74: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x5C9F70u, 0x5C9F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9F78u;
label_5c9f78:
    // 0x5c9f78: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5c9f78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5c9f7c:
    // 0x5c9f7c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5c9f7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c9f80: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5c9f80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c9f84: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5c9f84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c9f88: 0x3e00008  jr          $ra
    ctx->pc = 0x5C9F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C9F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9F88u;
        // 0x5c9f8c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C9F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C9F90u;
}
