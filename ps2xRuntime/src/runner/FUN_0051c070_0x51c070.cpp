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

// Function: FUN_0051c070
// Address: 0x51c070 - 0x51c1f8
void FUN_0051c070_0x51c070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051c070_0x51c070");
#endif

    switch (ctx->pc) {
        case 0x51c0a8u: goto label_51c0a8;
        case 0x51c0d0u: goto label_51c0d0;
        case 0x51c0f4u: goto label_51c0f4;
        case 0x51c110u: goto label_51c110;
        case 0x51c11cu: goto label_51c11c;
        case 0x51c148u: goto label_51c148;
        case 0x51c150u: goto label_51c150;
        case 0x51c170u: goto label_51c170;
        case 0x51c17cu: goto label_51c17c;
        case 0x51c188u: goto label_51c188;
        case 0x51c1b8u: goto label_51c1b8;
        default: break;
    }

    ctx->pc = 0x51c070u;

    // 0x51c070: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x51c070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x51c074: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x51c074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x51c078: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x51c078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x51c07c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x51c07cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c080: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x51c080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x51c084: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x51c084u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c088: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x51c088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x51c08c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x51c08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x51c090: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x51c090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x51c094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51c094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51c098: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x51c098u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x51c09c: 0x92640000  lbu         $a0, 0x0($s3)
    ctx->pc = 0x51c09cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x51c0a0: 0xc153e20  jal         func_54F880
    ctx->pc = 0x51C0A0u;
    SET_GPR_U32(ctx, 31, 0x51C0A8u);
    ctx->pc = 0x51C0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C0A0u;
    // 0x51c0a4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F880u, 0x51C0A0u, 0x51C0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C0A8u;
label_51c0a8:
    // 0x51c0a8: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x51c0a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x51c0ac: 0x10600047  beqz        $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x51C0ACu;
    {
        const bool branch_taken_0x51c0ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x51C0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C0ACu;
        // 0x51c0b0: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c0ac) {
            ctx->pc = 0x51C1CCu;
            goto label_51c1cc;
        }
    }
    ctx->pc = 0x51C0B4u;
    // 0x51c0b4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x51c0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x51c0b8: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x51c0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x51c0bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51c0bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51c0c0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x51c0c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x51c0c4: 0x2455ce98  addiu       $s5, $v0, -0x3168
    ctx->pc = 0x51c0c4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954648));
    // 0x51c0c8: 0x2474bb58  addiu       $s4, $v1, -0x44A8
    ctx->pc = 0x51c0c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949720));
    // 0x51c0cc: 0x0  nop
    ctx->pc = 0x51c0ccu;
    // NOP
label_51c0d0:
    // 0x51c0d0: 0x240200f4  addiu       $v0, $zero, 0xF4
    ctx->pc = 0x51c0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
    // 0x51c0d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x51c0d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c0d8: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x51c0d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x51c0dc: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x51c0dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x51c0e0: 0x240500f4  addiu       $a1, $zero, 0xF4
    ctx->pc = 0x51c0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
    // 0x51c0e4: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x51c0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x51c0e8: 0x2628021  addu        $s0, $s3, $v0
    ctx->pc = 0x51c0e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x51c0ec: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x51C0ECu;
    SET_GPR_U32(ctx, 31, 0x51C0F4u);
    ctx->pc = 0x51C0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C0ECu;
    // 0x51c0f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x51C0ECu, 0x51C0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C0F4u;
label_51c0f4:
    // 0x51c0f4: 0xae0000a4  sw          $zero, 0xA4($s0)
    ctx->pc = 0x51c0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 0));
    // 0x51c0f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x51c0f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c0fc: 0xae0000a8  sw          $zero, 0xA8($s0)
    ctx->pc = 0x51c0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 168), GPR_U32(ctx, 0));
    // 0x51c100: 0x260500b4  addiu       $a1, $s0, 0xB4
    ctx->pc = 0x51c100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 180));
    // 0x51c104: 0xae0000ac  sw          $zero, 0xAC($s0)
    ctx->pc = 0x51c104u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 172), GPR_U32(ctx, 0));
    // 0x51c108: 0xc14df54  jal         func_537D50
    ctx->pc = 0x51C108u;
    SET_GPR_U32(ctx, 31, 0x51C110u);
    ctx->pc = 0x51C10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C108u;
    // 0x51c10c: 0xae0000b0  sw          $zero, 0xB0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x51C108u, 0x51C110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C110u;
label_51c110:
    // 0x51c110: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x51c110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c114: 0xc14df54  jal         func_537D50
    ctx->pc = 0x51C114u;
    SET_GPR_U32(ctx, 31, 0x51C11Cu);
    ctx->pc = 0x51C118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C114u;
    // 0x51c118: 0x260500cc  addiu       $a1, $s0, 0xCC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x51C114u, 0x51C11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C11Cu;
label_51c11c:
    // 0x51c11c: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x51c11cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51c120: 0x3c07ffc0  lui         $a3, 0xFFC0
    ctx->pc = 0x51c120u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65472 << 16));
    // 0x51c124: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x51c124u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x51c128: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51c128u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51c12c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x51c12cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c130: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x51c130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x51c134: 0x3c06ffc0  lui         $a2, 0xFFC0
    ctx->pc = 0x51c134u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65472 << 16));
    // 0x51c138: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x51c138u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x51c13c: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x51c13cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x51c140: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x51C140u;
    SET_GPR_U32(ctx, 31, 0x51C148u);
    ctx->pc = 0x51C144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C140u;
    // 0x51c144: 0xe6010010  swc1        $f1, 0x10($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x51C140u, 0x51C148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C148u;
label_51c148:
    // 0x51c148: 0xc1f4b12  jal         func_7D2C48
    ctx->pc = 0x51C148u;
    SET_GPR_U32(ctx, 31, 0x51C150u);
    ctx->pc = 0x51C14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C148u;
    // 0x51c14c: 0x26040060  addiu       $a0, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2C48u, 0x51C148u, 0x51C150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C150u;
label_51c150:
    // 0x51c150: 0xae0000d4  sw          $zero, 0xD4($s0)
    ctx->pc = 0x51c150u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 212), GPR_U32(ctx, 0));
    // 0x51c154: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x51c154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51c158: 0xae0000e8  sw          $zero, 0xE8($s0)
    ctx->pc = 0x51c158u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 232), GPR_U32(ctx, 0));
    // 0x51c15c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x51c15cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c160: 0xe61400ec  swc1        $f20, 0xEC($s0)
    ctx->pc = 0x51c160u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 236), bits); }
    // 0x51c164: 0xe61400f0  swc1        $f20, 0xF0($s0)
    ctx->pc = 0x51c164u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 240), bits); }
    // 0x51c168: 0xc153e7a  jal         func_54F9E8
    ctx->pc = 0x51C168u;
    SET_GPR_U32(ctx, 31, 0x51C170u);
    ctx->pc = 0x51C16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C168u;
    // 0x51c16c: 0x8e640004  lw          $a0, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F9E8u, 0x51C168u, 0x51C170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C170u;
label_51c170:
    // 0x51c170: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x51c170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x51c174: 0xc11db18  jal         func_476C60
    ctx->pc = 0x51C174u;
    SET_GPR_U32(ctx, 31, 0x51C17Cu);
    ctx->pc = 0x51C178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C174u;
    // 0x51c178: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476C60u, 0x51C174u, 0x51C17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C17Cu;
label_51c17c:
    // 0x51c17c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x51c17cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c180: 0xc15e1f2  jal         func_5787C8
    ctx->pc = 0x51C180u;
    SET_GPR_U32(ctx, 31, 0x51C188u);
    ctx->pc = 0x51C184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C180u;
    // 0x51c184: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5787C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5787C8u, 0x51C180u, 0x51C188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C188u;
label_51c188:
    // 0x51c188: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x51c188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c18c: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x51C18Cu;
    {
        const bool branch_taken_0x51c18c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x51c18c) {
            ctx->pc = 0x51C190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51C18Cu;
            // 0x51c190: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51C1BCu;
            goto label_51c1bc;
        }
    }
    ctx->pc = 0x51C194u;
    // 0x51c194: 0x56200009  bnel        $s1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x51C194u;
    {
        const bool branch_taken_0x51c194 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x51c194) {
            ctx->pc = 0x51C198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51C194u;
            // 0x51c198: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51C1BCu;
            goto label_51c1bc;
        }
    }
    ctx->pc = 0x51C19Cu;
    // 0x51c19c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x51c19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x51c1a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x51c1a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c1a4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x51c1a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51c1a8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x51c1a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c1ac: 0x8c460020  lw          $a2, 0x20($v0)
    ctx->pc = 0x51c1acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x51c1b0: 0xc15e0ee  jal         func_5783B8
    ctx->pc = 0x51C1B0u;
    SET_GPR_U32(ctx, 31, 0x51C1B8u);
    ctx->pc = 0x51C1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C1B0u;
    // 0x51c1b4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5783B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5783B8u, 0x51C1B0u, 0x51C1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C1B8u;
label_51c1b8:
    // 0x51c1b8: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x51c1b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_51c1bc:
    // 0x51c1bc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x51c1bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x51c1c0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x51c1c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x51c1c4: 0x1440ffc2  bnez        $v0, . + 4 + (-0x3E << 2)
    ctx->pc = 0x51C1C4u;
    {
        const bool branch_taken_0x51c1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51C1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C1C4u;
        // 0x51c1c8: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c1c4) {
            ctx->pc = 0x51C0D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51c0d0;
        }
    }
    ctx->pc = 0x51C1CCu;
label_51c1cc:
    // 0x51c1cc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x51c1ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51c1d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x51c1d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c1d4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x51c1d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51c1d8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x51c1d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51c1dc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x51c1dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51c1e0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x51c1e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51c1e4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x51c1e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51c1e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51c1e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51c1ec: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x51c1ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51c1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x51C1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51C1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C1F0u;
        // 0x51c1f4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51C1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51C1F8u;
}
