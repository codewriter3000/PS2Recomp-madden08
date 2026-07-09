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

// Function: FUN_0032ab88
// Address: 0x32ab88 - 0x32acfc
void FUN_0032ab88_0x32ab88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032ab88_0x32ab88");
#endif

    switch (ctx->pc) {
        case 0x32ab88u: goto label_32ab88;
        case 0x32ab8cu: goto label_32ab8c;
        case 0x32ab90u: goto label_32ab90;
        case 0x32ab94u: goto label_32ab94;
        case 0x32ab98u: goto label_32ab98;
        case 0x32ab9cu: goto label_32ab9c;
        case 0x32aba0u: goto label_32aba0;
        case 0x32aba4u: goto label_32aba4;
        case 0x32aba8u: goto label_32aba8;
        case 0x32abacu: goto label_32abac;
        case 0x32abb0u: goto label_32abb0;
        case 0x32abb4u: goto label_32abb4;
        case 0x32abb8u: goto label_32abb8;
        case 0x32abbcu: goto label_32abbc;
        case 0x32abc0u: goto label_32abc0;
        case 0x32abc4u: goto label_32abc4;
        case 0x32abc8u: goto label_32abc8;
        case 0x32abccu: goto label_32abcc;
        case 0x32abd0u: goto label_32abd0;
        case 0x32abd4u: goto label_32abd4;
        case 0x32abd8u: goto label_32abd8;
        case 0x32abdcu: goto label_32abdc;
        case 0x32abe0u: goto label_32abe0;
        case 0x32abe4u: goto label_32abe4;
        case 0x32abe8u: goto label_32abe8;
        case 0x32abecu: goto label_32abec;
        case 0x32abf0u: goto label_32abf0;
        case 0x32abf4u: goto label_32abf4;
        case 0x32abf8u: goto label_32abf8;
        case 0x32abfcu: goto label_32abfc;
        case 0x32ac00u: goto label_32ac00;
        case 0x32ac04u: goto label_32ac04;
        case 0x32ac08u: goto label_32ac08;
        case 0x32ac0cu: goto label_32ac0c;
        case 0x32ac10u: goto label_32ac10;
        case 0x32ac14u: goto label_32ac14;
        case 0x32ac18u: goto label_32ac18;
        case 0x32ac1cu: goto label_32ac1c;
        case 0x32ac20u: goto label_32ac20;
        case 0x32ac24u: goto label_32ac24;
        case 0x32ac28u: goto label_32ac28;
        case 0x32ac2cu: goto label_32ac2c;
        case 0x32ac30u: goto label_32ac30;
        case 0x32ac34u: goto label_32ac34;
        case 0x32ac38u: goto label_32ac38;
        case 0x32ac3cu: goto label_32ac3c;
        case 0x32ac40u: goto label_32ac40;
        case 0x32ac44u: goto label_32ac44;
        case 0x32ac48u: goto label_32ac48;
        case 0x32ac4cu: goto label_32ac4c;
        case 0x32ac50u: goto label_32ac50;
        case 0x32ac54u: goto label_32ac54;
        case 0x32ac58u: goto label_32ac58;
        case 0x32ac5cu: goto label_32ac5c;
        case 0x32ac60u: goto label_32ac60;
        case 0x32ac64u: goto label_32ac64;
        case 0x32ac68u: goto label_32ac68;
        case 0x32ac6cu: goto label_32ac6c;
        case 0x32ac70u: goto label_32ac70;
        case 0x32ac74u: goto label_32ac74;
        case 0x32ac78u: goto label_32ac78;
        case 0x32ac7cu: goto label_32ac7c;
        case 0x32ac80u: goto label_32ac80;
        case 0x32ac84u: goto label_32ac84;
        case 0x32ac88u: goto label_32ac88;
        case 0x32ac8cu: goto label_32ac8c;
        case 0x32ac90u: goto label_32ac90;
        case 0x32ac94u: goto label_32ac94;
        case 0x32ac98u: goto label_32ac98;
        case 0x32ac9cu: goto label_32ac9c;
        case 0x32aca0u: goto label_32aca0;
        case 0x32aca4u: goto label_32aca4;
        case 0x32aca8u: goto label_32aca8;
        case 0x32acacu: goto label_32acac;
        case 0x32acb0u: goto label_32acb0;
        case 0x32acb4u: goto label_32acb4;
        case 0x32acb8u: goto label_32acb8;
        case 0x32acbcu: goto label_32acbc;
        case 0x32acc0u: goto label_32acc0;
        case 0x32acc4u: goto label_32acc4;
        case 0x32acc8u: goto label_32acc8;
        case 0x32acccu: goto label_32accc;
        case 0x32acd0u: goto label_32acd0;
        case 0x32acd4u: goto label_32acd4;
        case 0x32acd8u: goto label_32acd8;
        case 0x32acdcu: goto label_32acdc;
        case 0x32ace0u: goto label_32ace0;
        case 0x32ace4u: goto label_32ace4;
        case 0x32ace8u: goto label_32ace8;
        case 0x32acecu: goto label_32acec;
        case 0x32acf0u: goto label_32acf0;
        case 0x32acf4u: goto label_32acf4;
        case 0x32acf8u: goto label_32acf8;
        default: break;
    }

    ctx->pc = 0x32ab88u;

label_32ab88:
    // 0x32ab88: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x32ab88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_32ab8c:
    // 0x32ab8c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x32ab8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_32ab90:
    // 0x32ab90: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x32ab90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_32ab94:
    // 0x32ab94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32ab94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32ab98:
    // 0x32ab98: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x32ab98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_32ab9c:
    // 0x32ab9c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x32ab9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_32aba0:
    // 0x32aba0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x32aba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_32aba4:
    // 0x32aba4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x32aba4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_32aba8:
    // 0x32aba8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x32aba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_32abac:
    // 0x32abac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x32abacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_32abb0:
    // 0x32abb0: 0xc0cc530  jal         func_3314C0
label_32abb4:
    if (ctx->pc == 0x32ABB4u) {
        ctx->pc = 0x32ABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ABB0u;
        // 0x32abb4: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32ABB8u;
        goto label_32abb8;
    }
    ctx->pc = 0x32ABB0u;
    SET_GPR_U32(ctx, 31, 0x32ABB8u);
    ctx->pc = 0x32ABB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32ABB0u;
    // 0x32abb4: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3314C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3314C0u, 0x32ABB0u, 0x32ABB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ABB8u;
label_32abb8:
    // 0x32abb8: 0xc0cbf1a  jal         func_32FC68
label_32abbc:
    if (ctx->pc == 0x32ABBCu) {
        ctx->pc = 0x32ABBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ABB8u;
        // 0x32abbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32ABC0u;
        goto label_32abc0;
    }
    ctx->pc = 0x32ABB8u;
    SET_GPR_U32(ctx, 31, 0x32ABC0u);
    ctx->pc = 0x32ABBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32ABB8u;
    // 0x32abbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32FC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32FC68u, 0x32ABB8u, 0x32ABC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ABC0u;
label_32abc0:
    // 0x32abc0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x32abc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_32abc4:
    // 0x32abc4: 0x8c503368  lw          $s0, 0x3368($v0)
    ctx->pc = 0x32abc4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13160)));
label_32abc8:
    // 0x32abc8: 0xc1f1134  jal         func_7C44D0
label_32abcc:
    if (ctx->pc == 0x32ABCCu) {
        ctx->pc = 0x32ABCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ABC8u;
        // 0x32abcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32ABD0u;
        goto label_32abd0;
    }
    ctx->pc = 0x32ABC8u;
    SET_GPR_U32(ctx, 31, 0x32ABD0u);
    ctx->pc = 0x32ABCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32ABC8u;
    // 0x32abcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x32ABC8u, 0x32ABD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ABD0u;
label_32abd0:
    // 0x32abd0: 0xc1f111c  jal         func_7C4470
label_32abd4:
    if (ctx->pc == 0x32ABD4u) {
        ctx->pc = 0x32ABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ABD0u;
        // 0x32abd4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32ABD8u;
        goto label_32abd8;
    }
    ctx->pc = 0x32ABD0u;
    SET_GPR_U32(ctx, 31, 0x32ABD8u);
    ctx->pc = 0x32ABD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32ABD0u;
    // 0x32abd4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4470u, 0x32ABD0u, 0x32ABD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ABD8u;
label_32abd8:
    // 0x32abd8: 0x6a020047  ldl         $v0, 0x47($s0)
    ctx->pc = 0x32abd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_32abdc:
    // 0x32abdc: 0x6e020040  ldr         $v0, 0x40($s0)
    ctx->pc = 0x32abdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_32abe0:
    // 0x32abe0: 0x6a03004f  ldl         $v1, 0x4F($s0)
    ctx->pc = 0x32abe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_32abe4:
    // 0x32abe4: 0x6e030048  ldr         $v1, 0x48($s0)
    ctx->pc = 0x32abe4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_32abe8:
    // 0x32abe8: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x32abe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_32abec:
    // 0x32abec: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x32abecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_32abf0:
    // 0x32abf0: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x32abf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_32abf4:
    // 0x32abf4: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x32abf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_32abf8:
    // 0x32abf8: 0x6a060057  ldl         $a2, 0x57($s0)
    ctx->pc = 0x32abf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_32abfc:
    // 0x32abfc: 0x6e060050  ldr         $a2, 0x50($s0)
    ctx->pc = 0x32abfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_32ac00:
    // 0x32ac00: 0x6a02005f  ldl         $v0, 0x5F($s0)
    ctx->pc = 0x32ac00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 95); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_32ac04:
    // 0x32ac04: 0x6e020058  ldr         $v0, 0x58($s0)
    ctx->pc = 0x32ac04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 88); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_32ac08:
    // 0x32ac08: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x32ac08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_32ac0c:
    // 0x32ac0c: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x32ac0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_32ac10:
    // 0x32ac10: 0xb3a2001f  sdl         $v0, 0x1F($sp)
    ctx->pc = 0x32ac10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_32ac14:
    // 0x32ac14: 0xb7a20018  sdr         $v0, 0x18($sp)
    ctx->pc = 0x32ac14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_32ac18:
    // 0x32ac18: 0xc0cb2c6  jal         func_32CB18
label_32ac1c:
    if (ctx->pc == 0x32AC1Cu) {
        ctx->pc = 0x32AC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AC18u;
        // 0x32ac1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AC20u;
        goto label_32ac20;
    }
    ctx->pc = 0x32AC18u;
    SET_GPR_U32(ctx, 31, 0x32AC20u);
    ctx->pc = 0x32AC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AC18u;
    // 0x32ac1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32CB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32CB18u, 0x32AC18u, 0x32AC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AC20u;
label_32ac20:
    // 0x32ac20: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_32ac24:
    if (ctx->pc == 0x32AC24u) {
        ctx->pc = 0x32AC28u;
        goto label_32ac28;
    }
    ctx->pc = 0x32AC20u;
    {
        const bool branch_taken_0x32ac20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ac20) {
            ctx->pc = 0x32AC54u;
            goto label_32ac54;
        }
    }
    ctx->pc = 0x32AC28u;
label_32ac28:
    // 0x32ac28: 0xc0cb2d0  jal         func_32CB40
label_32ac2c:
    if (ctx->pc == 0x32AC2Cu) {
        ctx->pc = 0x32AC30u;
        goto label_32ac30;
    }
    ctx->pc = 0x32AC28u;
    SET_GPR_U32(ctx, 31, 0x32AC30u);
    ctx->pc = 0x32CB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32CB40u, 0x32AC28u, 0x32AC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AC30u;
label_32ac30:
    // 0x32ac30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32ac30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32ac34:
    // 0x32ac34: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x32ac34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_32ac38:
    // 0x32ac38: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x32ac38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32ac3c:
    // 0x32ac3c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x32ac3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_32ac40:
    // 0x32ac40: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x32ac40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_32ac44:
    // 0x32ac44: 0xc0cb302  jal         func_32CC08
label_32ac48:
    if (ctx->pc == 0x32AC48u) {
        ctx->pc = 0x32AC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AC44u;
        // 0x32ac48: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AC4Cu;
        goto label_32ac4c;
    }
    ctx->pc = 0x32AC44u;
    SET_GPR_U32(ctx, 31, 0x32AC4Cu);
    ctx->pc = 0x32AC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AC44u;
    // 0x32ac48: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32CC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32CC08u, 0x32AC44u, 0x32AC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AC4Cu;
label_32ac4c:
    // 0x32ac4c: 0x10000021  b           . + 4 + (0x21 << 2)
label_32ac50:
    if (ctx->pc == 0x32AC50u) {
        ctx->pc = 0x32AC54u;
        goto label_32ac54;
    }
    ctx->pc = 0x32AC4Cu;
    {
        const bool branch_taken_0x32ac4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ac4c) {
            ctx->pc = 0x32ACD4u;
            goto label_32acd4;
        }
    }
    ctx->pc = 0x32AC54u;
label_32ac54:
    // 0x32ac54: 0xc0cc288  jal         func_330A20
label_32ac58:
    if (ctx->pc == 0x32AC58u) {
        ctx->pc = 0x32AC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AC54u;
        // 0x32ac58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AC5Cu;
        goto label_32ac5c;
    }
    ctx->pc = 0x32AC54u;
    SET_GPR_U32(ctx, 31, 0x32AC5Cu);
    ctx->pc = 0x32AC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AC54u;
    // 0x32ac58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x330A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330A20u, 0x32AC54u, 0x32AC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AC5Cu;
label_32ac5c:
    // 0x32ac5c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_32ac60:
    if (ctx->pc == 0x32AC60u) {
        ctx->pc = 0x32AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AC5Cu;
        // 0x32ac60: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AC64u;
        goto label_32ac64;
    }
    ctx->pc = 0x32AC5Cu;
    {
        const bool branch_taken_0x32ac5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AC5Cu;
        // 0x32ac60: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ac5c) {
            ctx->pc = 0x32AC90u;
            goto label_32ac90;
        }
    }
    ctx->pc = 0x32AC64u;
label_32ac64:
    // 0x32ac64: 0xc0cc292  jal         func_330A48
label_32ac68:
    if (ctx->pc == 0x32AC68u) {
        ctx->pc = 0x32AC6Cu;
        goto label_32ac6c;
    }
    ctx->pc = 0x32AC64u;
    SET_GPR_U32(ctx, 31, 0x32AC6Cu);
    ctx->pc = 0x330A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330A48u, 0x32AC64u, 0x32AC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AC6Cu;
label_32ac6c:
    // 0x32ac6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32ac6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32ac70:
    // 0x32ac70: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x32ac70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_32ac74:
    // 0x32ac74: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x32ac74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32ac78:
    // 0x32ac78: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x32ac78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_32ac7c:
    // 0x32ac7c: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x32ac7cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_32ac80:
    // 0x32ac80: 0xc0cc2b2  jal         func_330AC8
label_32ac84:
    if (ctx->pc == 0x32AC84u) {
        ctx->pc = 0x32AC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AC80u;
        // 0x32ac84: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AC88u;
        goto label_32ac88;
    }
    ctx->pc = 0x32AC80u;
    SET_GPR_U32(ctx, 31, 0x32AC88u);
    ctx->pc = 0x32AC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AC80u;
    // 0x32ac84: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x330AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330AC8u, 0x32AC80u, 0x32AC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AC88u;
label_32ac88:
    // 0x32ac88: 0x10000012  b           . + 4 + (0x12 << 2)
label_32ac8c:
    if (ctx->pc == 0x32AC8Cu) {
        ctx->pc = 0x32AC90u;
        goto label_32ac90;
    }
    ctx->pc = 0x32AC88u;
    {
        const bool branch_taken_0x32ac88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ac88) {
            ctx->pc = 0x32ACD4u;
            goto label_32acd4;
        }
    }
    ctx->pc = 0x32AC90u;
label_32ac90:
    // 0x32ac90: 0x26430010  addiu       $v1, $s2, 0x10
    ctx->pc = 0x32ac90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_32ac94:
    // 0x32ac94: 0x8c442f50  lw          $a0, 0x2F50($v0)
    ctx->pc = 0x32ac94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12112)));
label_32ac98:
    // 0x32ac98: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x32ac98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32ac9c:
    // 0x32ac9c: 0xc46f000c  lwc1        $f15, 0xC($v1)
    ctx->pc = 0x32ac9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
label_32aca0:
    // 0x32aca0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x32aca0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_32aca4:
    // 0x32aca4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x32aca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_32aca8:
    // 0x32aca8: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x32aca8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_32acac:
    // 0x32acac: 0xc46d0004  lwc1        $f13, 0x4($v1)
    ctx->pc = 0x32acacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_32acb0:
    // 0x32acb0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x32acb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_32acb4:
    // 0x32acb4: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x32acb4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32acb8:
    // 0x32acb8: 0xc46e0008  lwc1        $f14, 0x8($v1)
    ctx->pc = 0x32acb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_32acbc:
    // 0x32acbc: 0x8d220060  lw          $v0, 0x60($t1)
    ctx->pc = 0x32acbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 96)));
label_32acc0:
    // 0x32acc0: 0xc64c0010  lwc1        $f12, 0x10($s2)
    ctx->pc = 0x32acc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_32acc4:
    // 0x32acc4: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x32acc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_32acc8:
    // 0x32acc8: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x32acc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_32accc:
    // 0x32accc: 0x60f809  jalr        $v1
label_32acd0:
    if (ctx->pc == 0x32ACD0u) {
        ctx->pc = 0x32ACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ACCCu;
        // 0x32acd0: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32ACD4u;
        goto label_32acd4;
    }
    ctx->pc = 0x32ACCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32ACD4u);
        ctx->pc = 0x32ACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ACCCu;
        // 0x32acd0: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32ACCCu, 0x32ACD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32ACD4u;
label_32acd4:
    // 0x32acd4: 0xc0cc548  jal         func_331520
label_32acd8:
    if (ctx->pc == 0x32ACD8u) {
        ctx->pc = 0x32ACDCu;
        goto label_32acdc;
    }
    ctx->pc = 0x32ACD4u;
    SET_GPR_U32(ctx, 31, 0x32ACDCu);
    ctx->pc = 0x331520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x331520u, 0x32ACD4u, 0x32ACDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32ACDCu;
label_32acdc:
    // 0x32acdc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x32acdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_32ace0:
    // 0x32ace0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x32ace0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_32ace4:
    // 0x32ace4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x32ace4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_32ace8:
    // 0x32ace8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x32ace8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_32acec:
    // 0x32acec: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x32acecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_32acf0:
    // 0x32acf0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x32acf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_32acf4:
    // 0x32acf4: 0x3e00008  jr          $ra
label_32acf8:
    if (ctx->pc == 0x32ACF8u) {
        ctx->pc = 0x32ACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ACF4u;
        // 0x32acf8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32ACFCu;
        goto label_fallthrough_0x32acf4;
    }
    ctx->pc = 0x32ACF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32ACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ACF4u;
        // 0x32acf8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32ACF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x32acf4:
    ctx->pc = 0x32ACFCu;
}
