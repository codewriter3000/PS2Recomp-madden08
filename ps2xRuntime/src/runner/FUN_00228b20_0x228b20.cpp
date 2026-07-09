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

// Function: FUN_00228b20
// Address: 0x228b20 - 0x228ca8
void FUN_00228b20_0x228b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00228b20_0x228b20");
#endif

    switch (ctx->pc) {
        case 0x228b4cu: goto label_228b4c;
        case 0x228ba8u: goto label_228ba8;
        case 0x228bc4u: goto label_228bc4;
        case 0x228be8u: goto label_228be8;
        case 0x228bf8u: goto label_228bf8;
        case 0x228c18u: goto label_228c18;
        case 0x228c40u: goto label_228c40;
        case 0x228c6cu: goto label_228c6c;
        case 0x228c84u: goto label_228c84;
        default: break;
    }

    ctx->pc = 0x228b20u;

    // 0x228b20: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x228b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x228b24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x228b24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228b28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x228b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228b2c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x228b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x228b30: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x228b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x228b34: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x228b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x228b38: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x228b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x228b3c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x228b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x228b40: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x228b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x228b44: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x228B44u;
    SET_GPR_U32(ctx, 31, 0x228B4Cu);
    ctx->pc = 0x228B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228B44u;
    // 0x228b48: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x228B44u, 0x228B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228B4Cu;
label_228b4c:
    // 0x228b4c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x228b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x228b50: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x228b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x228b54: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x228b54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x228b58: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x228b58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x228b5c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x228b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x228b60: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x228b60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x228b64: 0x24885cd0  addiu       $t0, $a0, 0x5CD0
    ctx->pc = 0x228b64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 23760));
    // 0x228b68: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x228b68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x228b6c: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x228b6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x228b70: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x228b70u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x145CD8u));
    // 0x228b74: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x228b74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x228b78: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x228b78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x228b7c: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x228b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x228b80: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x228b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x228b84: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x228b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x228b88: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x228b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x228b8c: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x228b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x228b90: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x228b90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228b94: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x228b94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x228b98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x228b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228b9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x228b9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228ba0: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x228BA0u;
    SET_GPR_U32(ctx, 31, 0x228BA8u);
    ctx->pc = 0x228BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228BA0u;
    // 0x228ba4: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x228BA0u, 0x228BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228BA8u;
label_228ba8:
    // 0x228ba8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x228ba8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228bac: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x228BACu;
    {
        const bool branch_taken_0x228bac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x228BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228BACu;
        // 0x228bb0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228bac) {
            ctx->pc = 0x228BF0u;
            goto label_228bf0;
        }
    }
    ctx->pc = 0x228BB4u;
    // 0x228bb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x228bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228bb8: 0x27a50014  addiu       $a1, $sp, 0x14
    ctx->pc = 0x228bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x228bbc: 0xc08a36a  jal         func_228DA8
    ctx->pc = 0x228BBCu;
    SET_GPR_U32(ctx, 31, 0x228BC4u);
    ctx->pc = 0x228BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228BBCu;
    // 0x228bc0: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228DA8u, 0x228BBCu, 0x228BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228BC4u;
label_228bc4:
    // 0x228bc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x228bc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228bc8: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x228BC8u;
    {
        const bool branch_taken_0x228bc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x228BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228BC8u;
        // 0x228bcc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228bc8) {
            ctx->pc = 0x228BF0u;
            goto label_228bf0;
        }
    }
    ctx->pc = 0x228BD0u;
    // 0x228bd0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x228bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x228bd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x228bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228bd8: 0x24a55ce0  addiu       $a1, $a1, 0x5CE0
    ctx->pc = 0x228bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23776));
    // 0x228bdc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x228bdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228be0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x228BE0u;
    SET_GPR_U32(ctx, 31, 0x228BE8u);
    ctx->pc = 0x228BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228BE0u;
    // 0x228be4: 0x24070032  addiu       $a3, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x228BE0u, 0x228BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228BE8u;
label_228be8:
    // 0x228be8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x228be8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228bec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x228becu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_228bf0:
    // 0x228bf0: 0x3c140014  lui         $s4, 0x14
    ctx->pc = 0x228bf0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)20 << 16));
    // 0x228bf4: 0x3c130014  lui         $s3, 0x14
    ctx->pc = 0x228bf4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)20 << 16));
label_228bf8:
    // 0x228bf8: 0x56000013  bnel        $s0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x228BF8u;
    {
        const bool branch_taken_0x228bf8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x228bf8) {
            ctx->pc = 0x228BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228BF8u;
            // 0x228bfc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228C48u;
            goto label_228c48;
        }
    }
    ctx->pc = 0x228C00u;
    // 0x228c00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x228c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228c04: 0x26855d20  addiu       $a1, $s4, 0x5D20
    ctx->pc = 0x228c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 23840));
    // 0x228c08: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x228c08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228c0c: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x228c0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x228c10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x228C10u;
    SET_GPR_U32(ctx, 31, 0x228C18u);
    ctx->pc = 0x228C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228C10u;
    // 0x228c14: 0x27a80028  addiu       $t0, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x228C10u, 0x228C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228C18u;
label_228c18:
    // 0x228c18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x228c18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228c1c: 0x5600000a  bnel        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x228C1Cu;
    {
        const bool branch_taken_0x228c1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x228c1c) {
            ctx->pc = 0x228C20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228C1Cu;
            // 0x228c20: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228C48u;
            goto label_228c48;
        }
    }
    ctx->pc = 0x228C24u;
    // 0x228c24: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x228c24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x228c28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x228c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228c2c: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x228c2cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x228c30: 0x26655d50  addiu       $a1, $s3, 0x5D50
    ctx->pc = 0x228c30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 23888));
    // 0x228c34: 0x8fa90028  lw          $t1, 0x28($sp)
    ctx->pc = 0x228c34u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x228c38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x228C38u;
    SET_GPR_U32(ctx, 31, 0x228C40u);
    ctx->pc = 0x228C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228C38u;
    // 0x228c3c: 0x24070032  addiu       $a3, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x228C38u, 0x228C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228C40u;
label_228c40:
    // 0x228c40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x228c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228c44: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x228c44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_228c48:
    // 0x228c48: 0x2e420003  sltiu       $v0, $s2, 0x3
    ctx->pc = 0x228c48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x228c4c: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x228C4Cu;
    {
        const bool branch_taken_0x228c4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x228C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228C4Cu;
        // 0x228c50: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228c4c) {
            ctx->pc = 0x228BF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_228bf8;
        }
    }
    ctx->pc = 0x228C54u;
    // 0x228c54: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x228C54u;
    {
        const bool branch_taken_0x228c54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x228C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228C54u;
        // 0x228c58: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228c54) {
            ctx->pc = 0x228C74u;
            goto label_228c74;
        }
    }
    ctx->pc = 0x228C5Cu;
    // 0x228c5c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x228C5Cu;
    {
        const bool branch_taken_0x228c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x228C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228C5Cu;
        // 0x228c60: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228c5c) {
            ctx->pc = 0x228C88u;
            goto label_228c88;
        }
    }
    ctx->pc = 0x228C64u;
    // 0x228c64: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x228C64u;
    SET_GPR_U32(ctx, 31, 0x228C6Cu);
    ctx->pc = 0x228C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228C64u;
    // 0x228c68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x228C64u, 0x228C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228C6Cu;
label_228c6c:
    // 0x228c6c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x228C6Cu;
    {
        const bool branch_taken_0x228c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228C6Cu;
        // 0x228c70: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228c6c) {
            ctx->pc = 0x228C84u;
            goto label_228c84;
        }
    }
    ctx->pc = 0x228C74u;
label_228c74:
    // 0x228c74: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x228C74u;
    {
        const bool branch_taken_0x228c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x228C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228C74u;
        // 0x228c78: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228c74) {
            ctx->pc = 0x228C88u;
            goto label_228c88;
        }
    }
    ctx->pc = 0x228C7Cu;
    // 0x228c7c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x228C7Cu;
    SET_GPR_U32(ctx, 31, 0x228C84u);
    ctx->pc = 0x228C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228C7Cu;
    // 0x228c80: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x228C7Cu, 0x228C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228C84u;
label_228c84:
    // 0x228c84: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x228c84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_228c88:
    // 0x228c88: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x228c88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x228c8c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x228c8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x228c90: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x228c90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x228c94: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x228c94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x228c98: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x228c98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x228c9c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x228c9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x228ca0: 0x3e00008  jr          $ra
    ctx->pc = 0x228CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x228CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228CA0u;
        // 0x228ca4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228CA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x228CA8u;
}
