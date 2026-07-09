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

// Function: sub_0042CFE0
// Address: 0x42cfe0 - 0x42d260
void sub_0042CFE0_0x42cfe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042CFE0_0x42cfe0");
#endif

    switch (ctx->pc) {
        case 0x42d01cu: goto label_42d01c;
        case 0x42d048u: goto label_42d048;
        case 0x42d050u: goto label_42d050;
        case 0x42d060u: goto label_42d060;
        case 0x42d068u: goto label_42d068;
        case 0x42d0a0u: goto label_42d0a0;
        case 0x42d0a8u: goto label_42d0a8;
        case 0x42d0b8u: goto label_42d0b8;
        case 0x42d0c4u: goto label_42d0c4;
        case 0x42d124u: goto label_42d124;
        case 0x42d160u: goto label_42d160;
        case 0x42d180u: goto label_42d180;
        case 0x42d194u: goto label_42d194;
        case 0x42d1bcu: goto label_42d1bc;
        case 0x42d200u: goto label_42d200;
        case 0x42d224u: goto label_42d224;
        default: break;
    }

    ctx->pc = 0x42cfe0u;

    // 0x42cfe0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x42cfe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x42cfe4: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x42cfe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x42cfe8: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x42cfe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x42cfec: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x42cfecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42cff0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x42cff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x42cff4: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x42cff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x42cff8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x42cff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x42cffc: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x42cffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x42d000: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x42d000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x42d004: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x42d004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x42d008: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x42d008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x42d00c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x42d00cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x42d010: 0xe7b500f8  swc1        $f21, 0xF8($sp)
    ctx->pc = 0x42d010u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x42d014: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x42D014u;
    SET_GPR_U32(ctx, 31, 0x42D01Cu);
    ctx->pc = 0x42D018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D014u;
    // 0x42d018: 0xe7b400f0  swc1        $f20, 0xF0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x42D014u, 0x42D01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D01Cu;
label_42d01c:
    // 0x42d01c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x42d01cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x42d020: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x42d020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x42d024: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x42d024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x42d028: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x42d028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x42d02c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x42d02cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x42d030: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x42d030u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x42d034: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x42d034u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x42d038: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x42d038u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42d03c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x42d03cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42d040: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x42D040u;
    SET_GPR_U32(ctx, 31, 0x42D048u);
    ctx->pc = 0x42D044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D040u;
    // 0x42d044: 0x32b000ff  andi        $s0, $s5, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x42D040u, 0x42D048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D048u;
label_42d048:
    // 0x42d048: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x42d048u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x42d04c: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x42d04cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
label_42d050:
    // 0x42d050: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x42d050u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x42d054: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x42d054u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x42d058: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x42D058u;
    SET_GPR_U32(ctx, 31, 0x42D060u);
    ctx->pc = 0x42D05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D058u;
    // 0x42d05c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x42D058u, 0x42D060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D060u;
label_42d060:
    // 0x42d060: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42D060u;
    SET_GPR_U32(ctx, 31, 0x42D068u);
    ctx->pc = 0x42D064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D060u;
    // 0x42d064: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42D060u, 0x42D068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D068u;
label_42d068:
    // 0x42d068: 0x16a20003  bne         $s5, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x42D068u;
    {
        const bool branch_taken_0x42d068 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x42D06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D068u;
        // 0x42d06c: 0x26a70001  addiu       $a3, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d068) {
            ctx->pc = 0x42D078u;
            goto label_42d078;
        }
    }
    ctx->pc = 0x42D070u;
    // 0x42d070: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x42d070u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x42d074: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x42d074u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_42d078:
    // 0x42d078: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x42d078u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x42d07c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x42d07cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x42d080: 0xafa70044  sw          $a3, 0x44($sp)
    ctx->pc = 0x42d080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 7));
    // 0x42d084: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x42d084u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d088: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x42d088u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d08c: 0x3c1e00ff  lui         $fp, 0xFF
    ctx->pc = 0x42d08cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)255 << 16));
    // 0x42d090: 0x2417002c  addiu       $s7, $zero, 0x2C
    ctx->pc = 0x42d090u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x42d094: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x42d094u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42d098: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x42d098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d09c: 0x0  nop
    ctx->pc = 0x42d09cu;
    // NOP
label_42d0a0:
    // 0x42d0a0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42D0A0u;
    SET_GPR_U32(ctx, 31, 0x42D0A8u);
    ctx->pc = 0x42D0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D0A0u;
    // 0x42d0a4: 0x3245ffff  andi        $a1, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42D0A0u, 0x42D0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D0A8u;
label_42d0a8:
    // 0x42d0a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x42d0a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d0ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42d0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d0b0: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x42D0B0u;
    SET_GPR_U32(ctx, 31, 0x42D0B8u);
    ctx->pc = 0x42D0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D0B0u;
    // 0x42d0b4: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x42D0B0u, 0x42D0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D0B8u;
label_42d0b8:
    // 0x42d0b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x42d0b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d0bc: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x42D0BCu;
    SET_GPR_U32(ctx, 31, 0x42D0C4u);
    ctx->pc = 0x42D0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D0BCu;
    // 0x42d0c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x42D0BCu, 0x42D0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D0C4u;
label_42d0c4:
    // 0x42d0c4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x42d0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x42d0c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x42d0c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d0cc: 0x9266156b  lbu         $a2, 0x156B($s3)
    ctx->pc = 0x42d0ccu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5483)));
    // 0x42d0d0: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x42d0d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x42d0d4: 0x7e1824  and         $v1, $v1, $fp
    ctx->pc = 0x42d0d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 30));
    // 0x42d0d8: 0x4600ab86  mov.s       $f14, $f21
    ctx->pc = 0x42d0d8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[21]);
    // 0x42d0dc: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x42d0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x42d0e0: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x42d0e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x42d0e4: 0x771818  mult        $v1, $v1, $s7
    ctx->pc = 0x42d0e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x42d0e8: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x42d0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x42d0ec: 0x2638021  addu        $s0, $s3, $v1
    ctx->pc = 0x42d0ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x42d0f0: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x42d0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x42d0f4: 0x206100b  movn        $v0, $s0, $a2
    ctx->pc = 0x42d0f4u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x42d0f8: 0x68480007  ldl         $t0, 0x7($v0)
    ctx->pc = 0x42d0f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x42d0fc: 0x6c480000  ldr         $t0, 0x0($v0)
    ctx->pc = 0x42d0fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x42d100: 0xb3a80017  sdl         $t0, 0x17($sp)
    ctx->pc = 0x42d100u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42d104: 0xb7a80010  sdr         $t0, 0x10($sp)
    ctx->pc = 0x42d104u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42d108: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x42d108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42d10c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x42d10cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x42d110: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x42d110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x42d114: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x42d114u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x42d118: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x42d118u;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    // 0x42d11c: 0xc105b96  jal         func_416E58
    ctx->pc = 0x42D11Cu;
    SET_GPR_U32(ctx, 31, 0x42D124u);
    ctx->pc = 0x42D120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D11Cu;
    // 0x42d120: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x42D11Cu, 0x42D124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D124u;
label_42d124:
    // 0x42d124: 0x1640000c  bnez        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x42D124u;
    {
        const bool branch_taken_0x42d124 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x42d124) {
            ctx->pc = 0x42D158u;
            goto label_42d158;
        }
    }
    ctx->pc = 0x42D12Cu;
    // 0x42d12c: 0x16b6000a  bne         $s5, $s6, . + 4 + (0xA << 2)
    ctx->pc = 0x42D12Cu;
    {
        const bool branch_taken_0x42d12c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 22));
        if (branch_taken_0x42d12c) {
            ctx->pc = 0x42D158u;
            goto label_42d158;
        }
    }
    ctx->pc = 0x42D134u;
    // 0x42d134: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x42d134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x42d138: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x42d138u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42d13c: 0x0  nop
    ctx->pc = 0x42d13cu;
    // NOP
    // 0x42d140: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x42d140u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42d144: 0x0  nop
    ctx->pc = 0x42d144u;
    // NOP
    // 0x42d148: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x42D148u;
    {
        const bool branch_taken_0x42d148 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x42d148) {
            ctx->pc = 0x42D14Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42D148u;
            // 0x42d14c: 0x46140800  add.s       $f0, $f1, $f20 (Delay Slot)
            ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x42D154u;
            goto label_42d154;
        }
    }
    ctx->pc = 0x42D150u;
    // 0x42d150: 0x46140801  sub.s       $f0, $f1, $f20
    ctx->pc = 0x42d150u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
label_42d154:
    // 0x42d154: 0xe62001b0  swc1        $f0, 0x1B0($s1)
    ctx->pc = 0x42d154u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 432), bits); }
label_42d158:
    // 0x42d158: 0xc14df66  jal         func_537D98
    ctx->pc = 0x42D158u;
    SET_GPR_U32(ctx, 31, 0x42D160u);
    ctx->pc = 0x42D15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D158u;
    // 0x42d15c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x42D158u, 0x42D160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D160u;
label_42d160:
    // 0x42d160: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x42d160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x42d164: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42d164u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42d168: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x42d168u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d16c: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x42d16cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x42d170: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x42d170u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x42d174: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x42d174u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x42d178: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x42D178u;
    SET_GPR_U32(ctx, 31, 0x42D180u);
    ctx->pc = 0x42D17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D178u;
    // 0x42d17c: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x42D178u, 0x42D180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D180u;
label_42d180:
    // 0x42d180: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x42d180u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x42d184: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x42d184u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d188: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x42d188u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x42d18c: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x42D18Cu;
    SET_GPR_U32(ctx, 31, 0x42D194u);
    ctx->pc = 0x42D190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D18Cu;
    // 0x42d190: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x42D18Cu, 0x42D194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D194u;
label_42d194:
    // 0x42d194: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x42d194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x42d198: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42d198u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d19c: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x42d19cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42d1a0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x42d1a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x42d1a4: 0x5e1024  and         $v0, $v0, $fp
    ctx->pc = 0x42d1a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 30));
    // 0x42d1a8: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x42d1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x42d1ac: 0x571018  mult        $v0, $v0, $s7
    ctx->pc = 0x42d1acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x42d1b0: 0x24420084  addiu       $v0, $v0, 0x84
    ctx->pc = 0x42d1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    // 0x42d1b4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x42D1B4u;
    SET_GPR_U32(ctx, 31, 0x42D1BCu);
    ctx->pc = 0x42D1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D1B4u;
    // 0x42d1b8: 0x2628021  addu        $s0, $s3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x42D1B4u, 0x42D1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D1BCu;
label_42d1bc:
    // 0x42d1bc: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x42d1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x42d1c0: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x42d1c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x42d1c4: 0x9262156b  lbu         $v0, 0x156B($s3)
    ctx->pc = 0x42d1c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5483)));
    // 0x42d1c8: 0x54560002  bnel        $v0, $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x42D1C8u;
    {
        const bool branch_taken_0x42d1c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x42d1c8) {
            ctx->pc = 0x42D1CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42D1C8u;
            // 0x42d1cc: 0x92040025  lbu         $a0, 0x25($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42D1D4u;
            goto label_42d1d4;
        }
    }
    ctx->pc = 0x42D1D0u;
    // 0x42d1d0: 0x92040026  lbu         $a0, 0x26($s0)
    ctx->pc = 0x42d1d0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
label_42d1d4:
    // 0x42d1d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42d1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42d1d8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x42d1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x42d1dc: 0xa3a40021  sb          $a0, 0x21($sp)
    ctx->pc = 0x42d1dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 4));
    // 0x42d1e0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x42d1e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d1e4: 0xa3a20022  sb          $v0, 0x22($sp)
    ctx->pc = 0x42d1e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 2));
    // 0x42d1e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42d1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d1ec: 0xa3a30023  sb          $v1, 0x23($sp)
    ctx->pc = 0x42d1ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 35), (uint8_t)GPR_U32(ctx, 3));
    // 0x42d1f0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x42d1f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x42d1f4: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x42d1f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42d1f8: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x42D1F8u;
    SET_GPR_U32(ctx, 31, 0x42D200u);
    ctx->pc = 0x42D1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D1F8u;
    // 0x42d1fc: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x42D1F8u, 0x42D200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D200u;
label_42d200:
    // 0x42d200: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x42d200u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x42d204: 0x1440ffa6  bnez        $v0, . + 4 + (-0x5A << 2)
    ctx->pc = 0x42D204u;
    {
        const bool branch_taken_0x42d204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42D208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D204u;
        // 0x42d208: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d204) {
            ctx->pc = 0x42D0A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42d0a0;
        }
    }
    ctx->pc = 0x42D20Cu;
    // 0x42d20c: 0x8fb50044  lw          $s5, 0x44($sp)
    ctx->pc = 0x42d20cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x42d210: 0x2aa20002  slti        $v0, $s5, 0x2
    ctx->pc = 0x42d210u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x42d214: 0x1440ff8e  bnez        $v0, . + 4 + (-0x72 << 2)
    ctx->pc = 0x42D214u;
    {
        const bool branch_taken_0x42d214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42D218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D214u;
        // 0x42d218: 0x32b000ff  andi        $s0, $s5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d214) {
            ctx->pc = 0x42D050u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42d050;
        }
    }
    ctx->pc = 0x42D21Cu;
    // 0x42d21c: 0xc187208  jal         func_61C820
    ctx->pc = 0x42D21Cu;
    SET_GPR_U32(ctx, 31, 0x42D224u);
    ctx->pc = 0x61C820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61C820u, 0x42D21Cu, 0x42D224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D224u;
label_42d224:
    // 0x42d224: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x42d224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x42d228: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x42d228u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x42d22c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x42d22cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x42d230: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x42d230u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x42d234: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x42d234u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x42d238: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x42d238u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x42d23c: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x42d23cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x42d240: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x42d240u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x42d244: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x42d244u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x42d248: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x42d248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x42d24c: 0xc7b500f8  lwc1        $f21, 0xF8($sp)
    ctx->pc = 0x42d24cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x42d250: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x42d250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42d254: 0x3e00008  jr          $ra
    ctx->pc = 0x42D254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42D258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D254u;
        // 0x42d258: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42D254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42D25Cu;
    // 0x42d25c: 0x0  nop
    ctx->pc = 0x42d25cu;
    // NOP
}
