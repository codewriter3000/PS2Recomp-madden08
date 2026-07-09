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

// Function: sub_00262C48
// Address: 0x262c48 - 0x262de8
void sub_00262C48_0x262c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00262C48_0x262c48");
#endif

    switch (ctx->pc) {
        case 0x262c68u: goto label_262c68;
        case 0x262ca4u: goto label_262ca4;
        case 0x262cb8u: goto label_262cb8;
        case 0x262cccu: goto label_262ccc;
        case 0x262ce0u: goto label_262ce0;
        case 0x262d10u: goto label_262d10;
        case 0x262d94u: goto label_262d94;
        case 0x262da4u: goto label_262da4;
        default: break;
    }

    ctx->pc = 0x262c48u;

    // 0x262c48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x262c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x262c4c: 0x9382ed08  lbu         $v0, -0x12F8($gp)
    ctx->pc = 0x262c4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962440)));
    // 0x262c50: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x262c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x262c54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x262c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x262c58: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x262C58u;
    {
        const bool branch_taken_0x262c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x262C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262C58u;
        // 0x262c5c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262c58) {
            ctx->pc = 0x262C70u;
            goto label_262c70;
        }
    }
    ctx->pc = 0x262C60u;
    // 0x262c60: 0xc098a72  jal         func_2629C8
    ctx->pc = 0x262C60u;
    SET_GPR_U32(ctx, 31, 0x262C68u);
    ctx->pc = 0x2629C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2629C8u, 0x262C60u, 0x262C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262C68u;
label_262c68:
    // 0x262c68: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x262C68u;
    {
        const bool branch_taken_0x262c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262C68u;
        // 0x262c6c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262c68) {
            ctx->pc = 0x262DD8u;
            goto label_262dd8;
        }
    }
    ctx->pc = 0x262C70u;
label_262c70:
    // 0x262c70: 0x2483fffe  addiu       $v1, $a0, -0x2
    ctx->pc = 0x262c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
    // 0x262c74: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x262c74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x262c78: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x262C78u;
    {
        const bool branch_taken_0x262c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x262C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262C78u;
        // 0x262c7c: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262c78) {
            ctx->pc = 0x262DACu;
            goto label_262dac;
        }
    }
    ctx->pc = 0x262C80u;
    // 0x262c80: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x262c80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x262c84: 0x24429180  addiu       $v0, $v0, -0x6E80
    ctx->pc = 0x262c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939008));
    // 0x262c88: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x262c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x262c8c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x262c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x262c90: 0x800008  jr          $a0
    ctx->pc = 0x262C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x262C98u: goto label_262c98;
            case 0x262CACu: goto label_262cac;
            case 0x262CC0u: goto label_262cc0;
            case 0x262CD4u: goto label_262cd4;
            case 0x262CE8u: goto label_262ce8;
            case 0x262D08u: goto label_262d08;
            case 0x262D9Cu: goto label_262d9c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262C90u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x262C98u;
label_262c98:
    // 0x262c98: 0x9385ed08  lbu         $a1, -0x12F8($gp)
    ctx->pc = 0x262c98u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962440)));
    // 0x262c9c: 0xc098b02  jal         func_262C08
    ctx->pc = 0x262C9Cu;
    SET_GPR_U32(ctx, 31, 0x262CA4u);
    ctx->pc = 0x262CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262C9Cu;
    // 0x262ca0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262C08u, 0x262C9Cu, 0x262CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262CA4u;
label_262ca4:
    // 0x262ca4: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x262CA4u;
    {
        const bool branch_taken_0x262ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262CA4u;
        // 0x262ca8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262ca4) {
            ctx->pc = 0x262DD8u;
            goto label_262dd8;
        }
    }
    ctx->pc = 0x262CACu;
label_262cac:
    // 0x262cac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x262cacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262cb0: 0xc09ab54  jal         func_26AD50
    ctx->pc = 0x262CB0u;
    SET_GPR_U32(ctx, 31, 0x262CB8u);
    ctx->pc = 0x262CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262CB0u;
    // 0x262cb4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AD50u, 0x262CB0u, 0x262CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262CB8u;
label_262cb8:
    // 0x262cb8: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x262CB8u;
    {
        const bool branch_taken_0x262cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262CB8u;
        // 0x262cbc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262cb8) {
            ctx->pc = 0x262DD8u;
            goto label_262dd8;
        }
    }
    ctx->pc = 0x262CC0u;
label_262cc0:
    // 0x262cc0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x262cc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262cc4: 0xc09ab54  jal         func_26AD50
    ctx->pc = 0x262CC4u;
    SET_GPR_U32(ctx, 31, 0x262CCCu);
    ctx->pc = 0x262CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262CC4u;
    // 0x262cc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AD50u, 0x262CC4u, 0x262CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262CCCu;
label_262ccc:
    // 0x262ccc: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x262CCCu;
    {
        const bool branch_taken_0x262ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262CCCu;
        // 0x262cd0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262ccc) {
            ctx->pc = 0x262DD8u;
            goto label_262dd8;
        }
    }
    ctx->pc = 0x262CD4u;
label_262cd4:
    // 0x262cd4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x262cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262cd8: 0xc09ab54  jal         func_26AD50
    ctx->pc = 0x262CD8u;
    SET_GPR_U32(ctx, 31, 0x262CE0u);
    ctx->pc = 0x262CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262CD8u;
    // 0x262cdc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AD50u, 0x262CD8u, 0x262CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262CE0u;
label_262ce0:
    // 0x262ce0: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x262CE0u;
    {
        const bool branch_taken_0x262ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262CE0u;
        // 0x262ce4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262ce0) {
            ctx->pc = 0x262DD8u;
            goto label_262dd8;
        }
    }
    ctx->pc = 0x262CE8u;
label_262ce8:
    // 0x262ce8: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x262ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x262cec: 0x9382ed01  lbu         $v0, -0x12FF($gp)
    ctx->pc = 0x262cecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962433)));
    // 0x262cf0: 0x24c653a0  addiu       $a2, $a2, 0x53A0
    ctx->pc = 0x262cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21408));
    // 0x262cf4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x262cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x262cf8: 0xa4c20004  sh          $v0, 0x4($a2)
    ctx->pc = 0x262cf8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x8853A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8853A4u, _value); } while (0);
    // 0x262cfc: 0x24a59118  addiu       $a1, $a1, -0x6EE8
    ctx->pc = 0x262cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938904));
    // 0x262d00: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x262D00u;
    {
        const bool branch_taken_0x262d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262D00u;
        // 0x262d04: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262d00) {
            ctx->pc = 0x262D8Cu;
            goto label_262d8c;
        }
    }
    ctx->pc = 0x262D08u;
label_262d08:
    // 0x262d08: 0xc09aa5c  jal         func_26A970
    ctx->pc = 0x262D08u;
    SET_GPR_U32(ctx, 31, 0x262D10u);
    ctx->pc = 0x26A970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A970u, 0x262D08u, 0x262D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262D10u;
label_262d10:
    // 0x262d10: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x262d10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262d14: 0x14e00011  bnez        $a3, . + 4 + (0x11 << 2)
    ctx->pc = 0x262D14u;
    {
        const bool branch_taken_0x262d14 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x262D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262D14u;
        // 0x262d18: 0x240203fc  addiu       $v0, $zero, 0x3FC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1020));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262d14) {
            ctx->pc = 0x262D5Cu;
            goto label_262d5c;
        }
    }
    ctx->pc = 0x262D1Cu;
    // 0x262d1c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x262d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x262d20: 0x24469138  addiu       $a2, $v0, -0x6EC8
    ctx->pc = 0x262d20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938936));
    // 0x262d24: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x262d24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x262d28: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x262d28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x262d2c: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x262d2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x262d30: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x262d30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x262d34: 0x80c5000c  lb          $a1, 0xC($a2)
    ctx->pc = 0x262d34u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x159144u));
    // 0x262d38: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x262d38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x262d3c: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x262d3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x262d40: 0xaa04000b  swl         $a0, 0xB($s0)
    ctx->pc = 0x262d40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x262d44: 0xba040008  swr         $a0, 0x8($s0)
    ctx->pc = 0x262d44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x262d48: 0xa205000c  sb          $a1, 0xC($s0)
    ctx->pc = 0x262d48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 5));
    // 0x262d4c: 0x80c3000d  lb          $v1, 0xD($a2)
    ctx->pc = 0x262d4cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x159145u));
    // 0x262d50: 0xa203000d  sb          $v1, 0xD($s0)
    ctx->pc = 0x262d50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x262d54: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x262D54u;
    {
        const bool branch_taken_0x262d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262D54u;
        // 0x262d58: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262d54) {
            ctx->pc = 0x262DD8u;
            goto label_262dd8;
        }
    }
    ctx->pc = 0x262D5Cu;
label_262d5c:
    // 0x262d5c: 0x14e20009  bne         $a3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x262D5Cu;
    {
        const bool branch_taken_0x262d5c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x262D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262D5Cu;
        // 0x262d60: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262d5c) {
            ctx->pc = 0x262D84u;
            goto label_262d84;
        }
    }
    ctx->pc = 0x262D64u;
    // 0x262d64: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x262d64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x262d68: 0x2446c480  addiu       $a2, $v0, -0x3B80
    ctx->pc = 0x262d68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952064));
    // 0x262d6c: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x262d6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x262d70: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x262d70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x262d74: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x262d74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x262d78: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x262d78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x262d7c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x262D7Cu;
    {
        const bool branch_taken_0x262d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262D7Cu;
        // 0x262d80: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262d7c) {
            ctx->pc = 0x262DD8u;
            goto label_262dd8;
        }
    }
    ctx->pc = 0x262D84u;
label_262d84:
    // 0x262d84: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x262d84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262d88: 0x24a59148  addiu       $a1, $a1, -0x6EB8
    ctx->pc = 0x262d88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938952));
label_262d8c:
    // 0x262d8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x262D8Cu;
    SET_GPR_U32(ctx, 31, 0x262D94u);
    ctx->pc = 0x262D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262D8Cu;
    // 0x262d90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x262D8Cu, 0x262D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262D94u;
label_262d94:
    // 0x262d94: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x262D94u;
    {
        const bool branch_taken_0x262d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262D94u;
        // 0x262d98: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262d94) {
            ctx->pc = 0x262DD8u;
            goto label_262dd8;
        }
    }
    ctx->pc = 0x262D9Cu;
label_262d9c:
    // 0x262d9c: 0xc09aa16  jal         func_26A858
    ctx->pc = 0x262D9Cu;
    SET_GPR_U32(ctx, 31, 0x262DA4u);
    ctx->pc = 0x262DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262D9Cu;
    // 0x262da0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A858u, 0x262D9Cu, 0x262DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262DA4u;
label_262da4:
    // 0x262da4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x262DA4u;
    {
        const bool branch_taken_0x262da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262DA4u;
        // 0x262da8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262da4) {
            ctx->pc = 0x262DD8u;
            goto label_262dd8;
        }
    }
    ctx->pc = 0x262DACu;
label_262dac:
    // 0x262dac: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x262dacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x262db0: 0x244690a8  addiu       $a2, $v0, -0x6F58
    ctx->pc = 0x262db0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938792));
    // 0x262db4: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x262db4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x262db8: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x262db8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x262dbc: 0x80c40008  lb          $a0, 0x8($a2)
    ctx->pc = 0x262dbcu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x1590B0u));
    // 0x262dc0: 0x80c50009  lb          $a1, 0x9($a2)
    ctx->pc = 0x262dc0u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x1590B1u));
    // 0x262dc4: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x262dc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x262dc8: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x262dc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x262dcc: 0xa2040008  sb          $a0, 0x8($s0)
    ctx->pc = 0x262dccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x262dd0: 0xa2050009  sb          $a1, 0x9($s0)
    ctx->pc = 0x262dd0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 5));
    // 0x262dd4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x262dd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_262dd8:
    // 0x262dd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x262dd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x262ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x262DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262DDCu;
        // 0x262de0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262DE4u;
    // 0x262de4: 0x0  nop
    ctx->pc = 0x262de4u;
    // NOP
}
