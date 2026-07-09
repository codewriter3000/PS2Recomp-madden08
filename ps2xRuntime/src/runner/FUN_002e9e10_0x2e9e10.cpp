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

// Function: FUN_002e9e10
// Address: 0x2e9e10 - 0x2e9fc0
void FUN_002e9e10_0x2e9e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e9e10_0x2e9e10");
#endif

    switch (ctx->pc) {
        case 0x2e9e10u: goto label_2e9e10;
        case 0x2e9e14u: goto label_2e9e14;
        case 0x2e9e18u: goto label_2e9e18;
        case 0x2e9e1cu: goto label_2e9e1c;
        case 0x2e9e20u: goto label_2e9e20;
        case 0x2e9e24u: goto label_2e9e24;
        case 0x2e9e28u: goto label_2e9e28;
        case 0x2e9e2cu: goto label_2e9e2c;
        case 0x2e9e30u: goto label_2e9e30;
        case 0x2e9e34u: goto label_2e9e34;
        case 0x2e9e38u: goto label_2e9e38;
        case 0x2e9e3cu: goto label_2e9e3c;
        case 0x2e9e40u: goto label_2e9e40;
        case 0x2e9e44u: goto label_2e9e44;
        case 0x2e9e48u: goto label_2e9e48;
        case 0x2e9e4cu: goto label_2e9e4c;
        case 0x2e9e50u: goto label_2e9e50;
        case 0x2e9e54u: goto label_2e9e54;
        case 0x2e9e58u: goto label_2e9e58;
        case 0x2e9e5cu: goto label_2e9e5c;
        case 0x2e9e60u: goto label_2e9e60;
        case 0x2e9e64u: goto label_2e9e64;
        case 0x2e9e68u: goto label_2e9e68;
        case 0x2e9e6cu: goto label_2e9e6c;
        case 0x2e9e70u: goto label_2e9e70;
        case 0x2e9e74u: goto label_2e9e74;
        case 0x2e9e78u: goto label_2e9e78;
        case 0x2e9e7cu: goto label_2e9e7c;
        case 0x2e9e80u: goto label_2e9e80;
        case 0x2e9e84u: goto label_2e9e84;
        case 0x2e9e88u: goto label_2e9e88;
        case 0x2e9e8cu: goto label_2e9e8c;
        case 0x2e9e90u: goto label_2e9e90;
        case 0x2e9e94u: goto label_2e9e94;
        case 0x2e9e98u: goto label_2e9e98;
        case 0x2e9e9cu: goto label_2e9e9c;
        case 0x2e9ea0u: goto label_2e9ea0;
        case 0x2e9ea4u: goto label_2e9ea4;
        case 0x2e9ea8u: goto label_2e9ea8;
        case 0x2e9eacu: goto label_2e9eac;
        case 0x2e9eb0u: goto label_2e9eb0;
        case 0x2e9eb4u: goto label_2e9eb4;
        case 0x2e9eb8u: goto label_2e9eb8;
        case 0x2e9ebcu: goto label_2e9ebc;
        case 0x2e9ec0u: goto label_2e9ec0;
        case 0x2e9ec4u: goto label_2e9ec4;
        case 0x2e9ec8u: goto label_2e9ec8;
        case 0x2e9eccu: goto label_2e9ecc;
        case 0x2e9ed0u: goto label_2e9ed0;
        case 0x2e9ed4u: goto label_2e9ed4;
        case 0x2e9ed8u: goto label_2e9ed8;
        case 0x2e9edcu: goto label_2e9edc;
        case 0x2e9ee0u: goto label_2e9ee0;
        case 0x2e9ee4u: goto label_2e9ee4;
        case 0x2e9ee8u: goto label_2e9ee8;
        case 0x2e9eecu: goto label_2e9eec;
        case 0x2e9ef0u: goto label_2e9ef0;
        case 0x2e9ef4u: goto label_2e9ef4;
        case 0x2e9ef8u: goto label_2e9ef8;
        case 0x2e9efcu: goto label_2e9efc;
        case 0x2e9f00u: goto label_2e9f00;
        case 0x2e9f04u: goto label_2e9f04;
        case 0x2e9f08u: goto label_2e9f08;
        case 0x2e9f0cu: goto label_2e9f0c;
        case 0x2e9f10u: goto label_2e9f10;
        case 0x2e9f14u: goto label_2e9f14;
        case 0x2e9f18u: goto label_2e9f18;
        case 0x2e9f1cu: goto label_2e9f1c;
        case 0x2e9f20u: goto label_2e9f20;
        case 0x2e9f24u: goto label_2e9f24;
        case 0x2e9f28u: goto label_2e9f28;
        case 0x2e9f2cu: goto label_2e9f2c;
        case 0x2e9f30u: goto label_2e9f30;
        case 0x2e9f34u: goto label_2e9f34;
        case 0x2e9f38u: goto label_2e9f38;
        case 0x2e9f3cu: goto label_2e9f3c;
        case 0x2e9f40u: goto label_2e9f40;
        case 0x2e9f44u: goto label_2e9f44;
        case 0x2e9f48u: goto label_2e9f48;
        case 0x2e9f4cu: goto label_2e9f4c;
        case 0x2e9f50u: goto label_2e9f50;
        case 0x2e9f54u: goto label_2e9f54;
        case 0x2e9f58u: goto label_2e9f58;
        case 0x2e9f5cu: goto label_2e9f5c;
        case 0x2e9f60u: goto label_2e9f60;
        case 0x2e9f64u: goto label_2e9f64;
        case 0x2e9f68u: goto label_2e9f68;
        case 0x2e9f6cu: goto label_2e9f6c;
        case 0x2e9f70u: goto label_2e9f70;
        case 0x2e9f74u: goto label_2e9f74;
        case 0x2e9f78u: goto label_2e9f78;
        case 0x2e9f7cu: goto label_2e9f7c;
        case 0x2e9f80u: goto label_2e9f80;
        case 0x2e9f84u: goto label_2e9f84;
        case 0x2e9f88u: goto label_2e9f88;
        case 0x2e9f8cu: goto label_2e9f8c;
        case 0x2e9f90u: goto label_2e9f90;
        case 0x2e9f94u: goto label_2e9f94;
        case 0x2e9f98u: goto label_2e9f98;
        case 0x2e9f9cu: goto label_2e9f9c;
        case 0x2e9fa0u: goto label_2e9fa0;
        case 0x2e9fa4u: goto label_2e9fa4;
        case 0x2e9fa8u: goto label_2e9fa8;
        case 0x2e9facu: goto label_2e9fac;
        case 0x2e9fb0u: goto label_2e9fb0;
        case 0x2e9fb4u: goto label_2e9fb4;
        case 0x2e9fb8u: goto label_2e9fb8;
        case 0x2e9fbcu: goto label_2e9fbc;
        default: break;
    }

    ctx->pc = 0x2e9e10u;

label_2e9e10:
    // 0x2e9e10: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2e9e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2e9e14:
    // 0x2e9e14: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2e9e14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_2e9e18:
    // 0x2e9e18: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2e9e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2e9e1c:
    // 0x2e9e1c: 0x3463fffc  ori         $v1, $v1, 0xFFFC
    ctx->pc = 0x2e9e1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65532);
label_2e9e20:
    // 0x2e9e20: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2e9e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2e9e24:
    // 0x2e9e24: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e9e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2e9e28:
    // 0x2e9e28: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2e9e28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e9e2c:
    // 0x2e9e2c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e9e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2e9e30:
    // 0x2e9e30: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2e9e30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e9e34:
    // 0x2e9e34: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2e9e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2e9e38:
    // 0x2e9e38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2e9e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e9e3c:
    // 0x2e9e3c: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x2e9e3cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e9e40:
    // 0x2e9e40: 0x26100003  addiu       $s0, $s0, 0x3
    ctx->pc = 0x2e9e40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
label_2e9e44:
    // 0x2e9e44: 0x2038024  and         $s0, $s0, $v1
    ctx->pc = 0x2e9e44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
label_2e9e48:
    // 0x2e9e48: 0x26020018  addiu       $v0, $s0, 0x18
    ctx->pc = 0x2e9e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_2e9e4c:
    // 0x2e9e4c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2e9e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2e9e50:
    // 0x2e9e50: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x2e9e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2e9e54:
    // 0x2e9e54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e9e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e9e58:
    // 0x2e9e58: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2e9e58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2e9e5c:
    // 0x2e9e5c: 0x6a62003b  ldl         $v0, 0x3B($s3)
    ctx->pc = 0x2e9e5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 59); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_2e9e60:
    // 0x2e9e60: 0x6e620034  ldr         $v0, 0x34($s3)
    ctx->pc = 0x2e9e60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 52); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_2e9e64:
    // 0x2e9e64: 0xb2020017  sdl         $v0, 0x17($s0)
    ctx->pc = 0x2e9e64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2e9e68:
    // 0x2e9e68: 0xb6020010  sdr         $v0, 0x10($s0)
    ctx->pc = 0x2e9e68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2e9e6c:
    // 0x2e9e6c: 0xc0c81fc  jal         func_3207F0
label_2e9e70:
    if (ctx->pc == 0x2E9E70u) {
        ctx->pc = 0x2E9E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9E6Cu;
        // 0x2e9e70: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9E74u;
        goto label_2e9e74;
    }
    ctx->pc = 0x2E9E6Cu;
    SET_GPR_U32(ctx, 31, 0x2E9E74u);
    ctx->pc = 0x2E9E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9E6Cu;
    // 0x2e9e70: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2E9E6Cu, 0x2E9E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9E74u;
label_2e9e74:
    // 0x2e9e74: 0x8e510004  lw          $s1, 0x4($s2)
    ctx->pc = 0x2e9e74u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e9e78:
    // 0x2e9e78: 0xc0b614a  jal         func_2D8528
label_2e9e7c:
    if (ctx->pc == 0x2E9E7Cu) {
        ctx->pc = 0x2E9E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9E78u;
        // 0x2e9e7c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9E80u;
        goto label_2e9e80;
    }
    ctx->pc = 0x2E9E78u;
    SET_GPR_U32(ctx, 31, 0x2E9E80u);
    ctx->pc = 0x2E9E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9E78u;
    // 0x2e9e7c: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2E9E78u, 0x2E9E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9E80u;
label_2e9e80:
    // 0x2e9e80: 0x8e650030  lw          $a1, 0x30($s3)
    ctx->pc = 0x2e9e80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_2e9e84:
    // 0x2e9e84: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2e9e84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e9e88:
    // 0x2e9e88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2e9e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e9e8c:
    // 0x2e9e8c: 0xc0c704a  jal         func_31C128
label_2e9e90:
    if (ctx->pc == 0x2E9E90u) {
        ctx->pc = 0x2E9E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9E8Cu;
        // 0x2e9e90: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9E94u;
        goto label_2e9e94;
    }
    ctx->pc = 0x2E9E8Cu;
    SET_GPR_U32(ctx, 31, 0x2E9E94u);
    ctx->pc = 0x2E9E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9E8Cu;
    // 0x2e9e90: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C128u, 0x2E9E8Cu, 0x2E9E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9E94u;
label_2e9e94:
    // 0x2e9e94: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2e9e94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e9e98:
    // 0x2e9e98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e9e98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e9e9c:
    // 0x2e9e9c: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x2e9e9cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_2e9ea0:
    // 0x2e9ea0: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_2e9ea4:
    if (ctx->pc == 0x2E9EA4u) {
        ctx->pc = 0x2E9EA8u;
        goto label_2e9ea8;
    }
    ctx->pc = 0x2E9EA0u;
    {
        const bool branch_taken_0x2e9ea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e9ea0) {
            ctx->pc = 0x2E9EE0u;
            goto label_2e9ee0;
        }
    }
    ctx->pc = 0x2E9EA8u;
label_2e9ea8:
    // 0x2e9ea8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2e9ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e9eac:
    // 0x2e9eac: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x2e9eacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2e9eb0:
    // 0x2e9eb0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e9eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e9eb4:
    // 0x2e9eb4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e9eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e9eb8:
    // 0x2e9eb8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e9eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e9ebc:
    // 0x2e9ebc: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x2e9ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_2e9ec0:
    // 0x2e9ec0: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x2e9ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
label_2e9ec4:
    // 0x2e9ec4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2e9ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2e9ec8:
    // 0x2e9ec8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e9ec8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e9ecc:
    // 0x2e9ecc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e9eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e9ed0:
    // 0x2e9ed0: 0x60f809  jalr        $v1
label_2e9ed4:
    if (ctx->pc == 0x2E9ED4u) {
        ctx->pc = 0x2E9ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9ED0u;
        // 0x2e9ed4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9ED8u;
        goto label_2e9ed8;
    }
    ctx->pc = 0x2E9ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E9ED8u);
        ctx->pc = 0x2E9ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9ED0u;
        // 0x2e9ed4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9ED0u, 0x2E9ED8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E9ED8u;
label_2e9ed8:
    // 0x2e9ed8: 0x10000028  b           . + 4 + (0x28 << 2)
label_2e9edc:
    if (ctx->pc == 0x2E9EDCu) {
        ctx->pc = 0x2E9EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9ED8u;
        // 0x2e9edc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9EE0u;
        goto label_2e9ee0;
    }
    ctx->pc = 0x2E9ED8u;
    {
        const bool branch_taken_0x2e9ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9ED8u;
        // 0x2e9edc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9ed8) {
            ctx->pc = 0x2E9F7Cu;
            goto label_2e9f7c;
        }
    }
    ctx->pc = 0x2E9EE0u;
label_2e9ee0:
    // 0x2e9ee0: 0xc0c81fc  jal         func_3207F0
label_2e9ee4:
    if (ctx->pc == 0x2E9EE4u) {
        ctx->pc = 0x2E9EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9EE0u;
        // 0x2e9ee4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9EE8u;
        goto label_2e9ee8;
    }
    ctx->pc = 0x2E9EE0u;
    SET_GPR_U32(ctx, 31, 0x2E9EE8u);
    ctx->pc = 0x2E9EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9EE0u;
    // 0x2e9ee4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2E9EE0u, 0x2E9EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9EE8u;
label_2e9ee8:
    // 0x2e9ee8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2e9ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e9eec:
    // 0x2e9eec: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2e9eecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2e9ef0:
    // 0x2e9ef0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2e9ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2e9ef4:
    // 0x2e9ef4: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2e9ef4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2e9ef8:
    // 0x2e9ef8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e9ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e9efc:
    // 0x2e9efc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e9efcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e9f00:
    // 0x2e9f00: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e9f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e9f04:
    // 0x2e9f04: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e9f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e9f08:
    // 0x2e9f08: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e9f0c:
    if (ctx->pc == 0x2E9F0Cu) {
        ctx->pc = 0x2E9F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9F08u;
        // 0x2e9f0c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9F10u;
        goto label_2e9f10;
    }
    ctx->pc = 0x2E9F08u;
    {
        const bool branch_taken_0x2e9f08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E9F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9F08u;
        // 0x2e9f0c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9f08) {
            ctx->pc = 0x2E9F24u;
            goto label_2e9f24;
        }
    }
    ctx->pc = 0x2E9F10u;
label_2e9f10:
    // 0x2e9f10: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e9f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e9f14:
    // 0x2e9f14: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e9f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e9f18:
    // 0x2e9f18: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e9f18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e9f1c:
    // 0x2e9f1c: 0xa0f809  jalr        $a1
label_2e9f20:
    if (ctx->pc == 0x2E9F20u) {
        ctx->pc = 0x2E9F24u;
        goto label_2e9f24;
    }
    ctx->pc = 0x2E9F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E9F24u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9F1Cu, 0x2E9F24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E9F24u;
label_2e9f24:
    // 0x2e9f24: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2e9f24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e9f28:
    // 0x2e9f28: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2e9f28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_2e9f2c:
    // 0x2e9f2c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e9f2cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e9f30:
    // 0x2e9f30: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e9f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e9f34:
    // 0x2e9f34: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e9f34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e9f38:
    // 0x2e9f38: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e9f3c:
    if (ctx->pc == 0x2E9F3Cu) {
        ctx->pc = 0x2E9F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9F38u;
        // 0x2e9f3c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9F40u;
        goto label_2e9f40;
    }
    ctx->pc = 0x2E9F38u;
    {
        const bool branch_taken_0x2e9f38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E9F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9F38u;
        // 0x2e9f3c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9f38) {
            ctx->pc = 0x2E9F54u;
            goto label_2e9f54;
        }
    }
    ctx->pc = 0x2E9F40u;
label_2e9f40:
    // 0x2e9f40: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e9f40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e9f44:
    // 0x2e9f44: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e9f44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e9f48:
    // 0x2e9f48: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e9f48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e9f4c:
    // 0x2e9f4c: 0xa0f809  jalr        $a1
label_2e9f50:
    if (ctx->pc == 0x2E9F50u) {
        ctx->pc = 0x2E9F54u;
        goto label_2e9f54;
    }
    ctx->pc = 0x2E9F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E9F54u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9F4Cu, 0x2E9F54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E9F54u;
label_2e9f54:
    // 0x2e9f54: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x2e9f54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e9f58:
    // 0x2e9f58: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e9f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2e9f5c:
    // 0x2e9f5c: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x2e9f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e9f60:
    // 0x2e9f60: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2e9f60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e9f64:
    // 0x2e9f64: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2e9f64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e9f68:
    // 0x2e9f68: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2e9f68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e9f6c:
    // 0x2e9f6c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2e9f6cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e9f70:
    // 0x2e9f70: 0xc0b6668  jal         func_2D99A0
label_2e9f74:
    if (ctx->pc == 0x2E9F74u) {
        ctx->pc = 0x2E9F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9F70u;
        // 0x2e9f74: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9F78u;
        goto label_2e9f78;
    }
    ctx->pc = 0x2E9F70u;
    SET_GPR_U32(ctx, 31, 0x2E9F78u);
    ctx->pc = 0x2E9F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9F70u;
    // 0x2e9f74: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D99A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D99A0u, 0x2E9F70u, 0x2E9F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9F78u;
label_2e9f78:
    // 0x2e9f78: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e9f78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e9f7c:
    // 0x2e9f7c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e9f7cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e9f80:
    // 0x2e9f80: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e9f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e9f84:
    // 0x2e9f84: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e9f84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e9f88:
    // 0x2e9f88: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e9f8c:
    if (ctx->pc == 0x2E9F8Cu) {
        ctx->pc = 0x2E9F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9F88u;
        // 0x2e9f8c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9F90u;
        goto label_2e9f90;
    }
    ctx->pc = 0x2E9F88u;
    {
        const bool branch_taken_0x2e9f88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E9F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9F88u;
        // 0x2e9f8c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9f88) {
            ctx->pc = 0x2E9FA4u;
            goto label_2e9fa4;
        }
    }
    ctx->pc = 0x2E9F90u;
label_2e9f90:
    // 0x2e9f90: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e9f90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e9f94:
    // 0x2e9f94: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e9f94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e9f98:
    // 0x2e9f98: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e9f98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e9f9c:
    // 0x2e9f9c: 0xa0f809  jalr        $a1
label_2e9fa0:
    if (ctx->pc == 0x2E9FA0u) {
        ctx->pc = 0x2E9FA4u;
        goto label_2e9fa4;
    }
    ctx->pc = 0x2E9F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E9FA4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9F9Cu, 0x2E9FA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E9FA4u;
label_2e9fa4:
    // 0x2e9fa4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2e9fa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2e9fa8:
    // 0x2e9fa8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2e9fa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e9fac:
    // 0x2e9fac: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2e9facu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e9fb0:
    // 0x2e9fb0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e9fb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e9fb4:
    // 0x2e9fb4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e9fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2e9fb8:
    // 0x2e9fb8: 0x3e00008  jr          $ra
label_2e9fbc:
    if (ctx->pc == 0x2E9FBCu) {
        ctx->pc = 0x2E9FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9FB8u;
        // 0x2e9fbc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9FC0u;
        goto label_fallthrough_0x2e9fb8;
    }
    ctx->pc = 0x2E9FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E9FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9FB8u;
        // 0x2e9fbc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e9fb8:
    ctx->pc = 0x2E9FC0u;
}
