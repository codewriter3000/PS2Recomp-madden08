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

// Function: FUN_00732430
// Address: 0x732430 - 0x7324f0
void FUN_00732430_0x732430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00732430_0x732430");
#endif

    switch (ctx->pc) {
        case 0x73244cu: goto label_73244c;
        case 0x732454u: goto label_732454;
        default: break;
    }

    ctx->pc = 0x732430u;

    // 0x732430: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x732430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x732434: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x732434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x732438: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x732438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x73243c: 0x27b000b0  addiu       $s0, $sp, 0xB0
    ctx->pc = 0x73243cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x732440: 0xffbf0160  sd          $ra, 0x160($sp)
    ctx->pc = 0x732440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 31));
    // 0x732444: 0xc16bc74  jal         func_5AF1D0
    ctx->pc = 0x732444u;
    SET_GPR_U32(ctx, 31, 0x73244Cu);
    ctx->pc = 0x732448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x732444u;
    // 0x732448: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AF1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AF1D0u, 0x732444u, 0x73244Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73244Cu;
label_73244c:
    // 0x73244c: 0x3a0102d  daddu       $v0, $sp, $zero
    ctx->pc = 0x73244cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x732450: 0x27a30150  addiu       $v1, $sp, 0x150
    ctx->pc = 0x732450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
label_732454:
    // 0x732454: 0xde040000  ld          $a0, 0x0($s0)
    ctx->pc = 0x732454u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x732458: 0xde050008  ld          $a1, 0x8($s0)
    ctx->pc = 0x732458u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x73245c: 0xde060010  ld          $a2, 0x10($s0)
    ctx->pc = 0x73245cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x732460: 0xde070018  ld          $a3, 0x18($s0)
    ctx->pc = 0x732460u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x732464: 0xfc440000  sd          $a0, 0x0($v0)
    ctx->pc = 0x732464u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 4));
    // 0x732468: 0xfc450008  sd          $a1, 0x8($v0)
    ctx->pc = 0x732468u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 5));
    // 0x73246c: 0xfc460010  sd          $a2, 0x10($v0)
    ctx->pc = 0x73246cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 6));
    // 0x732470: 0xfc470018  sd          $a3, 0x18($v0)
    ctx->pc = 0x732470u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 7));
    // 0x732474: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x732474u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x732478: 0x1603fff6  bne         $s0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x732478u;
    {
        const bool branch_taken_0x732478 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x73247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732478u;
        // 0x73247c: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732478) {
            ctx->pc = 0x732454u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_732454;
        }
    }
    ctx->pc = 0x732480u;
    // 0x732480: 0x6a030007  ldl         $v1, 0x7($s0)
    ctx->pc = 0x732480u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x732484: 0x6e030000  ldr         $v1, 0x0($s0)
    ctx->pc = 0x732484u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x732488: 0x6a04000f  ldl         $a0, 0xF($s0)
    ctx->pc = 0x732488u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x73248c: 0x6e040008  ldr         $a0, 0x8($s0)
    ctx->pc = 0x73248cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x732490: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x732490u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x732494: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x732494u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x732498: 0xb044000f  sdl         $a0, 0xF($v0)
    ctx->pc = 0x732498u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x73249c: 0xb4440008  sdr         $a0, 0x8($v0)
    ctx->pc = 0x73249cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7324a0: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x7324a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x7324a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7324a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7324a8: 0x1482000a  bne         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7324A8u;
    {
        const bool branch_taken_0x7324a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7324ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7324A8u;
        // 0x7324ac: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7324a8) {
            ctx->pc = 0x7324D4u;
            goto label_7324d4;
        }
    }
    ctx->pc = 0x7324B0u;
    // 0x7324b0: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x7324b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x7324b4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7324b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7324b8: 0x34637fff  ori         $v1, $v1, 0x7FFF
    ctx->pc = 0x7324b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32767);
    // 0x7324bc: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x7324bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x7324c0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7324c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7324c4: 0x14440006  bne         $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7324C4u;
    {
        const bool branch_taken_0x7324c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x7324C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7324C4u;
        // 0x7324c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7324c4) {
            ctx->pc = 0x7324E0u;
            goto label_7324e0;
        }
    }
    ctx->pc = 0x7324CCu;
    // 0x7324cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7324CCu;
    {
        const bool branch_taken_0x7324cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7324D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7324CCu;
        // 0x7324d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7324cc) {
            ctx->pc = 0x7324E0u;
            goto label_7324e0;
        }
    }
    ctx->pc = 0x7324D4u;
label_7324d4:
    // 0x7324d4: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7324D4u;
    {
        const bool branch_taken_0x7324d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x7324D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7324D4u;
        // 0x7324d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7324d4) {
            ctx->pc = 0x7324E0u;
            goto label_7324e0;
        }
    }
    ctx->pc = 0x7324DCu;
    // 0x7324dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7324dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7324e0:
    // 0x7324e0: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x7324e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x7324e4: 0xdfbf0160  ld          $ra, 0x160($sp)
    ctx->pc = 0x7324e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x7324e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7324E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7324ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7324E8u;
        // 0x7324ec: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7324E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7324F0u;
}
