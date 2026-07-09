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

// Function: sub_007324F0
// Address: 0x7324f0 - 0x7325b0
void sub_007324F0_0x7324f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007324F0_0x7324f0");
#endif

    switch (ctx->pc) {
        case 0x73250cu: goto label_73250c;
        case 0x732514u: goto label_732514;
        default: break;
    }

    ctx->pc = 0x7324f0u;

    // 0x7324f0: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x7324f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x7324f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7324f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7324f8: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x7324f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x7324fc: 0x27b000b0  addiu       $s0, $sp, 0xB0
    ctx->pc = 0x7324fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x732500: 0xffbf0160  sd          $ra, 0x160($sp)
    ctx->pc = 0x732500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 31));
    // 0x732504: 0xc16bc74  jal         func_5AF1D0
    ctx->pc = 0x732504u;
    SET_GPR_U32(ctx, 31, 0x73250Cu);
    ctx->pc = 0x732508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x732504u;
    // 0x732508: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AF1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AF1D0u, 0x732504u, 0x73250Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73250Cu;
label_73250c:
    // 0x73250c: 0x3a0102d  daddu       $v0, $sp, $zero
    ctx->pc = 0x73250cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x732510: 0x27a30150  addiu       $v1, $sp, 0x150
    ctx->pc = 0x732510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
label_732514:
    // 0x732514: 0xde040000  ld          $a0, 0x0($s0)
    ctx->pc = 0x732514u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x732518: 0xde050008  ld          $a1, 0x8($s0)
    ctx->pc = 0x732518u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x73251c: 0xde060010  ld          $a2, 0x10($s0)
    ctx->pc = 0x73251cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x732520: 0xde070018  ld          $a3, 0x18($s0)
    ctx->pc = 0x732520u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x732524: 0xfc440000  sd          $a0, 0x0($v0)
    ctx->pc = 0x732524u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 4));
    // 0x732528: 0xfc450008  sd          $a1, 0x8($v0)
    ctx->pc = 0x732528u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 5));
    // 0x73252c: 0xfc460010  sd          $a2, 0x10($v0)
    ctx->pc = 0x73252cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 6));
    // 0x732530: 0xfc470018  sd          $a3, 0x18($v0)
    ctx->pc = 0x732530u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 7));
    // 0x732534: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x732534u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x732538: 0x1603fff6  bne         $s0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x732538u;
    {
        const bool branch_taken_0x732538 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x73253Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732538u;
        // 0x73253c: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732538) {
            ctx->pc = 0x732514u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_732514;
        }
    }
    ctx->pc = 0x732540u;
    // 0x732540: 0x6a030007  ldl         $v1, 0x7($s0)
    ctx->pc = 0x732540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x732544: 0x6e030000  ldr         $v1, 0x0($s0)
    ctx->pc = 0x732544u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x732548: 0x6a04000f  ldl         $a0, 0xF($s0)
    ctx->pc = 0x732548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x73254c: 0x6e040008  ldr         $a0, 0x8($s0)
    ctx->pc = 0x73254cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x732550: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x732550u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x732554: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x732554u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x732558: 0xb044000f  sdl         $a0, 0xF($v0)
    ctx->pc = 0x732558u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x73255c: 0xb4440008  sdr         $a0, 0x8($v0)
    ctx->pc = 0x73255cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x732560: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x732560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x732564: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x732564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x732568: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x732568u;
    {
        const bool branch_taken_0x732568 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x73256Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732568u;
        // 0x73256c: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732568) {
            ctx->pc = 0x732590u;
            goto label_732590;
        }
    }
    ctx->pc = 0x732570u;
    // 0x732570: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x732570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x732574: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x732574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x732578: 0x34427fff  ori         $v0, $v0, 0x7FFF
    ctx->pc = 0x732578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32767);
    // 0x73257c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x73257cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x732580: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x732580u;
    {
        const bool branch_taken_0x732580 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x732584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732580u;
        // 0x732584: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732580) {
            ctx->pc = 0x73259Cu;
            goto label_73259c;
        }
    }
    ctx->pc = 0x732588u;
    // 0x732588: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x732588u;
    {
        const bool branch_taken_0x732588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732588u;
        // 0x73258c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732588) {
            ctx->pc = 0x73259Cu;
            goto label_73259c;
        }
    }
    ctx->pc = 0x732590u;
label_732590:
    // 0x732590: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x732590u;
    {
        const bool branch_taken_0x732590 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x732594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732590u;
        // 0x732594: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732590) {
            ctx->pc = 0x73259Cu;
            goto label_73259c;
        }
    }
    ctx->pc = 0x732598u;
    // 0x732598: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x732598u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73259c:
    // 0x73259c: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x73259cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x7325a0: 0xdfbf0160  ld          $ra, 0x160($sp)
    ctx->pc = 0x7325a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x7325a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7325A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7325A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7325A4u;
        // 0x7325a8: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7325A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7325ACu;
    // 0x7325ac: 0x0  nop
    ctx->pc = 0x7325acu;
    // NOP
}
