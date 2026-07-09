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

// Function: sub_00764048
// Address: 0x764048 - 0x764240
void sub_00764048_0x764048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00764048_0x764048");
#endif

    switch (ctx->pc) {
        case 0x7640a8u: goto label_7640a8;
        case 0x7640b0u: goto label_7640b0;
        case 0x7640b8u: goto label_7640b8;
        case 0x7640d0u: goto label_7640d0;
        case 0x764154u: goto label_764154;
        case 0x76415cu: goto label_76415c;
        case 0x764168u: goto label_764168;
        case 0x764174u: goto label_764174;
        case 0x764180u: goto label_764180;
        case 0x7641a0u: goto label_7641a0;
        case 0x7641b0u: goto label_7641b0;
        case 0x7641ccu: goto label_7641cc;
        case 0x7641dcu: goto label_7641dc;
        case 0x7641e4u: goto label_7641e4;
        default: break;
    }

    ctx->pc = 0x764048u;

    // 0x764048: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x764048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x76404c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x76404cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x764050: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x764050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x764054: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x764054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x764058: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x764058u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76405c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x76405cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x764060: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x764060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x764064: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x764064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x764068: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x764068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x76406c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x76406cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x764070: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x764070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x764074: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x764074u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x764078: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x764078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x76407c: 0x2449e0d0  addiu       $t1, $v0, -0x1F30
    ctx->pc = 0x76407cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959312));
    // 0x764080: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x764080u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x764084: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x764084u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x764088: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x764088u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x76408c: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x76408cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x764090: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x764090u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x764094: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x764094u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x764098: 0xb3a7002f  sdl         $a3, 0x2F($sp)
    ctx->pc = 0x764098u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76409c: 0xb7a70028  sdr         $a3, 0x28($sp)
    ctx->pc = 0x76409cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7640a0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7640A0u;
    SET_GPR_U32(ctx, 31, 0x7640A8u);
    ctx->pc = 0x7640A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7640A0u;
    // 0x7640a4: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7640A0u, 0x7640A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7640A8u;
label_7640a8:
    // 0x7640a8: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x7640A8u;
    SET_GPR_U32(ctx, 31, 0x7640B0u);
    ctx->pc = 0x7640ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7640A8u;
    // 0x7640ac: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x7640A8u, 0x7640B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7640B0u;
label_7640b0:
    // 0x7640b0: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x7640B0u;
    SET_GPR_U32(ctx, 31, 0x7640B8u);
    ctx->pc = 0x7640B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7640B0u;
    // 0x7640b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x7640B0u, 0x7640B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7640B8u;
label_7640b8:
    // 0x7640b8: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x7640b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x7640bc: 0x10600055  beqz        $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x7640BCu;
    {
        const bool branch_taken_0x7640bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7640C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7640BCu;
        // 0x7640c0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7640bc) {
            ctx->pc = 0x764214u;
            goto label_764214;
        }
    }
    ctx->pc = 0x7640C4u;
    // 0x7640c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7640c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7640c8: 0xc1d8f20  jal         func_763C80
    ctx->pc = 0x7640C8u;
    SET_GPR_U32(ctx, 31, 0x7640D0u);
    ctx->pc = 0x7640CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7640C8u;
    // 0x7640cc: 0x220982d  daddu       $s3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x763C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x763C80u, 0x7640C8u, 0x7640D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7640D0u;
label_7640d0:
    // 0x7640d0: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x7640d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x7640d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7640d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7640d8: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x7640d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7640dc: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x7640dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x7640e0: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x7640e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7640e4: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x7640e4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
    // 0x7640e8: 0xfc830008  sd          $v1, 0x8($a0)
    ctx->pc = 0x7640e8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 3));
    // 0x7640ec: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x7640ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x7640f0: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x7640f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x7640f4: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x7640f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x7640f8: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x7640f8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
    // 0x7640fc: 0x3c050005  lui         $a1, 0x5
    ctx->pc = 0x7640fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)5 << 16));
    // 0x764100: 0x34a51001  ori         $a1, $a1, 0x1001
    ctx->pc = 0x764100u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4097);
    // 0x764104: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x764104u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
    // 0x764108: 0x24060047  addiu       $a2, $zero, 0x47
    ctx->pc = 0x764108u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x76410c: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x76410cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x764110: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x764110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x764114: 0xfe250000  sd          $a1, 0x0($s1)
    ctx->pc = 0x764114u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 5));
    // 0x764118: 0x24030044  addiu       $v1, $zero, 0x44
    ctx->pc = 0x764118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x76411c: 0xfe260008  sd          $a2, 0x8($s1)
    ctx->pc = 0x76411cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 6));
    // 0x764120: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x764120u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x764124: 0xfe220008  sd          $v0, 0x8($s1)
    ctx->pc = 0x764124u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 2));
    // 0x764128: 0xfe230000  sd          $v1, 0x0($s1)
    ctx->pc = 0x764128u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 3));
    // 0x76412c: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x76412cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x764130: 0x2241023  subu        $v0, $s1, $a0
    ctx->pc = 0x764130u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x764134: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x764134u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x764138: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x764138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x76413c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x76413cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x764140: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x764140u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x764144: 0xda130000  lqc2        $vf19, 0x0($s0)
    ctx->pc = 0x764144u;
    ctx->vu0_vf[19] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x764148: 0xda940000  lqc2        $vf20, 0x0($s4)
    ctx->pc = 0x764148u;
    ctx->vu0_vf[20] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x76414c: 0xc1f07f4  jal         func_7C1FD0
    ctx->pc = 0x76414Cu;
    SET_GPR_U32(ctx, 31, 0x764154u);
    ctx->pc = 0x764150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76414Cu;
    // 0x764150: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD0u, 0x76414Cu, 0x764154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764154u;
label_764154:
    // 0x764154: 0xc1f07f6  jal         func_7C1FD8
    ctx->pc = 0x764154u;
    SET_GPR_U32(ctx, 31, 0x76415Cu);
    ctx->pc = 0x764158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764154u;
    // 0x764158: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x764154u, 0x76415Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76415Cu;
label_76415c:
    // 0x76415c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x76415cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x764160: 0xc1f06a8  jal         func_7C1AA0
    ctx->pc = 0x764160u;
    SET_GPR_U32(ctx, 31, 0x764168u);
    ctx->pc = 0x764164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764160u;
    // 0x764164: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1AA0u, 0x764160u, 0x764168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764168u;
label_764168:
    // 0x764168: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x764168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x76416c: 0xc1f0674  jal         func_7C19D0
    ctx->pc = 0x76416Cu;
    SET_GPR_U32(ctx, 31, 0x764174u);
    ctx->pc = 0x764170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76416Cu;
    // 0x764170: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C19D0u, 0x76416Cu, 0x764174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764174u;
label_764174:
    // 0x764174: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x764174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x764178: 0xc1f0636  jal         func_7C18D8
    ctx->pc = 0x764178u;
    SET_GPR_U32(ctx, 31, 0x764180u);
    ctx->pc = 0x76417Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764178u;
    // 0x76417c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x764178u, 0x764180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764180u;
label_764180:
    // 0x764180: 0x8e460020  lw          $a2, 0x20($s2)
    ctx->pc = 0x764180u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x764184: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x764184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x764188: 0x14c20007  bne         $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x764188u;
    {
        const bool branch_taken_0x764188 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x76418Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764188u;
        // 0x76418c: 0x24d0ffff  addiu       $s0, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x764188) {
            ctx->pc = 0x7641A8u;
            goto label_7641a8;
        }
    }
    ctx->pc = 0x764190u;
    // 0x764190: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x764190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x764194: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x764194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x764198: 0xc1d8ac0  jal         func_762B00
    ctx->pc = 0x764198u;
    SET_GPR_U32(ctx, 31, 0x7641A0u);
    ctx->pc = 0x76419Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764198u;
    // 0x76419c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x762B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x762B00u, 0x764198u, 0x7641A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7641A0u;
label_7641a0:
    // 0x7641a0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7641A0u;
    {
        const bool branch_taken_0x7641a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7641A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7641A0u;
        // 0x7641a4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7641a0) {
            ctx->pc = 0x7641D4u;
            goto label_7641d4;
        }
    }
    ctx->pc = 0x7641A8u;
label_7641a8:
    // 0x7641a8: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x7641A8u;
    {
        const bool branch_taken_0x7641a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7641a8) {
            ctx->pc = 0x7641D4u;
            goto label_7641d4;
        }
    }
    ctx->pc = 0x7641B0u;
label_7641b0:
    // 0x7641b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7641b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7641b4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7641b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7641b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7641b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7641bc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x7641bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7641c0: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x7641c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7641c4: 0xc1d8c06  jal         func_763018
    ctx->pc = 0x7641C4u;
    SET_GPR_U32(ctx, 31, 0x7641CCu);
    ctx->pc = 0x7641C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7641C4u;
    // 0x7641c8: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x763018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x763018u, 0x7641C4u, 0x7641CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7641CCu;
label_7641cc:
    // 0x7641cc: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7641CCu;
    {
        const bool branch_taken_0x7641cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7641D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7641CCu;
        // 0x7641d0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7641cc) {
            ctx->pc = 0x7641B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7641b0;
        }
    }
    ctx->pc = 0x7641D4u;
label_7641d4:
    // 0x7641d4: 0xc1f06ce  jal         func_7C1B38
    ctx->pc = 0x7641D4u;
    SET_GPR_U32(ctx, 31, 0x7641DCu);
    ctx->pc = 0x7C1B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1B38u, 0x7641D4u, 0x7641DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7641DCu;
label_7641dc:
    // 0x7641dc: 0xc1f07f6  jal         func_7C1FD8
    ctx->pc = 0x7641DCu;
    SET_GPR_U32(ctx, 31, 0x7641E4u);
    ctx->pc = 0x7641E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7641DCu;
    // 0x7641e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x7641DCu, 0x7641E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7641E4u;
label_7641e4:
    // 0x7641e4: 0x2331023  subu        $v0, $s1, $s3
    ctx->pc = 0x7641e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x7641e8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x7641e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x7641ec: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7641ecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x7641f0: 0x3c045000  lui         $a0, 0x5000
    ctx->pc = 0x7641f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20480 << 16));
    // 0x7641f4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7641f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7641f8: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x7641f8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    // 0x7641fc: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x7641fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x764200: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x764200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x764204: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x764204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x764208: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x764208u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x76420c: 0xae62000c  sw          $v0, 0xC($s3)
    ctx->pc = 0x76420cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
    // 0x764210: 0xfe630000  sd          $v1, 0x0($s3)
    ctx->pc = 0x764210u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 0), GPR_U64(ctx, 3));
label_764214:
    // 0x764214: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x764214u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x764218: 0xac31f3b0  sw          $s1, -0xC50($at)
    ctx->pc = 0x764218u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
    // 0x76421c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x76421cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x764220: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x764220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x764224: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x764224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x764228: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x764228u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76422c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x76422cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x764230: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x764230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x764234: 0x3e00008  jr          $ra
    ctx->pc = 0x764234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x764238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764234u;
        // 0x764238: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x764234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76423Cu;
    // 0x76423c: 0x0  nop
    ctx->pc = 0x76423cu;
    // NOP
}
