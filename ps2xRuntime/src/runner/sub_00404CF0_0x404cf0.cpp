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

// Function: sub_00404CF0
// Address: 0x404cf0 - 0x404e70
void sub_00404CF0_0x404cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00404CF0_0x404cf0");
#endif

    switch (ctx->pc) {
        case 0x404d5cu: goto label_404d5c;
        case 0x404d68u: goto label_404d68;
        case 0x404d88u: goto label_404d88;
        case 0x404da8u: goto label_404da8;
        case 0x404db4u: goto label_404db4;
        case 0x404dc8u: goto label_404dc8;
        case 0x404e08u: goto label_404e08;
        case 0x404e18u: goto label_404e18;
        case 0x404e2cu: goto label_404e2c;
        case 0x404e44u: goto label_404e44;
        default: break;
    }

    ctx->pc = 0x404cf0u;

    // 0x404cf0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x404cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x404cf4: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x404cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x404cf8: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x404cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x404cfc: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x404cfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x404d00: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x404d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x404d04: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x404d04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404d08: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x404d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x404d0c: 0x3a0a02d  daddu       $s4, $sp, $zero
    ctx->pc = 0x404d0cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404d10: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x404d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x404d14: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x404d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x404d18: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x404d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x404d1c: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x404d1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x404d20: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x404d20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x404d24: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x404d24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x404d28: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x404d28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x404d2c: 0x68a60017  ldl         $a2, 0x17($a1)
    ctx->pc = 0x404d2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x404d30: 0x6ca60010  ldr         $a2, 0x10($a1)
    ctx->pc = 0x404d30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x404d34: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x404d34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x404d38: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x404d38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x404d3c: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x404d3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x404d40: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x404d40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x404d44: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x404d44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x404d48: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x404d48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x404d4c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x404d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x404d50: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x404d50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x404d54: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x404D54u;
    SET_GPR_U32(ctx, 31, 0x404D5Cu);
    ctx->pc = 0x404D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404D54u;
    // 0x404d58: 0x24a532d0  addiu       $a1, $a1, 0x32D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x404D54u, 0x404D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404D5Cu;
label_404d5c:
    // 0x404d5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x404d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404d60: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x404D60u;
    SET_GPR_U32(ctx, 31, 0x404D68u);
    ctx->pc = 0x404D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404D60u;
    // 0x404d64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x404D60u, 0x404D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404D68u;
label_404d68:
    // 0x404d68: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x404d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x404d6c: 0x14430036  bne         $v0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x404D6Cu;
    {
        const bool branch_taken_0x404d6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x404D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404D6Cu;
        // 0x404d70: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404d6c) {
            ctx->pc = 0x404E48u;
            goto label_404e48;
        }
    }
    ctx->pc = 0x404D74u;
    // 0x404d74: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x404d74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x404d78: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x404d78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x404d7c: 0x24a53248  addiu       $a1, $a1, 0x3248
    ctx->pc = 0x404d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12872));
    // 0x404d80: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x404D80u;
    SET_GPR_U32(ctx, 31, 0x404D88u);
    ctx->pc = 0x404D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404D80u;
    // 0x404d84: 0x3c110010  lui         $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)16 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x404D80u, 0x404D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404D88u;
label_404d88:
    // 0x404d88: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x404d88u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404d8c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x404d8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x404d90: 0x26273190  addiu       $a3, $s1, 0x3190
    ctx->pc = 0x404d90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 12688));
    // 0x404d94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x404d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404d98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x404d98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404d9c: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x404d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x404da0: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x404DA0u;
    SET_GPR_U32(ctx, 31, 0x404DA8u);
    ctx->pc = 0x404DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404DA0u;
    // 0x404da4: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x404DA0u, 0x404DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404DA8u;
label_404da8:
    // 0x404da8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x404da8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404dac: 0xc100d58  jal         func_403560
    ctx->pc = 0x404DACu;
    SET_GPR_U32(ctx, 31, 0x404DB4u);
    ctx->pc = 0x404DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404DACu;
    // 0x404db0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403560u, 0x404DACu, 0x404DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404DB4u;
label_404db4:
    // 0x404db4: 0x82420a60  lb          $v0, 0xA60($s2)
    ctx->pc = 0x404db4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 2656)));
    // 0x404db8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x404DB8u;
    {
        const bool branch_taken_0x404db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x404DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404DB8u;
        // 0x404dbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404db8) {
            ctx->pc = 0x404DE0u;
            goto label_404de0;
        }
    }
    ctx->pc = 0x404DC0u;
    // 0x404dc0: 0x26430a60  addiu       $v1, $s2, 0xA60
    ctx->pc = 0x404dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 2656));
    // 0x404dc4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x404dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_404dc8:
    // 0x404dc8: 0x28820015  slti        $v0, $a0, 0x15
    ctx->pc = 0x404dc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x404dcc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x404DCCu;
    {
        const bool branch_taken_0x404dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x404DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404DCCu;
        // 0x404dd0: 0x24630027  addiu       $v1, $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404dcc) {
            ctx->pc = 0x404DE0u;
            goto label_404de0;
        }
    }
    ctx->pc = 0x404DD4u;
    // 0x404dd4: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x404dd4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x404dd8: 0x5440fffb  bnel        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x404DD8u;
    {
        const bool branch_taken_0x404dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x404dd8) {
            ctx->pc = 0x404DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x404DD8u;
            // 0x404ddc: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x404DC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_404dc8;
        }
    }
    ctx->pc = 0x404DE0u;
label_404de0:
    // 0x404de0: 0x28820014  slti        $v0, $a0, 0x14
    ctx->pc = 0x404de0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x404de4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x404DE4u;
    {
        const bool branch_taken_0x404de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x404DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404DE4u;
        // 0x404de8: 0x24100027  addiu       $s0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404de4) {
            ctx->pc = 0x404E44u;
            goto label_404e44;
        }
    }
    ctx->pc = 0x404DECu;
    // 0x404dec: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x404decu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x404df0: 0x908018  mult        $s0, $a0, $s0
    ctx->pc = 0x404df0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x404df4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x404df4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404df8: 0x26100a60  addiu       $s0, $s0, 0xA60
    ctx->pc = 0x404df8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2656));
    // 0x404dfc: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x404dfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x404e00: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x404E00u;
    SET_GPR_U32(ctx, 31, 0x404E08u);
    ctx->pc = 0x404E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404E00u;
    // 0x404e04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x404E00u, 0x404E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404E08u;
label_404e08:
    // 0x404e08: 0x8e840014  lw          $a0, 0x14($s4)
    ctx->pc = 0x404e08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x404e0c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x404e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x404e10: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x404E10u;
    SET_GPR_U32(ctx, 31, 0x404E18u);
    ctx->pc = 0x404E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404E10u;
    // 0x404e14: 0x24a53258  addiu       $a1, $a1, 0x3258 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x404E10u, 0x404E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404E18u;
label_404e18:
    // 0x404e18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x404e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404e1c: 0x26a73190  addiu       $a3, $s5, 0x3190
    ctx->pc = 0x404e1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 12688));
    // 0x404e20: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x404e20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404e24: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x404E24u;
    SET_GPR_U32(ctx, 31, 0x404E2Cu);
    ctx->pc = 0x404E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404E24u;
    // 0x404e28: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x404E24u, 0x404E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404E2Cu;
label_404e2c:
    // 0x404e2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x404e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404e30: 0x26080016  addiu       $t0, $s0, 0x16
    ctx->pc = 0x404e30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 22));
    // 0x404e34: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x404e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x404e38: 0x26060011  addiu       $a2, $s0, 0x11
    ctx->pc = 0x404e38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 17));
    // 0x404e3c: 0xc100d6e  jal         func_4035B8
    ctx->pc = 0x404E3Cu;
    SET_GPR_U32(ctx, 31, 0x404E44u);
    ctx->pc = 0x404E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404E3Cu;
    // 0x404e40: 0x24070010  addiu       $a3, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4035B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4035B8u, 0x404E3Cu, 0x404E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404E44u;
label_404e44:
    // 0x404e44: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x404e44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_404e48:
    // 0x404e48: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x404e48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x404e4c: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x404e4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x404e50: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x404e50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x404e54: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x404e54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x404e58: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x404e58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x404e5c: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x404e5cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x404e60: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x404e60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x404e64: 0x3e00008  jr          $ra
    ctx->pc = 0x404E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x404E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404E64u;
        // 0x404e68: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x404E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x404E6Cu;
    // 0x404e6c: 0x0  nop
    ctx->pc = 0x404e6cu;
    // NOP
}
