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

// Function: sub_006B2EC8
// Address: 0x6b2ec8 - 0x6b3158
void sub_006B2EC8_0x6b2ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B2EC8_0x6b2ec8");
#endif

    switch (ctx->pc) {
        case 0x6b2f28u: goto label_6b2f28;
        case 0x6b2f3cu: goto label_6b2f3c;
        case 0x6b2f50u: goto label_6b2f50;
        case 0x6b2f5cu: goto label_6b2f5c;
        case 0x6b2f68u: goto label_6b2f68;
        case 0x6b2f70u: goto label_6b2f70;
        case 0x6b2f78u: goto label_6b2f78;
        case 0x6b2f8cu: goto label_6b2f8c;
        case 0x6b2f94u: goto label_6b2f94;
        case 0x6b2f98u: goto label_6b2f98;
        case 0x6b2fa4u: goto label_6b2fa4;
        case 0x6b3080u: goto label_6b3080;
        case 0x6b30c4u: goto label_6b30c4;
        case 0x6b3104u: goto label_6b3104;
        case 0x6b310cu: goto label_6b310c;
        default: break;
    }

    ctx->pc = 0x6b2ec8u;

    // 0x6b2ec8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x6b2ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x6b2ecc: 0x8f82b8a4  lw          $v0, -0x475C($gp)
    ctx->pc = 0x6b2eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b2ed0: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x6b2ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x6b2ed4: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x6b2ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x6b2ed8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6b2ed8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2edc: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x6b2edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x6b2ee0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6b2ee0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2ee4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6b2ee4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2ee8: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x6b2ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x6b2eec: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x6b2eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x6b2ef0: 0x24062394  addiu       $a2, $zero, 0x2394
    ctx->pc = 0x6b2ef0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9108));
    // 0x6b2ef4: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x6b2ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x6b2ef8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b2ef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2efc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x6b2efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x6b2f00: 0x2444005c  addiu       $a0, $v0, 0x5C
    ctx->pc = 0x6b2f00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 92));
    // 0x6b2f04: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x6b2f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x6b2f08: 0x327000ff  andi        $s0, $s3, 0xFF
    ctx->pc = 0x6b2f08u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x6b2f0c: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x6b2f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x6b2f10: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x6b2f10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2f14: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x6b2f14u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x6b2f18: 0x3c1e0090  lui         $fp, 0x90
    ctx->pc = 0x6b2f18u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)144 << 16));
    // 0x6b2f1c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6b2f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6b2f20: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B2F20u;
    SET_GPR_U32(ctx, 31, 0x6B2F28u);
    ctx->pc = 0x6B2F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B2F20u;
    // 0x6b2f24: 0x3c170087  lui         $s7, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)135 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B2F20u, 0x6B2F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B2F28u;
label_6b2f28:
    // 0x6b2f28: 0x3c013f2a  lui         $at, 0x3F2A
    ctx->pc = 0x6b2f28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16170 << 16));
    // 0x6b2f2c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x6b2f2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x6b2f30: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6b2f30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6b2f34: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6B2F34u;
    SET_GPR_U32(ctx, 31, 0x6B2F3Cu);
    ctx->pc = 0x6B2F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B2F34u;
    // 0x6b2f38: 0x2416fffa  addiu       $s6, $zero, -0x6 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6B2F34u, 0x6B2F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B2F3Cu;
label_6b2f3c:
    // 0x6b2f3c: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x6b2f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6b2f40: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6b2f40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b2f44: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x6b2f44u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x6b2f48: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x6B2F48u;
    SET_GPR_U32(ctx, 31, 0x6B2F50u);
    ctx->pc = 0x6B2F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B2F48u;
    // 0x6b2f4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x6B2F48u, 0x6B2F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B2F50u;
label_6b2f50:
    // 0x6b2f50: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6b2f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2f54: 0xc16a5e4  jal         func_5A9790
    ctx->pc = 0x6B2F54u;
    SET_GPR_U32(ctx, 31, 0x6B2F5Cu);
    ctx->pc = 0x6B2F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B2F54u;
    // 0x6b2f58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9790u, 0x6B2F54u, 0x6B2F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B2F5Cu;
label_6b2f5c:
    // 0x6b2f5c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6b2f5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2f60: 0xc16a71e  jal         func_5A9C78
    ctx->pc = 0x6B2F60u;
    SET_GPR_U32(ctx, 31, 0x6B2F68u);
    ctx->pc = 0x6B2F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B2F60u;
    // 0x6b2f64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9C78u, 0x6B2F60u, 0x6B2F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B2F68u;
label_6b2f68:
    // 0x6b2f68: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6B2F68u;
    SET_GPR_U32(ctx, 31, 0x6B2F70u);
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6B2F68u, 0x6B2F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B2F70u;
label_6b2f70:
    // 0x6b2f70: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x6B2F70u;
    SET_GPR_U32(ctx, 31, 0x6B2F78u);
    ctx->pc = 0x6B2F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B2F70u;
    // 0x6b2f74: 0x2c440001  sltiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x6B2F70u, 0x6B2F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B2F78u;
label_6b2f78:
    // 0x6b2f78: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x6b2f78u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2f7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6b2f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2f80: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6b2f80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2f84: 0xc16b116  jal         func_5AC458
    ctx->pc = 0x6B2F84u;
    SET_GPR_U32(ctx, 31, 0x6B2F8Cu);
    ctx->pc = 0x6B2F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B2F84u;
    // 0x6b2f88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC458u, 0x6B2F84u, 0x6B2F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B2F8Cu;
label_6b2f8c:
    // 0x6b2f8c: 0xc1ac776  jal         func_6B1DD8
    ctx->pc = 0x6B2F8Cu;
    SET_GPR_U32(ctx, 31, 0x6B2F94u);
    ctx->pc = 0x6B1DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B1DD8u, 0x6B2F8Cu, 0x6B2F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B2F94u;
label_6b2f94:
    // 0x6b2f94: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6b2f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_6b2f98:
    // 0x6b2f98: 0x328500ff  andi        $a1, $s4, 0xFF
    ctx->pc = 0x6b2f98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x6b2f9c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6B2F9Cu;
    SET_GPR_U32(ctx, 31, 0x6B2FA4u);
    ctx->pc = 0x6B2FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B2F9Cu;
    // 0x6b2fa0: 0x27c66f30  addiu       $a2, $fp, 0x6F30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 28464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6B2F9Cu, 0x6B2FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B2FA4u;
label_6b2fa4:
    // 0x6b2fa4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6b2fa4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2fa8: 0x26e4c510  addiu       $a0, $s7, -0x3AF0
    ctx->pc = 0x6b2fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294952208));
    // 0x6b2fac: 0x9382b8a8  lbu         $v0, -0x4758($gp)
    ctx->pc = 0x6b2facu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294949032)));
    // 0x6b2fb0: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x6b2fb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x6b2fb4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6b2fb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6b2fb8: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x6b2fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6b2fbc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6b2fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6b2fc0: 0xa383b8a8  sb          $v1, -0x4758($gp)
    ctx->pc = 0x6b2fc0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949032), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b2fc4: 0x448821  addu        $s1, $v0, $a0
    ctx->pc = 0x6b2fc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6b2fc8: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6b2fc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6b2fcc: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6b2fccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6b2fd0: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x6b2fd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2fd4: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x6b2fd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2fd8: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x6b2fd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6b2fdc: 0x46000805  abs.s       $f0, $f1
    ctx->pc = 0x6b2fdcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[1]);
    // 0x6b2fe0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x6b2fe0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6b2fe4: 0x0  nop
    ctx->pc = 0x6b2fe4u;
    // NOP
    // 0x6b2fe8: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x6B2FE8u;
    {
        const bool branch_taken_0x6b2fe8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6B2FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2FE8u;
        // 0x6b2fec: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2fe8) {
            ctx->pc = 0x6B3024u;
            goto label_6b3024;
        }
    }
    ctx->pc = 0x6B2FF0u;
    // 0x6b2ff0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6b2ff0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b2ff4: 0x0  nop
    ctx->pc = 0x6b2ff4u;
    // NOP
    // 0x6b2ff8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x6b2ff8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6b2ffc: 0x0  nop
    ctx->pc = 0x6b2ffcu;
    // NOP
    // 0x6b3000: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x6B3000u;
    {
        const bool branch_taken_0x6b3000 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6b3000) {
            ctx->pc = 0x6B3004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B3000u;
            // 0x6b3004: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B3024u;
            goto label_6b3024;
        }
    }
    ctx->pc = 0x6B3008u;
    // 0x6b3008: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x6b3008u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6b300c: 0x3c01bfc0  lui         $at, 0xBFC0
    ctx->pc = 0x6b300cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49088 << 16));
    // 0x6b3010: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6b3010u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b3014: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x6B3014u;
    {
        const bool branch_taken_0x6b3014 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6b3014) {
            ctx->pc = 0x6B3018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B3014u;
            // 0x6b3018: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B301Cu;
            goto label_6b301c;
        }
    }
    ctx->pc = 0x6B301Cu;
label_6b301c:
    // 0x6b301c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x6b301cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x6b3020: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x6b3020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_6b3024:
    // 0x6b3024: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x6b3024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6b3028: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x6b3028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6b302c: 0x2402fff9  addiu       $v0, $zero, -0x7
    ctx->pc = 0x6b302cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
    // 0x6b3030: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x6b3030u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x6b3034: 0xa2230002  sb          $v1, 0x2($s1)
    ctx->pc = 0x6b3034u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b3038: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x6b3038u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x6b303c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b303cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3040: 0x8f84b8a4  lw          $a0, -0x475C($gp)
    ctx->pc = 0x6b3040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b3044: 0x26930001  addiu       $s3, $s4, 0x1
    ctx->pc = 0x6b3044u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x6b3048: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6b3048u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x6b304c: 0x44101000  mfc1        $s0, $f2
    ctx->pc = 0x6b304cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x6b3050: 0x908323fd  lbu         $v1, 0x23FD($a0)
    ctx->pc = 0x6b3050u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9213)));
    // 0x6b3054: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6b3054u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x6b3058: 0x44120000  mfc1        $s2, $f0
    ctx->pc = 0x6b3058u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
    // 0x6b305c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x6b305cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x6b3060: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x6B3060u;
    {
        const bool branch_taken_0x6b3060 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B3064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3060u;
        // 0x6b3064: 0x2c2800a  movz        $s0, $s6, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3060) {
            ctx->pc = 0x6B30E0u;
            goto label_6b30e0;
        }
    }
    ctx->pc = 0x6B3068u;
    // 0x6b3068: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6b3068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6b306c: 0x240a000d  addiu       $t2, $zero, 0xD
    ctx->pc = 0x6b306cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6b3070: 0x2448c598  addiu       $t0, $v0, -0x3A68
    ctx->pc = 0x6b3070u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952344));
    // 0x6b3074: 0x25090001  addiu       $t1, $t0, 0x1
    ctx->pc = 0x6b3074u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6b3078: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x6b3078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x6b307c: 0x0  nop
    ctx->pc = 0x6b307cu;
    // NOP
label_6b3080:
    // 0x6b3080: 0x906223f0  lbu         $v0, 0x23F0($v1)
    ctx->pc = 0x6b3080u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9200)));
    // 0x6b3084: 0x90e40020  lbu         $a0, 0x20($a3)
    ctx->pc = 0x6b3084u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x6b3088: 0x4a1018  mult        $v0, $v0, $t2
    ctx->pc = 0x6b3088u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6b308c: 0x493021  addu        $a2, $v0, $t1
    ctx->pc = 0x6b308cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x6b3090: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x6b3090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x6b3094: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x6b3094u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6b3098: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x6B3098u;
    {
        const bool branch_taken_0x6b3098 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x6B309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3098u;
        // 0x6b309c: 0x8f84b8a4  lw          $a0, -0x475C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3098) {
            ctx->pc = 0x6B30CCu;
            goto label_6b30cc;
        }
    }
    ctx->pc = 0x6B30A0u;
    // 0x6b30a0: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x6b30a0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6b30a4: 0x90e20021  lbu         $v0, 0x21($a3)
    ctx->pc = 0x6b30a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 33)));
    // 0x6b30a8: 0x54430009  bnel        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6B30A8u;
    {
        const bool branch_taken_0x6b30a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6b30a8) {
            ctx->pc = 0x6B30ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B30A8u;
            // 0x6b30ac: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B30D0u;
            goto label_6b30d0;
        }
    }
    ctx->pc = 0x6B30B0u;
    // 0x6b30b0: 0xa2320000  sb          $s2, 0x0($s1)
    ctx->pc = 0x6b30b0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x6b30b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6b30b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b30b8: 0xa2300001  sb          $s0, 0x1($s1)
    ctx->pc = 0x6b30b8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 16));
    // 0x6b30bc: 0xc1ac81c  jal         func_6B2070
    ctx->pc = 0x6B30BCu;
    SET_GPR_U32(ctx, 31, 0x6B30C4u);
    ctx->pc = 0x6B30C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B30BCu;
    // 0x6b30c0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B2070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B2070u, 0x6B30BCu, 0x6B30C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B30C4u;
label_6b30c4:
    // 0x6b30c4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6B30C4u;
    {
        const bool branch_taken_0x6b30c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B30C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B30C4u;
        // 0x6b30c8: 0x82220002  lb          $v0, 0x2($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b30c4) {
            ctx->pc = 0x6B30E4u;
            goto label_6b30e4;
        }
    }
    ctx->pc = 0x6B30CCu;
label_6b30cc:
    // 0x6b30cc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6b30ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_6b30d0:
    // 0x6b30d0: 0x908223fd  lbu         $v0, 0x23FD($a0)
    ctx->pc = 0x6b30d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9213)));
    // 0x6b30d4: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x6b30d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6b30d8: 0x5440ffe9  bnel        $v0, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x6B30D8u;
    {
        const bool branch_taken_0x6b30d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b30d8) {
            ctx->pc = 0x6B30DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B30D8u;
            // 0x6b30dc: 0x851821  addu        $v1, $a0, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B3080u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b3080;
        }
    }
    ctx->pc = 0x6B30E0u;
label_6b30e0:
    // 0x6b30e0: 0x82220002  lb          $v0, 0x2($s1)
    ctx->pc = 0x6b30e0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
label_6b30e4:
    // 0x6b30e4: 0x443000b  bgezl       $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6B30E4u;
    {
        const bool branch_taken_0x6b30e4 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x6b30e4) {
            ctx->pc = 0x6B30E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B30E4u;
            // 0x6b30e8: 0x260a02d  daddu       $s4, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B3114u;
            goto label_6b3114;
        }
    }
    ctx->pc = 0x6B30ECu;
    // 0x6b30ec: 0x122600  sll         $a0, $s2, 24
    ctx->pc = 0x6b30ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 24));
    // 0x6b30f0: 0x102e00  sll         $a1, $s0, 24
    ctx->pc = 0x6b30f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x6b30f4: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x6b30f4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6b30f8: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x6b30f8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x6b30fc: 0xc1ac7ac  jal         func_6B1EB0
    ctx->pc = 0x6B30FCu;
    SET_GPR_U32(ctx, 31, 0x6B3104u);
    ctx->pc = 0x6B3100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B30FCu;
    // 0x6b3100: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B1EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B1EB0u, 0x6B30FCu, 0x6B3104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3104u;
label_6b3104:
    // 0x6b3104: 0xc1acb48  jal         func_6B2D20
    ctx->pc = 0x6B3104u;
    SET_GPR_U32(ctx, 31, 0x6B310Cu);
    ctx->pc = 0x6B3108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3104u;
    // 0x6b3108: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B2D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B2D20u, 0x6B3104u, 0x6B310Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B310Cu;
label_6b310c:
    // 0x6b310c: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x6b310cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b3110: 0x260a02d  daddu       $s4, $s3, $zero
    ctx->pc = 0x6b3110u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6b3114:
    // 0x6b3114: 0x2e820006  sltiu       $v0, $s4, 0x6
    ctx->pc = 0x6b3114u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6b3118: 0x5440ff9f  bnel        $v0, $zero, . + 4 + (-0x61 << 2)
    ctx->pc = 0x6B3118u;
    {
        const bool branch_taken_0x6b3118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b3118) {
            ctx->pc = 0x6B311Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B3118u;
            // 0x6b311c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B2F98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b2f98;
        }
    }
    ctx->pc = 0x6B3120u;
    // 0x6b3120: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x6b3120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6b3124: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x6b3124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6b3128: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x6b3128u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6b312c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x6b312cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6b3130: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x6b3130u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6b3134: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x6b3134u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6b3138: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x6b3138u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6b313c: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x6b313cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b3140: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x6b3140u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b3144: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6b3144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b3148: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x6b3148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6b314c: 0x3e00008  jr          $ra
    ctx->pc = 0x6B314Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B3150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B314Cu;
        // 0x6b3150: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B314Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B3154u;
    // 0x6b3154: 0x0  nop
    ctx->pc = 0x6b3154u;
    // NOP
}
