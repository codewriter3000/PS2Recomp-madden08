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

// Function: FUN_006d3ba8
// Address: 0x6d3ba8 - 0x6d3d80
void FUN_006d3ba8_0x6d3ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d3ba8_0x6d3ba8");
#endif

    switch (ctx->pc) {
        case 0x6d3becu: goto label_6d3bec;
        case 0x6d3c34u: goto label_6d3c34;
        case 0x6d3c44u: goto label_6d3c44;
        case 0x6d3cd0u: goto label_6d3cd0;
        case 0x6d3cecu: goto label_6d3cec;
        case 0x6d3d20u: goto label_6d3d20;
        case 0x6d3d3cu: goto label_6d3d3c;
        case 0x6d3d50u: goto label_6d3d50;
        default: break;
    }

    ctx->pc = 0x6d3ba8u;

    // 0x6d3ba8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6d3ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6d3bac: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6d3bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6d3bb0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6d3bb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3bb4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6d3bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6d3bb8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6d3bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6d3bbc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6d3bbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3bc0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6d3bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6d3bc4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x6d3bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6d3bc8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6d3bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x6d3bcc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6d3bccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3bd0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x6d3bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x6d3bd4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6d3bd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3bd8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6d3bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6d3bdc: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x6d3bdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3be0: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x6d3be0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3be4: 0xc197de4  jal         func_65F790
    ctx->pc = 0x6D3BE4u;
    SET_GPR_U32(ctx, 31, 0x6D3BECu);
    ctx->pc = 0x6D3BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3BE4u;
    // 0x6d3be8: 0x140a82d  daddu       $s5, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F790u, 0x6D3BE4u, 0x6D3BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3BECu;
label_6d3bec:
    // 0x6d3bec: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x6d3becu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6d3bf0: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x6d3bf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6d3bf4: 0x6ba3002f  ldl         $v1, 0x2F($sp)
    ctx->pc = 0x6d3bf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6d3bf8: 0x6fa30028  ldr         $v1, 0x28($sp)
    ctx->pc = 0x6d3bf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6d3bfc: 0x6ba40037  ldl         $a0, 0x37($sp)
    ctx->pc = 0x6d3bfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6d3c00: 0x6fa40030  ldr         $a0, 0x30($sp)
    ctx->pc = 0x6d3c00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6d3c04: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x6d3c04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x6d3c08: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x6d3c08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d3c0c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x6d3c0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d3c10: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x6d3c10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d3c14: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x6d3c14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d3c18: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x6d3c18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d3c1c: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x6d3c1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d3c20: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x6d3c20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x6d3c24: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x6d3c24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6d3c28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d3c28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3c2c: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x6D3C2Cu;
    SET_GPR_U32(ctx, 31, 0x6D3C34u);
    ctx->pc = 0x6D3C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3C2Cu;
    // 0x6d3c30: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x6D3C2Cu, 0x6D3C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3C34u;
label_6d3c34:
    // 0x6d3c34: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x6d3c34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6d3c38: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6d3c38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3c3c: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x6D3C3Cu;
    SET_GPR_U32(ctx, 31, 0x6D3C44u);
    ctx->pc = 0x6D3C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3C3Cu;
    // 0x6d3c40: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x6D3C3Cu, 0x6D3C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3C44u;
label_6d3c44:
    // 0x6d3c44: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x6d3c44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6d3c48: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x6d3c48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6d3c4c: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x6D3C4Cu;
    {
        const bool branch_taken_0x6d3c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3C4Cu;
        // 0x6d3c50: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3c4c) {
            ctx->pc = 0x6D3CECu;
            goto label_6d3cec;
        }
    }
    ctx->pc = 0x6D3C54u;
    // 0x6d3c54: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6d3c54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6d3c58: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x6d3c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x6d3c5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6d3c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6d3c60: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6d3c60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d3c64: 0x800008  jr          $a0
    ctx->pc = 0x6D3C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6D3C6Cu: goto label_6d3c6c;
            case 0x6D3C7Cu: goto label_6d3c7c;
            case 0x6D3C8Cu: goto label_6d3c8c;
            case 0x6D3C9Cu: goto label_6d3c9c;
            case 0x6D3CACu: goto label_6d3cac;
            case 0x6D3CBCu: goto label_6d3cbc;
            case 0x6D3CD8u: goto label_6d3cd8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D3C64u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6D3C6Cu;
label_6d3c6c:
    // 0x6d3c6c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d3c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d3c70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d3c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3c74: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6D3C74u;
    {
        const bool branch_taken_0x6d3c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3C74u;
        // 0x6d3c78: 0x24a59e28  addiu       $a1, $a1, -0x61D8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3c74) {
            ctx->pc = 0x6D3CC8u;
            goto label_6d3cc8;
        }
    }
    ctx->pc = 0x6D3C7Cu;
label_6d3c7c:
    // 0x6d3c7c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6d3c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6d3c80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d3c80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3c84: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6D3C84u;
    {
        const bool branch_taken_0x6d3c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3C84u;
        // 0x6d3c88: 0x24a597c8  addiu       $a1, $a1, -0x6838 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940616));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3c84) {
            ctx->pc = 0x6D3CC8u;
            goto label_6d3cc8;
        }
    }
    ctx->pc = 0x6D3C8Cu;
label_6d3c8c:
    // 0x6d3c8c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d3c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d3c90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d3c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3c94: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6D3C94u;
    {
        const bool branch_taken_0x6d3c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3C94u;
        // 0x6d3c98: 0x24a59e38  addiu       $a1, $a1, -0x61C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3c94) {
            ctx->pc = 0x6D3CC8u;
            goto label_6d3cc8;
        }
    }
    ctx->pc = 0x6D3C9Cu;
label_6d3c9c:
    // 0x6d3c9c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6d3c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6d3ca0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d3ca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3ca4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6D3CA4u;
    {
        const bool branch_taken_0x6d3ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3CA4u;
        // 0x6d3ca8: 0x24a597d0  addiu       $a1, $a1, -0x6830 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940624));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3ca4) {
            ctx->pc = 0x6D3CC8u;
            goto label_6d3cc8;
        }
    }
    ctx->pc = 0x6D3CACu;
label_6d3cac:
    // 0x6d3cac: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6d3cacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6d3cb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d3cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3cb4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6D3CB4u;
    {
        const bool branch_taken_0x6d3cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3CB4u;
        // 0x6d3cb8: 0x24a597d8  addiu       $a1, $a1, -0x6828 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3cb4) {
            ctx->pc = 0x6D3CC8u;
            goto label_6d3cc8;
        }
    }
    ctx->pc = 0x6D3CBCu;
label_6d3cbc:
    // 0x6d3cbc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6d3cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6d3cc0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d3cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3cc4: 0x24a597e0  addiu       $a1, $a1, -0x6820
    ctx->pc = 0x6d3cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940640));
label_6d3cc8:
    // 0x6d3cc8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D3CC8u;
    SET_GPR_U32(ctx, 31, 0x6D3CD0u);
    ctx->pc = 0x6D3CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3CC8u;
    // 0x6d3ccc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D3CC8u, 0x6D3CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3CD0u;
label_6d3cd0:
    // 0x6d3cd0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6D3CD0u;
    {
        const bool branch_taken_0x6d3cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D3CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3CD0u;
        // 0x6d3cd4: 0x8fa7000c  lw          $a3, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d3cd0) {
            ctx->pc = 0x6D3CF0u;
            goto label_6d3cf0;
        }
    }
    ctx->pc = 0x6D3CD8u;
label_6d3cd8:
    // 0x6d3cd8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d3cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d3cdc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d3cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3ce0: 0x24a59e48  addiu       $a1, $a1, -0x61B8
    ctx->pc = 0x6d3ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942280));
    // 0x6d3ce4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D3CE4u;
    SET_GPR_U32(ctx, 31, 0x6D3CECu);
    ctx->pc = 0x6D3CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3CE4u;
    // 0x6d3ce8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D3CE4u, 0x6D3CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3CECu;
label_6d3cec:
    // 0x6d3cec: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x6d3cecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_6d3cf0:
    // 0x6d3cf0: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x6d3cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6d3cf4: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x6d3cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6d3cf8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6D3CF8u;
    {
        const bool branch_taken_0x6d3cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d3cf8) {
            ctx->pc = 0x6D3CFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D3CF8u;
            // 0x6d3cfc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D3D00u;
            goto label_6d3d00;
        }
    }
    ctx->pc = 0x6D3D00u;
label_6d3d00:
    // 0x6d3d00: 0xe2001b  divu        $zero, $a3, $v0
    ctx->pc = 0x6d3d00u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x6d3d04: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6d3d04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6d3d08: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6d3d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3d0c: 0x24c697e8  addiu       $a2, $a2, -0x6818
    ctx->pc = 0x6d3d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940648));
    // 0x6d3d10: 0x3812  mflo        $a3
    ctx->pc = 0x6d3d10u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x6d3d14: 0x4010  mfhi        $t0
    ctx->pc = 0x6d3d14u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x6d3d18: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6D3D18u;
    SET_GPR_U32(ctx, 31, 0x6D3D20u);
    ctx->pc = 0x6D3D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3D18u;
    // 0x6d3d1c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6D3D18u, 0x6D3D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3D20u;
label_6d3d20:
    // 0x6d3d20: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6d3d20u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6d3d24: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x6d3d24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x6d3d28: 0x26109778  addiu       $s0, $s0, -0x6888
    ctx->pc = 0x6d3d28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940536));
    // 0x6d3d2c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6d3d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3d30: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6d3d30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3d34: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6D3D34u;
    SET_GPR_U32(ctx, 31, 0x6D3D3Cu);
    ctx->pc = 0x6D3D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3D34u;
    // 0x6d3d38: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6D3D34u, 0x6D3D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3D3Cu;
label_6d3d3c:
    // 0x6d3d3c: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x6d3d3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6d3d40: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6d3d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3d44: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6d3d44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3d48: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6D3D48u;
    SET_GPR_U32(ctx, 31, 0x6D3D50u);
    ctx->pc = 0x6D3D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3D48u;
    // 0x6d3d4c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6D3D48u, 0x6D3D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3D50u;
label_6d3d50:
    // 0x6d3d50: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x6d3d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d3d54: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6d3d54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6d3d58: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x6d3d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x6d3d5c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6d3d5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6d3d60: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6d3d60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6d3d64: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6d3d64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6d3d68: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x6d3d68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6d3d6c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x6d3d6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6d3d70: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x6d3d70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d3d74: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6d3d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d3d78: 0x3e00008  jr          $ra
    ctx->pc = 0x6D3D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D3D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D3D78u;
        // 0x6d3d7c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D3D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D3D80u;
}
