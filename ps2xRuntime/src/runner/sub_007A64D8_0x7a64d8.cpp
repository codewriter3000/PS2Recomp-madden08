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

// Function: sub_007A64D8
// Address: 0x7a64d8 - 0x7a6568
void sub_007A64D8_0x7a64d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A64D8_0x7a64d8");
#endif

    ctx->pc = 0x7a64d8u;

    // 0x7a64d8: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x7a64d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7a64dc: 0x94e30002  lhu         $v1, 0x2($a3)
    ctx->pc = 0x7a64dcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x7a64e0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7a64e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7a64e4: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x7A64E4u;
    {
        const bool branch_taken_0x7a64e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A64E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A64E4u;
        // 0x7a64e8: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a64e4) {
            ctx->pc = 0x7A655Cu;
            goto label_7a655c;
        }
    }
    ctx->pc = 0x7A64ECu;
    // 0x7a64ec: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x7a64ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x7a64f0: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x7a64f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x7a64f4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7a64f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7a64f8: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x7a64f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x7a64fc: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7A64FCu;
    {
        const bool branch_taken_0x7a64fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a64fc) {
            ctx->pc = 0x7A655Cu;
            goto label_7a655c;
        }
    }
    ctx->pc = 0x7A6504u;
    // 0x7a6504: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x7a6504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a6508: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7A6508u;
    {
        const bool branch_taken_0x7a6508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a6508) {
            ctx->pc = 0x7A655Cu;
            goto label_7a655c;
        }
    }
    ctx->pc = 0x7A6510u;
    // 0x7a6510: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x7a6510u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7a6514: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x7a6514u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x7a6518: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x7a6518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7a651c: 0xa4450008  sh          $a1, 0x8($v0)
    ctx->pc = 0x7a651cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x7a6520: 0x94e30000  lhu         $v1, 0x0($a3)
    ctx->pc = 0x7a6520u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7a6524: 0x95040002  lhu         $a0, 0x2($t0)
    ctx->pc = 0x7a6524u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x7a6528: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x7a6528u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x7a652c: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x7a652cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x7a6530: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x7a6530u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x7a6534: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x7a6534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x7a6538: 0x94e30000  lhu         $v1, 0x0($a3)
    ctx->pc = 0x7a6538u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7a653c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7a653cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7a6540: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x7a6540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x7a6544: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x7a6544u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x7a6548: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x7a6548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x7a654c: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x7a654cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
    // 0x7a6550: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x7a6550u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7a6554: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7a6554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7a6558: 0xa4e20000  sh          $v0, 0x0($a3)
    ctx->pc = 0x7a6558u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 2));
label_7a655c:
    // 0x7a655c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A655Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A655Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A6564u;
    // 0x7a6564: 0x0  nop
    ctx->pc = 0x7a6564u;
    // NOP
}
