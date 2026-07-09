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

// Function: FUN_004ea938
// Address: 0x4ea938 - 0x4eaa64
void FUN_004ea938_0x4ea938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ea938_0x4ea938");
#endif

    switch (ctx->pc) {
        case 0x4ea9a8u: goto label_4ea9a8;
        case 0x4ea9c8u: goto label_4ea9c8;
        case 0x4ea9d4u: goto label_4ea9d4;
        case 0x4ea9e4u: goto label_4ea9e4;
        case 0x4eaa14u: goto label_4eaa14;
        case 0x4eaa34u: goto label_4eaa34;
        case 0x4eaa40u: goto label_4eaa40;
        default: break;
    }

    ctx->pc = 0x4ea938u;

    // 0x4ea938: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4ea938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4ea93c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4ea93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4ea940: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4ea940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4ea944: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x4ea944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea948: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4ea948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4ea94c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x4ea94cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea950: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4ea950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4ea954: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4ea954u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea958: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4ea958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4ea95c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4ea95cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea960: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ea960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ea964: 0x15200036  bnez        $t1, . + 4 + (0x36 << 2)
    ctx->pc = 0x4EA964u;
    {
        const bool branch_taken_0x4ea964 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EA968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA964u;
        // 0x4ea968: 0x30b4ffff  andi        $s4, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea964) {
            ctx->pc = 0x4EAA40u;
            goto label_4eaa40;
        }
    }
    ctx->pc = 0x4EA96Cu;
    // 0x4ea96c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4ea96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4ea970: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x4ea970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x4ea974: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4ea974u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4ea978: 0x14640018  bne         $v1, $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4EA978u;
    {
        const bool branch_taken_0x4ea978 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4EA97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA978u;
        // 0x4ea97c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea978) {
            ctx->pc = 0x4EA9DCu;
            goto label_4ea9dc;
        }
    }
    ctx->pc = 0x4EA980u;
    // 0x4ea980: 0x26020150  addiu       $v0, $s0, 0x150
    ctx->pc = 0x4ea980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4ea984: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ea984u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ea988: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ea988u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ea98c: 0x8c470014  lw          $a3, 0x14($v0)
    ctx->pc = 0x4ea98cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x4ea990: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4ea990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea994: 0x94460018  lhu         $a2, 0x18($v0)
    ctx->pc = 0x4ea994u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x4ea998: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x4ea998u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea99c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x4ea99cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea9a0: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4EA9A0u;
    SET_GPR_U32(ctx, 31, 0x4EA9A8u);
    ctx->pc = 0x4EA9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA9A0u;
    // 0x4ea9a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4EA9A0u, 0x4EA9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA9A8u;
label_4ea9a8:
    // 0x4ea9a8: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4ea9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4ea9ac: 0x3c013f8b  lui         $at, 0x3F8B
    ctx->pc = 0x4ea9acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16267 << 16));
    // 0x4ea9b0: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4ea9b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4ea9b4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ea9b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ea9b8: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x4ea9b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4ea9bc: 0x918021  addu        $s0, $a0, $s1
    ctx->pc = 0x4ea9bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x4ea9c0: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x4EA9C0u;
    SET_GPR_U32(ctx, 31, 0x4EA9C8u);
    ctx->pc = 0x4EA9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA9C0u;
    // 0x4ea9c4: 0x2610004c  addiu       $s0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x4EA9C0u, 0x4EA9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA9C8u;
label_4ea9c8:
    // 0x4ea9c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ea9c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea9cc: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x4EA9CCu;
    SET_GPR_U32(ctx, 31, 0x4EA9D4u);
    ctx->pc = 0x4EA9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA9CCu;
    // 0x4ea9d0: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x4EA9CCu, 0x4EA9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA9D4u;
label_4ea9d4:
    // 0x4ea9d4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x4EA9D4u;
    {
        const bool branch_taken_0x4ea9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA9D4u;
        // 0x4ea9d8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea9d4) {
            ctx->pc = 0x4EAA44u;
            goto label_4eaa44;
        }
    }
    ctx->pc = 0x4EA9DCu;
label_4ea9dc:
    // 0x4ea9dc: 0xc14e1ca  jal         func_538728
    ctx->pc = 0x4EA9DCu;
    SET_GPR_U32(ctx, 31, 0x4EA9E4u);
    ctx->pc = 0x4EA9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA9DCu;
    // 0x4ea9e0: 0x260503fc  addiu       $a1, $s0, 0x3FC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538728u, 0x4EA9DCu, 0x4EA9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA9E4u;
label_4ea9e4:
    // 0x4ea9e4: 0x4400016  bltz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4EA9E4u;
    {
        const bool branch_taken_0x4ea9e4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4EA9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA9E4u;
        // 0x4ea9e8: 0x210c0  sll         $v0, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea9e4) {
            ctx->pc = 0x4EAA40u;
            goto label_4eaa40;
        }
    }
    ctx->pc = 0x4EA9ECu;
    // 0x4ea9ec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ea9ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ea9f0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ea9f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ea9f4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x4ea9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x4ea9f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4ea9f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea9fc: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4ea9fcu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4eaa00: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x4eaa00u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eaa04: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4eaa04u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4eaa08: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x4eaa08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eaa0c: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4EAA0Cu;
    SET_GPR_U32(ctx, 31, 0x4EAA14u);
    ctx->pc = 0x4EAA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAA0Cu;
    // 0x4eaa10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4EAA0Cu, 0x4EAA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAA14u;
label_4eaa14:
    // 0x4eaa14: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4eaa14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4eaa18: 0x3c013f8b  lui         $at, 0x3F8B
    ctx->pc = 0x4eaa18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16267 << 16));
    // 0x4eaa1c: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4eaa1cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4eaa20: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4eaa20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4eaa24: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x4eaa24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4eaa28: 0x918021  addu        $s0, $a0, $s1
    ctx->pc = 0x4eaa28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x4eaa2c: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x4EAA2Cu;
    SET_GPR_U32(ctx, 31, 0x4EAA34u);
    ctx->pc = 0x4EAA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAA2Cu;
    // 0x4eaa30: 0x2610004c  addiu       $s0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x4EAA2Cu, 0x4EAA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAA34u;
label_4eaa34:
    // 0x4eaa34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4eaa34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eaa38: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x4EAA38u;
    SET_GPR_U32(ctx, 31, 0x4EAA40u);
    ctx->pc = 0x4EAA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EAA38u;
    // 0x4eaa3c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x4EAA38u, 0x4EAA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAA40u;
label_4eaa40:
    // 0x4eaa40: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4eaa40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4eaa44:
    // 0x4eaa44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4eaa44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eaa48: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4eaa48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4eaa4c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4eaa4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4eaa50: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4eaa50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4eaa54: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4eaa54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4eaa58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4eaa58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4eaa5c: 0x3e00008  jr          $ra
    ctx->pc = 0x4EAA5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EAA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAA5Cu;
        // 0x4eaa60: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EAA5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EAA64u;
}
