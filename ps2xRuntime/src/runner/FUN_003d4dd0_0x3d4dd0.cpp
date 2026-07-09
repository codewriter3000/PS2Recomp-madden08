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

// Function: FUN_003d4dd0
// Address: 0x3d4dd0 - 0x3d4f68
void FUN_003d4dd0_0x3d4dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d4dd0_0x3d4dd0");
#endif

    switch (ctx->pc) {
        case 0x3d4e00u: goto label_3d4e00;
        case 0x3d4e30u: goto label_3d4e30;
        case 0x3d4ed8u: goto label_3d4ed8;
        case 0x3d4f3cu: goto label_3d4f3c;
        default: break;
    }

    ctx->pc = 0x3d4dd0u;

    // 0x3d4dd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3d4dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3d4dd4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3d4dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3d4dd8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3d4dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3d4ddc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d4ddcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4de0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3d4de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3d4de4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3d4de4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4de8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3d4de8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4dec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d4decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d4df0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d4df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4df4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d4df4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4df8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3D4DF8u;
    SET_GPR_U32(ctx, 31, 0x3D4E00u);
    ctx->pc = 0x3D4DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4DF8u;
    // 0x3d4dfc: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3D4DF8u, 0x3D4E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4E00u;
label_3d4e00:
    // 0x3d4e00: 0x8e021f00  lw          $v0, 0x1F00($s0)
    ctx->pc = 0x3d4e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7936)));
    // 0x3d4e04: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x3D4E04u;
    {
        const bool branch_taken_0x3d4e04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D4E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4E04u;
        // 0x3d4e08: 0x3c077fff  lui         $a3, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d4e04) {
            ctx->pc = 0x3D4F4Cu;
            goto label_3d4f4c;
        }
    }
    ctx->pc = 0x3D4E0Cu;
    // 0x3d4e0c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3d4e0cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4e10: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x3d4e10u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x3d4e14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3d4e14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4e18: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3D4E18u;
    {
        const bool branch_taken_0x3d4e18 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3D4E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4E18u;
        // 0x3d4e1c: 0x26031c04  addiu       $v1, $s0, 0x1C04 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 7172));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d4e18) {
            ctx->pc = 0x3D4E60u;
            goto label_3d4e60;
        }
    }
    ctx->pc = 0x3D4E20u;
    // 0x3d4e20: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x3d4e20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4e24: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x3d4e24u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3d4e28: 0x26051c0c  addiu       $a1, $s0, 0x1C0C
    ctx->pc = 0x3d4e28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 7180));
    // 0x3d4e2c: 0x0  nop
    ctx->pc = 0x3d4e2cu;
    // NOP
label_3d4e30:
    // 0x3d4e30: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x3d4e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3d4e34: 0x87102a  slt         $v0, $a0, $a3
    ctx->pc = 0x3d4e34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x3d4e38: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3D4E38u;
    {
        const bool branch_taken_0x3d4e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d4e38) {
            ctx->pc = 0x3D4E3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D4E38u;
            // 0x3d4e3c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D4E54u;
            goto label_3d4e54;
        }
    }
    ctx->pc = 0x3D4E40u;
    // 0x3d4e40: 0x508a0004  beql        $a0, $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D4E40u;
    {
        const bool branch_taken_0x3d4e40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 10));
        if (branch_taken_0x3d4e40) {
            ctx->pc = 0x3D4E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D4E40u;
            // 0x3d4e44: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D4E54u;
            goto label_3d4e54;
        }
    }
    ctx->pc = 0x3D4E48u;
    // 0x3d4e48: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3d4e48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4e4c: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x3d4e4cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4e50: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x3d4e50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_3d4e54:
    // 0x3d4e54: 0xc8102a  slt         $v0, $a2, $t0
    ctx->pc = 0x3d4e54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x3d4e58: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x3D4E58u;
    {
        const bool branch_taken_0x3d4e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D4E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4E58u;
        // 0x3d4e5c: 0x24a50018  addiu       $a1, $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d4e58) {
            ctx->pc = 0x3D4E30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d4e30;
        }
    }
    ctx->pc = 0x3D4E60u;
label_3d4e60:
    // 0x3d4e60: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x3d4e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x3d4e64: 0x1222018  mult        $a0, $t1, $v0
    ctx->pc = 0x3d4e64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x3d4e68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3d4e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3d4e6c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3d4e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d4e70: 0x10510004  beq         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D4E70u;
    {
        const bool branch_taken_0x3d4e70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x3D4E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4E70u;
        // 0x3d4e74: 0x3c024451  lui         $v0, 0x4451 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17489 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d4e70) {
            ctx->pc = 0x3D4E84u;
            goto label_3d4e84;
        }
    }
    ctx->pc = 0x3D4E78u;
    // 0x3d4e78: 0x34425545  ori         $v0, $v0, 0x5545
    ctx->pc = 0x3d4e78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21829);
    // 0x3d4e7c: 0x56220033  bnel        $s1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x3D4E7Cu;
    {
        const bool branch_taken_0x3d4e7c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x3d4e7c) {
            ctx->pc = 0x3D4E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D4E7Cu;
            // 0x3d4e80: 0x8e021f00  lw          $v0, 0x1F00($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7936)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D4F4Cu;
            goto label_3d4f4c;
        }
    }
    ctx->pc = 0x3D4E84u;
label_3d4e84:
    // 0x3d4e84: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x3d4e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x3d4e88: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x3d4e88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4e8c: 0x68621c07  ldl         $v0, 0x1C07($v1)
    ctx->pc = 0x3d4e8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7175); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3d4e90: 0x6c621c00  ldr         $v0, 0x1C00($v1)
    ctx->pc = 0x3d4e90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7168); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3d4e94: 0x68651c0f  ldl         $a1, 0x1C0F($v1)
    ctx->pc = 0x3d4e94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7183); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3d4e98: 0x6c651c08  ldr         $a1, 0x1C08($v1)
    ctx->pc = 0x3d4e98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7176); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3d4e9c: 0x68671c17  ldl         $a3, 0x1C17($v1)
    ctx->pc = 0x3d4e9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7191); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3d4ea0: 0x6c671c10  ldr         $a3, 0x1C10($v1)
    ctx->pc = 0x3d4ea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7184); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3d4ea4: 0xb2420007  sdl         $v0, 0x7($s2)
    ctx->pc = 0x3d4ea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d4ea8: 0xb6420000  sdr         $v0, 0x0($s2)
    ctx->pc = 0x3d4ea8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d4eac: 0xb245000f  sdl         $a1, 0xF($s2)
    ctx->pc = 0x3d4eacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d4eb0: 0xb6450008  sdr         $a1, 0x8($s2)
    ctx->pc = 0x3d4eb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d4eb4: 0xb2470017  sdl         $a3, 0x17($s2)
    ctx->pc = 0x3d4eb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d4eb8: 0xb6470010  sdr         $a3, 0x10($s2)
    ctx->pc = 0x3d4eb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d4ebc: 0x8e021f00  lw          $v0, 0x1F00($s0)
    ctx->pc = 0x3d4ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7936)));
    // 0x3d4ec0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3d4ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3d4ec4: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x3d4ec4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3d4ec8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x3D4EC8u;
    {
        const bool branch_taken_0x3d4ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D4ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4EC8u;
        // 0x3d4ecc: 0x24821c00  addiu       $v0, $a0, 0x1C00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 7168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d4ec8) {
            ctx->pc = 0x3D4F20u;
            goto label_3d4f20;
        }
    }
    ctx->pc = 0x3D4ED0u;
    // 0x3d4ed0: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x3d4ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x3d4ed4: 0x0  nop
    ctx->pc = 0x3d4ed4u;
    // NOP
label_3d4ed8:
    // 0x3d4ed8: 0x6862001f  ldl         $v0, 0x1F($v1)
    ctx->pc = 0x3d4ed8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3d4edc: 0x6c620018  ldr         $v0, 0x18($v1)
    ctx->pc = 0x3d4edcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3d4ee0: 0x68640027  ldl         $a0, 0x27($v1)
    ctx->pc = 0x3d4ee0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3d4ee4: 0x6c640020  ldr         $a0, 0x20($v1)
    ctx->pc = 0x3d4ee4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3d4ee8: 0x6865002f  ldl         $a1, 0x2F($v1)
    ctx->pc = 0x3d4ee8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3d4eec: 0x6c650028  ldr         $a1, 0x28($v1)
    ctx->pc = 0x3d4eecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3d4ef0: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x3d4ef0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d4ef4: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x3d4ef4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d4ef8: 0xb064000f  sdl         $a0, 0xF($v1)
    ctx->pc = 0x3d4ef8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d4efc: 0xb4640008  sdr         $a0, 0x8($v1)
    ctx->pc = 0x3d4efcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d4f00: 0xb0650017  sdl         $a1, 0x17($v1)
    ctx->pc = 0x3d4f00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d4f04: 0xb4650010  sdr         $a1, 0x10($v1)
    ctx->pc = 0x3d4f04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d4f08: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x3d4f08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x3d4f0c: 0x8e021f00  lw          $v0, 0x1F00($s0)
    ctx->pc = 0x3d4f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7936)));
    // 0x3d4f10: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3d4f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3d4f14: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x3d4f14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3d4f18: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x3D4F18u;
    {
        const bool branch_taken_0x3d4f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D4F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4F18u;
        // 0x3d4f1c: 0x24630018  addiu       $v1, $v1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d4f18) {
            ctx->pc = 0x3D4ED8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d4ed8;
        }
    }
    ctx->pc = 0x3D4F20u;
label_3d4f20:
    // 0x3d4f20: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x3d4f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x3d4f24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d4f24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4f28: 0xc41018  mult        $v0, $a2, $a0
    ctx->pc = 0x3d4f28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3d4f2c: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x3d4f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x3d4f30: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x3d4f30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x3d4f34: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3D4F34u;
    SET_GPR_U32(ctx, 31, 0x3D4F3Cu);
    ctx->pc = 0x3D4F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4F34u;
    // 0x3d4f38: 0x24841c00  addiu       $a0, $a0, 0x1C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3D4F34u, 0x3D4F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4F3Cu;
label_3d4f3c:
    // 0x3d4f3c: 0x8e031f00  lw          $v1, 0x1F00($s0)
    ctx->pc = 0x3d4f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7936)));
    // 0x3d4f40: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x3d4f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x3d4f44: 0xae031f00  sw          $v1, 0x1F00($s0)
    ctx->pc = 0x3d4f44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7936), GPR_U32(ctx, 3));
    // 0x3d4f48: 0x8e021f00  lw          $v0, 0x1F00($s0)
    ctx->pc = 0x3d4f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7936)));
label_3d4f4c:
    // 0x3d4f4c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3d4f4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d4f50: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3d4f50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d4f54: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3d4f54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3d4f58: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3d4f58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d4f5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d4f5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d4f60: 0x3e00008  jr          $ra
    ctx->pc = 0x3D4F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D4F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4F60u;
        // 0x3d4f64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D4F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D4F68u;
}
