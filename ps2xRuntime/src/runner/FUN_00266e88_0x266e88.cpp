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

// Function: FUN_00266e88
// Address: 0x266e88 - 0x266f08
void FUN_00266e88_0x266e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00266e88_0x266e88");
#endif

    switch (ctx->pc) {
        case 0x266ec0u: goto label_266ec0;
        case 0x266ed0u: goto label_266ed0;
        case 0x266eecu: goto label_266eec;
        default: break;
    }

    ctx->pc = 0x266e88u;

    // 0x266e88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x266e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x266e8c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x266e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x266e90: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x266e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x266e94: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x266e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x266e98: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x266e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x266e9c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x266e9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266ea0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x266ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x266ea4: 0x2447c588  addiu       $a3, $v0, -0x3A78
    ctx->pc = 0x266ea4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952328));
    // 0x266ea8: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x266ea8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x266eac: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x266eacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x266eb0: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x266eb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x266eb4: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x266eb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x266eb8: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x266EB8u;
    SET_GPR_U32(ctx, 31, 0x266EC0u);
    ctx->pc = 0x266EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266EB8u;
    // 0x266ebc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x266EB8u, 0x266EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266EC0u;
label_266ec0:
    // 0x266ec0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x266ec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266ec4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x266ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266ec8: 0xc099b8a  jal         func_266E28
    ctx->pc = 0x266EC8u;
    SET_GPR_U32(ctx, 31, 0x266ED0u);
    ctx->pc = 0x266ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266EC8u;
    // 0x266ecc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266E28u, 0x266EC8u, 0x266ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266ED0u;
label_266ed0:
    // 0x266ed0: 0x202182a  slt         $v1, $s0, $v0
    ctx->pc = 0x266ed0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x266ed4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x266ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x266ed8: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x266ed8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x266edc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x266edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266ee0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x266ee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266ee4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x266EE4u;
    SET_GPR_U32(ctx, 31, 0x266EECu);
    ctx->pc = 0x266EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266EE4u;
    // 0x266ee8: 0x24a5c580  addiu       $a1, $a1, -0x3A80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x266EE4u, 0x266EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266EECu;
label_266eec:
    // 0x266eec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x266eecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266ef0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x266ef0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x266ef4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x266ef4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x266ef8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x266ef8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x266efc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x266efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x266f00: 0x3e00008  jr          $ra
    ctx->pc = 0x266F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266F00u;
        // 0x266f04: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266F08u;
}
