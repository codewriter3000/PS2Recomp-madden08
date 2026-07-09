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

// Function: sub_0031C8B0
// Address: 0x31c8b0 - 0x31c990
void sub_0031C8B0_0x31c8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C8B0_0x31c8b0");
#endif

    switch (ctx->pc) {
        case 0x31c8ecu: goto label_31c8ec;
        case 0x31c964u: goto label_31c964;
        case 0x31c978u: goto label_31c978;
        default: break;
    }

    ctx->pc = 0x31c8b0u;

    // 0x31c8b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x31c8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x31c8b4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x31c8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x31c8b8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x31c8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x31c8bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31c8bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c8c0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x31c8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x31c8c4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x31c8c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c8c8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x31c8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x31c8cc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x31c8ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c8d0: 0xffa70000  sd          $a3, 0x0($sp)
    ctx->pc = 0x31c8d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 7));
    // 0x31c8d4: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x31c8d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c8d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31c8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x31c8dc: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x31c8dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c8e0: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x31c8e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c8e4: 0xc0c6f22  jal         func_31BC88
    ctx->pc = 0x31C8E4u;
    SET_GPR_U32(ctx, 31, 0x31C8ECu);
    ctx->pc = 0x31C8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C8E4u;
    // 0x31c8e8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31BC88u, 0x31C8E4u, 0x31C8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C8ECu;
label_31c8ec:
    // 0x31c8ec: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31c8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x31c8f0: 0xae120030  sw          $s2, 0x30($s0)
    ctx->pc = 0x31c8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 18));
    // 0x31c8f4: 0x24637890  addiu       $v1, $v1, 0x7890
    ctx->pc = 0x31c8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30864));
    // 0x31c8f8: 0xae11002c  sw          $s1, 0x2C($s0)
    ctx->pc = 0x31c8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 17));
    // 0x31c8fc: 0xae130034  sw          $s3, 0x34($s0)
    ctx->pc = 0x31c8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 19));
    // 0x31c900: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31c900u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c904: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31c904u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x31c908: 0x6ba30007  ldl         $v1, 0x7($sp)
    ctx->pc = 0x31c908u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x31c90c: 0x6fa30000  ldr         $v1, 0x0($sp)
    ctx->pc = 0x31c90cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x31c910: 0xb203003f  sdl         $v1, 0x3F($s0)
    ctx->pc = 0x31c910u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x31c914: 0xb6030038  sdr         $v1, 0x38($s0)
    ctx->pc = 0x31c914u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x31c918: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x31c918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x31c91c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x31c91cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x31c920: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x31c920u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31c924: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x31c924u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31c928: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31c928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31c92c: 0x3e00008  jr          $ra
    ctx->pc = 0x31C92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C92Cu;
        // 0x31c930: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C92Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C934u;
    // 0x31c934: 0x0  nop
    ctx->pc = 0x31c934u;
    // NOP
    // 0x31c938: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31c938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x31c93c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31c93cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x31c940: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31c940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x31c944: 0x24427c78  addiu       $v0, $v0, 0x7C78
    ctx->pc = 0x31c944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31864));
    // 0x31c948: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31c948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31c94c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x31c94cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31c950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x31c954: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x31c954u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c958: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x31c958u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x31c95c: 0xc0c75e2  jal         func_31D788
    ctx->pc = 0x31C95Cu;
    SET_GPR_U32(ctx, 31, 0x31C964u);
    ctx->pc = 0x31C960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C95Cu;
    // 0x31c960: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D788u, 0x31C95Cu, 0x31C964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C964u;
label_31c964:
    // 0x31c964: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x31c964u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x31c968: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31C968u;
    {
        const bool branch_taken_0x31c968 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C968u;
        // 0x31c96c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c968) {
            ctx->pc = 0x31C978u;
            goto label_31c978;
        }
    }
    ctx->pc = 0x31C970u;
    // 0x31c970: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x31C970u;
    SET_GPR_U32(ctx, 31, 0x31C978u);
    ctx->pc = 0x31C974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C970u;
    // 0x31c974: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x31C970u, 0x31C978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C978u;
label_31c978:
    // 0x31c978: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31c978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31c97c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31c97cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31c980: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31c980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31c984: 0x3e00008  jr          $ra
    ctx->pc = 0x31C984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C984u;
        // 0x31c988: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C98Cu;
    // 0x31c98c: 0x0  nop
    ctx->pc = 0x31c98cu;
    // NOP
}
