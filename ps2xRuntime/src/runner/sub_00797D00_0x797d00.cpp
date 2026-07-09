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

// Function: sub_00797D00
// Address: 0x797d00 - 0x7980d8
void sub_00797D00_0x797d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00797D00_0x797d00");
#endif

    switch (ctx->pc) {
        case 0x797d50u: goto label_797d50;
        case 0x797d5cu: goto label_797d5c;
        case 0x797d68u: goto label_797d68;
        case 0x797d8cu: goto label_797d8c;
        case 0x797da4u: goto label_797da4;
        case 0x797dc0u: goto label_797dc0;
        case 0x797df8u: goto label_797df8;
        case 0x797e30u: goto label_797e30;
        case 0x797e68u: goto label_797e68;
        case 0x797eb8u: goto label_797eb8;
        case 0x797ef0u: goto label_797ef0;
        case 0x797f28u: goto label_797f28;
        case 0x797f8cu: goto label_797f8c;
        case 0x797fb8u: goto label_797fb8;
        case 0x797fe0u: goto label_797fe0;
        case 0x79801cu: goto label_79801c;
        case 0x798024u: goto label_798024;
        case 0x79802cu: goto label_79802c;
        case 0x798034u: goto label_798034;
        case 0x79803cu: goto label_79803c;
        case 0x798058u: goto label_798058;
        case 0x798060u: goto label_798060;
        case 0x79807cu: goto label_79807c;
        case 0x798094u: goto label_798094;
        default: break;
    }

    ctx->pc = 0x797d00u;

    // 0x797d00: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x797d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x797d04: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x797d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x797d08: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x797d08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x797d0c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x797d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x797d10: 0x3c040079  lui         $a0, 0x79
    ctx->pc = 0x797d10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)121 << 16));
    // 0x797d14: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x797d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x797d18: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x797d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x797d1c: 0x24847cc0  addiu       $a0, $a0, 0x7CC0
    ctx->pc = 0x797d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31936));
    // 0x797d20: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x797d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x797d24: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x797d24u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
    // 0x797d28: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x797d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x797d2c: 0x3c110095  lui         $s1, 0x95
    ctx->pc = 0x797d2cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)149 << 16));
    // 0x797d30: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x797d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x797d34: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x797d34u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x797d38: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x797d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x797d3c: 0x200f02d  daddu       $fp, $s0, $zero
    ctx->pc = 0x797d3cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x797d40: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x797d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x797d44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x797d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x797d48: 0xc1e6d52  jal         func_79B548
    ctx->pc = 0x797D48u;
    SET_GPR_U32(ctx, 31, 0x797D50u);
    ctx->pc = 0x797D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x797D48u;
    // 0x797d4c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B548u, 0x797D48u, 0x797D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x797D50u;
label_797d50:
    // 0x797d50: 0x3c040079  lui         $a0, 0x79
    ctx->pc = 0x797d50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)121 << 16));
    // 0x797d54: 0xc1e6d56  jal         func_79B558
    ctx->pc = 0x797D54u;
    SET_GPR_U32(ctx, 31, 0x797D5Cu);
    ctx->pc = 0x797D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x797D54u;
    // 0x797d58: 0x24847ce0  addiu       $a0, $a0, 0x7CE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B558u, 0x797D54u, 0x797D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x797D5Cu;
label_797d5c:
    // 0x797d5c: 0x3c040079  lui         $a0, 0x79
    ctx->pc = 0x797d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)121 << 16));
    // 0x797d60: 0xc1e6d5a  jal         func_79B568
    ctx->pc = 0x797D60u;
    SET_GPR_U32(ctx, 31, 0x797D68u);
    ctx->pc = 0x797D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x797D60u;
    // 0x797d64: 0x24842e28  addiu       $a0, $a0, 0x2E28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B568u, 0x797D60u, 0x797D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x797D68u;
label_797d68:
    // 0x797d68: 0x26050850  addiu       $a1, $s0, 0x850
    ctx->pc = 0x797d68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 2128));
    // 0x797d6c: 0x6a420007  ldl         $v0, 0x7($s2)
    ctx->pc = 0x797d6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x797d70: 0x6e420000  ldr         $v0, 0x0($s2)
    ctx->pc = 0x797d70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x797d74: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x797d74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x797d78: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x797d78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x797d7c: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x797d7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x797d80: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x797d80u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
    // 0x797d84: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x797D84u;
    SET_GPR_U32(ctx, 31, 0x797D8Cu);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x797D84u, 0x797D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x797D8Cu;
label_797d8c:
    // 0x797d8c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x797d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x797d90: 0x244201f8  addiu       $v0, $v0, 0x1F8
    ctx->pc = 0x797d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x797d94: 0x8c430060  lw          $v1, 0x60($v0)
    ctx->pc = 0x797d94u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x950258u));
    // 0x797d98: 0x8c50005c  lw          $s0, 0x5C($v0)
    ctx->pc = 0x797d98u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x950254u));
    // 0x797d9c: 0xc1e5bac  jal         func_796EB0
    ctx->pc = 0x797D9Cu;
    SET_GPR_U32(ctx, 31, 0x797DA4u);
    ctx->pc = 0x797DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x797D9Cu;
    // 0x797da0: 0xae230a3c  sw          $v1, 0xA3C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2620), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x796EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x796EB0u, 0x797D9Cu, 0x797DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x797DA4u;
label_797da4:
    // 0x797da4: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x797da4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x797da8: 0x8c82b868  lw          $v0, -0x4798($a0)
    ctx->pc = 0x797da8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88B868u));
    // 0x797dac: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x797DACu;
    {
        const bool branch_taken_0x797dac = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x797DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797DACu;
        // 0x797db0: 0x80b82d  daddu       $s7, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797dac) {
            ctx->pc = 0x797DE0u;
            goto label_797de0;
        }
    }
    ctx->pc = 0x797DB4u;
    // 0x797db4: 0x27c50850  addiu       $a1, $fp, 0x850
    ctx->pc = 0x797db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 2128));
    // 0x797db8: 0x8ca2001c  lw          $v0, 0x1C($a1)
    ctx->pc = 0x797db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x797dbc: 0x0  nop
    ctx->pc = 0x797dbcu;
    // NOP
label_797dc0:
    // 0x797dc0: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x797dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x797dc4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x797dc4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x797dc8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x797dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x797dcc: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x797dccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x797dd0: 0x8c82b868  lw          $v0, -0x4798($a0)
    ctx->pc = 0x797dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294948968)));
    // 0x797dd4: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x797dd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x797dd8: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x797DD8u;
    {
        const bool branch_taken_0x797dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x797dd8) {
            ctx->pc = 0x797DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x797DD8u;
            // 0x797ddc: 0x8ca2001c  lw          $v0, 0x1C($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x797DC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_797dc0;
        }
    }
    ctx->pc = 0x797DE0u;
label_797de0:
    // 0x797de0: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x797de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x797de4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x797de4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x797de8: 0x24520900  addiu       $s2, $v0, 0x900
    ctx->pc = 0x797de8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 2304));
    // 0x797dec: 0x3c140095  lui         $s4, 0x95
    ctx->pc = 0x797decu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)149 << 16));
    // 0x797df0: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x797df0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x797df4: 0x8ea50a3c  lw          $a1, 0xA3C($s5)
    ctx->pc = 0x797df4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2620)));
label_797df8:
    // 0x797df8: 0x2ca21058  sltiu       $v0, $a1, 0x1058
    ctx->pc = 0x797df8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4184) ? 1 : 0);
    // 0x797dfc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x797DFCu;
    {
        const bool branch_taken_0x797dfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x797E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797DFCu;
        // 0x797e00: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797dfc) {
            ctx->pc = 0x797E28u;
            goto label_797e28;
        }
    }
    ctx->pc = 0x797E04u;
    // 0x797e04: 0x24a5efa8  addiu       $a1, $a1, -0x1058
    ctx->pc = 0x797e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963112));
    // 0x797e08: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x797e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x797e0c: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x797e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x797e10: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x797e10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x797e14: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x797e14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
    // 0x797e18: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x797e18u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x797e1c: 0xaea50a3c  sw          $a1, 0xA3C($s5)
    ctx->pc = 0x797e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 2620), GPR_U32(ctx, 5));
    // 0x797e20: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x797E20u;
    {
        const bool branch_taken_0x797e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x797E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797E20u;
        // 0x797e24: 0x26101058  addiu       $s0, $s0, 0x1058 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797e20) {
            ctx->pc = 0x797E44u;
            goto label_797e44;
        }
    }
    ctx->pc = 0x797E28u;
label_797e28:
    // 0x797e28: 0xc1e4c2c  jal         func_7930B0
    ctx->pc = 0x797E28u;
    SET_GPR_U32(ctx, 31, 0x797E30u);
    ctx->pc = 0x797E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x797E28u;
    // 0x797e2c: 0x24041058  addiu       $a0, $zero, 0x1058 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x797E28u, 0x797E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x797E30u;
label_797e30:
    // 0x797e30: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x797e30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x797e34: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x797e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x797e38: 0x712821  addu        $a1, $v1, $s1
    ctx->pc = 0x797e38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x797e3c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x797e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x797e40: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x797e40u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_797e44:
    // 0x797e44: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x797e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x797e48: 0x911821  addu        $v1, $a0, $s1
    ctx->pc = 0x797e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x797e4c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x797e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x797e50: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x797e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x797e54: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x797E54u;
    {
        const bool branch_taken_0x797e54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x797E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797E54u;
        // 0x797e58: 0x26650001  addiu       $a1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797e54) {
            ctx->pc = 0x797E84u;
            goto label_797e84;
        }
    }
    ctx->pc = 0x797E5Cu;
    // 0x797e5c: 0x26860908  addiu       $a2, $s4, 0x908
    ctx->pc = 0x797e5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 2312));
    // 0x797e60: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x797e60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x797e64: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x797e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_797e68:
    // 0x797e68: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x797e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x797e6c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x797e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x797e70: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x797e70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x797e74: 0x0  nop
    ctx->pc = 0x797e74u;
    // NOP
    // 0x797e78: 0x0  nop
    ctx->pc = 0x797e78u;
    // NOP
    // 0x797e7c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x797E7Cu;
    {
        const bool branch_taken_0x797e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x797e7c) {
            ctx->pc = 0x797E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x797E7Cu;
            // 0x797e80: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x797E68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_797e68;
        }
    }
    ctx->pc = 0x797E84u;
label_797e84:
    // 0x797e84: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x797e84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x797e88: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x797e88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x797e8c: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x797E8Cu;
    {
        const bool branch_taken_0x797e8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x797E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797E8Cu;
        // 0x797e90: 0x8ea50a3c  lw          $a1, 0xA3C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797e8c) {
            ctx->pc = 0x797DF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_797df8;
        }
    }
    ctx->pc = 0x797E94u;
    // 0x797e94: 0x27c30850  addiu       $v1, $fp, 0x850
    ctx->pc = 0x797e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 2128));
    // 0x797e98: 0x90620009  lbu         $v0, 0x9($v1)
    ctx->pc = 0x797e98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x797e9c: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x797E9Cu;
    {
        const bool branch_taken_0x797e9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x797EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797E9Cu;
        // 0x797ea0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797e9c) {
            ctx->pc = 0x797F58u;
            goto label_797f58;
        }
    }
    ctx->pc = 0x797EA4u;
    // 0x797ea4: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x797ea4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x797ea8: 0x3c160095  lui         $s6, 0x95
    ctx->pc = 0x797ea8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)149 << 16));
    // 0x797eac: 0x269200c0  addiu       $s2, $s4, 0xC0
    ctx->pc = 0x797eacu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 192));
    // 0x797eb0: 0x269100d8  addiu       $s1, $s4, 0xD8
    ctx->pc = 0x797eb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 216));
    // 0x797eb4: 0x8ea50a3c  lw          $a1, 0xA3C($s5)
    ctx->pc = 0x797eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2620)));
label_797eb8:
    // 0x797eb8: 0x2ca20840  sltiu       $v0, $a1, 0x840
    ctx->pc = 0x797eb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2112) ? 1 : 0);
    // 0x797ebc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x797EBCu;
    {
        const bool branch_taken_0x797ebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x797EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797EBCu;
        // 0x797ec0: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797ebc) {
            ctx->pc = 0x797EE8u;
            goto label_797ee8;
        }
    }
    ctx->pc = 0x797EC4u;
    // 0x797ec4: 0x24a5f7c0  addiu       $a1, $a1, -0x840
    ctx->pc = 0x797ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965184));
    // 0x797ec8: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x797ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x797ecc: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x797eccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x797ed0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x797ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x797ed4: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x797ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
    // 0x797ed8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x797ed8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x797edc: 0xaea50a3c  sw          $a1, 0xA3C($s5)
    ctx->pc = 0x797edcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 2620), GPR_U32(ctx, 5));
    // 0x797ee0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x797EE0u;
    {
        const bool branch_taken_0x797ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x797EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797EE0u;
        // 0x797ee4: 0x26100840  addiu       $s0, $s0, 0x840 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797ee0) {
            ctx->pc = 0x797F04u;
            goto label_797f04;
        }
    }
    ctx->pc = 0x797EE8u;
label_797ee8:
    // 0x797ee8: 0xc1e4c2c  jal         func_7930B0
    ctx->pc = 0x797EE8u;
    SET_GPR_U32(ctx, 31, 0x797EF0u);
    ctx->pc = 0x797EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x797EE8u;
    // 0x797eec: 0x24040840  addiu       $a0, $zero, 0x840 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x797EE8u, 0x797EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x797EF0u;
label_797ef0:
    // 0x797ef0: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x797ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x797ef4: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x797ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x797ef8: 0x712821  addu        $a1, $v1, $s1
    ctx->pc = 0x797ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x797efc: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x797efcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x797f00: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x797f00u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_797f04:
    // 0x797f04: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x797f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x797f08: 0x911821  addu        $v1, $a0, $s1
    ctx->pc = 0x797f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x797f0c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x797f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x797f10: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x797f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x797f14: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x797F14u;
    {
        const bool branch_taken_0x797f14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x797F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797F14u;
        // 0x797f18: 0x26650001  addiu       $a1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797f14) {
            ctx->pc = 0x797F44u;
            goto label_797f44;
        }
    }
    ctx->pc = 0x797F1Cu;
    // 0x797f1c: 0x26c60928  addiu       $a2, $s6, 0x928
    ctx->pc = 0x797f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 2344));
    // 0x797f20: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x797f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x797f24: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x797f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_797f28:
    // 0x797f28: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x797f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x797f2c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x797f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x797f30: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x797f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x797f34: 0x0  nop
    ctx->pc = 0x797f34u;
    // NOP
    // 0x797f38: 0x0  nop
    ctx->pc = 0x797f38u;
    // NOP
    // 0x797f3c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x797F3Cu;
    {
        const bool branch_taken_0x797f3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x797f3c) {
            ctx->pc = 0x797F40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x797F3Cu;
            // 0x797f40: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x797F28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_797f28;
        }
    }
    ctx->pc = 0x797F44u;
label_797f44:
    // 0x797f44: 0x92820009  lbu         $v0, 0x9($s4)
    ctx->pc = 0x797f44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 9)));
    // 0x797f48: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x797f48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x797f4c: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x797f4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x797f50: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x797F50u;
    {
        const bool branch_taken_0x797f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x797F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797F50u;
        // 0x797f54: 0x8ea50a3c  lw          $a1, 0xA3C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797f50) {
            ctx->pc = 0x797EB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_797eb8;
        }
    }
    ctx->pc = 0x797F58u;
label_797f58:
    // 0x797f58: 0x27d10850  addiu       $s1, $fp, 0x850
    ctx->pc = 0x797f58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), 2128));
    // 0x797f5c: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x797f5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x797f60: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x797F60u;
    {
        const bool branch_taken_0x797f60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x797F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797F60u;
        // 0x797f64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797f60) {
            ctx->pc = 0x798014u;
            goto label_798014;
        }
    }
    ctx->pc = 0x797F68u;
    // 0x797f68: 0x2410005c  addiu       $s0, $zero, 0x5C
    ctx->pc = 0x797f68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x797f6c: 0x8ee2b868  lw          $v0, -0x4798($s7)
    ctx->pc = 0x797f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294948968)));
    // 0x797f70: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x797f70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x797f74: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x797f74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x797f78: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x797f78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x797f7c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x797f7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x797f80: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x797f80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x797f84: 0xc1e4c2c  jal         func_7930B0
    ctx->pc = 0x797F84u;
    SET_GPR_U32(ctx, 31, 0x797F8Cu);
    ctx->pc = 0x797F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x797F84u;
    // 0x797f88: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x797F84u, 0x797F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x797F8Cu;
label_797f8c:
    // 0x797f8c: 0x92260008  lbu         $a2, 0x8($s1)
    ctx->pc = 0x797f8cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x797f90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x797f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x797f94: 0x8ee3b868  lw          $v1, -0x4798($s7)
    ctx->pc = 0x797f94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294948968)));
    // 0x797f98: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x797f98u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x797f9c: 0xae2201e4  sw          $v0, 0x1E4($s1)
    ctx->pc = 0x797f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 484), GPR_U32(ctx, 2));
    // 0x797fa0: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x797fa0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x797fa4: 0xd03018  mult        $a2, $a2, $s0
    ctx->pc = 0x797fa4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x797fa8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x797fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x797fac: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x797facu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x797fb0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x797FB0u;
    SET_GPR_U32(ctx, 31, 0x797FB8u);
    ctx->pc = 0x797FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x797FB0u;
    // 0x797fb4: 0xc33021  addu        $a2, $a2, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x797FB0u, 0x797FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x797FB8u;
label_797fb8:
    // 0x797fb8: 0x92230008  lbu         $v1, 0x8($s1)
    ctx->pc = 0x797fb8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x797fbc: 0x8e2201e4  lw          $v0, 0x1E4($s1)
    ctx->pc = 0x797fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 484)));
    // 0x797fc0: 0x708018  mult        $s0, $v1, $s0
    ctx->pc = 0x797fc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x797fc4: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x797FC4u;
    {
        const bool branch_taken_0x797fc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x797FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797FC4u;
        // 0x797fc8: 0x502021  addu        $a0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797fc4) {
            ctx->pc = 0x798014u;
            goto label_798014;
        }
    }
    ctx->pc = 0x797FCCu;
    // 0x797fcc: 0x8ee2b868  lw          $v0, -0x4798($s7)
    ctx->pc = 0x797fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294948968)));
    // 0x797fd0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x797fd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x797fd4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x797fd4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x797fd8: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x797fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x797fdc: 0x0  nop
    ctx->pc = 0x797fdcu;
    // NOP
label_797fe0:
    // 0x797fe0: 0x8cc201e4  lw          $v0, 0x1E4($a2)
    ctx->pc = 0x797fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 484)));
    // 0x797fe4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x797fe4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x797fe8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x797fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x797fec: 0xac440034  sw          $a0, 0x34($v0)
    ctx->pc = 0x797fecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 4));
    // 0x797ff0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x797ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x797ff4: 0x8cc201e4  lw          $v0, 0x1E4($a2)
    ctx->pc = 0x797ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 484)));
    // 0x797ff8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x797ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x797ffc: 0xac440038  sw          $a0, 0x38($v0)
    ctx->pc = 0x797ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 4));
    // 0x798000: 0x2463005c  addiu       $v1, $v1, 0x5C
    ctx->pc = 0x798000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 92));
    // 0x798004: 0x90c20008  lbu         $v0, 0x8($a2)
    ctx->pc = 0x798004u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x798008: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x798008u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x79800c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x79800Cu;
    {
        const bool branch_taken_0x79800c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x798010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79800Cu;
        // 0x798010: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79800c) {
            ctx->pc = 0x797FE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_797fe0;
        }
    }
    ctx->pc = 0x798014u;
label_798014:
    // 0x798014: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x798014u;
    SET_GPR_U32(ctx, 31, 0x79801Cu);
    ctx->pc = 0x798018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x798014u;
    // 0x798018: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x798014u, 0x79801Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79801Cu;
label_79801c:
    // 0x79801c: 0xc1e74ee  jal         func_79D3B8
    ctx->pc = 0x79801Cu;
    SET_GPR_U32(ctx, 31, 0x798024u);
    ctx->pc = 0x798020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79801Cu;
    // 0x798020: 0x27d00850  addiu       $s0, $fp, 0x850 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 2128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79D3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79D3B8u, 0x79801Cu, 0x798024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798024u;
label_798024:
    // 0x798024: 0xc1e7518  jal         func_79D460
    ctx->pc = 0x798024u;
    SET_GPR_U32(ctx, 31, 0x79802Cu);
    ctx->pc = 0x79D460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79D460u, 0x798024u, 0x79802Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79802Cu;
label_79802c:
    // 0x79802c: 0xc1e7500  jal         func_79D400
    ctx->pc = 0x79802Cu;
    SET_GPR_U32(ctx, 31, 0x798034u);
    ctx->pc = 0x79D400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79D400u, 0x79802Cu, 0x798034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798034u;
label_798034:
    // 0x798034: 0xc1e607c  jal         func_7981F0
    ctx->pc = 0x798034u;
    SET_GPR_U32(ctx, 31, 0x79803Cu);
    ctx->pc = 0x7981F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7981F0u, 0x798034u, 0x79803Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79803Cu;
label_79803c:
    // 0x79803c: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x79803cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x798040: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x798040u;
    {
        const bool branch_taken_0x798040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x798044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798040u;
        // 0x798044: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798040) {
            ctx->pc = 0x7980A4u;
            goto label_7980a4;
        }
    }
    ctx->pc = 0x798048u;
    // 0x798048: 0x2692013c  addiu       $s2, $s4, 0x13C
    ctx->pc = 0x798048u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 316));
    // 0x79804c: 0x2691010c  addiu       $s1, $s4, 0x10C
    ctx->pc = 0x79804cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 268));
    // 0x798050: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x798050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x798054: 0x0  nop
    ctx->pc = 0x798054u;
    // NOP
label_798058:
    // 0x798058: 0xc1e6ee4  jal         func_79BB90
    ctx->pc = 0x798058u;
    SET_GPR_U32(ctx, 31, 0x798060u);
    ctx->pc = 0x79805Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x798058u;
    // 0x79805c: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79BB90u, 0x798058u, 0x798060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798060u;
label_798060:
    // 0x798060: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x798060u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x798064: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x798064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x798068: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x798068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79806c: 0xa6000154  sh          $zero, 0x154($s0)
    ctx->pc = 0x79806cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 340), (uint16_t)GPR_U32(ctx, 0));
    // 0x798070: 0x2652001c  addiu       $s2, $s2, 0x1C
    ctx->pc = 0x798070u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
    // 0x798074: 0xc1e6f34  jal         func_79BCD0
    ctx->pc = 0x798074u;
    SET_GPR_U32(ctx, 31, 0x79807Cu);
    ctx->pc = 0x798078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x798074u;
    // 0x798078: 0xa2000156  sb          $zero, 0x156($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 342), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79BCD0u, 0x798074u, 0x79807Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79807Cu;
label_79807c:
    // 0x79807c: 0x2610001c  addiu       $s0, $s0, 0x1C
    ctx->pc = 0x79807cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x798080: 0x8e24ffcc  lw          $a0, -0x34($s1)
    ctx->pc = 0x798080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967244)));
    // 0x798084: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x798084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x798088: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x798088u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x79808c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x79808Cu;
    SET_GPR_U32(ctx, 31, 0x798094u);
    ctx->pc = 0x798090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79808Cu;
    // 0x798090: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x79808Cu, 0x798094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798094u;
label_798094:
    // 0x798094: 0x92830009  lbu         $v1, 0x9($s4)
    ctx->pc = 0x798094u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 9)));
    // 0x798098: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x798098u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x79809c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x79809Cu;
    {
        const bool branch_taken_0x79809c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7980A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79809Cu;
        // 0x7980a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79809c) {
            ctx->pc = 0x798058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_798058;
        }
    }
    ctx->pc = 0x7980A4u;
label_7980a4:
    // 0x7980a4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7980a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7980a8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7980a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7980ac: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7980acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7980b0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7980b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7980b4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7980b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7980b8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7980b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7980bc: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7980bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7980c0: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7980c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7980c4: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x7980c4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7980c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7980c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7980cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7980CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7980D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7980CCu;
        // 0x7980d0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7980CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7980D4u;
    // 0x7980d4: 0x0  nop
    ctx->pc = 0x7980d4u;
    // NOP
}
