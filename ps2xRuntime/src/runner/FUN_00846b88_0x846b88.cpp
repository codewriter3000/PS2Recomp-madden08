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

// Function: FUN_00846b88
// Address: 0x846b88 - 0x846c58
void FUN_00846b88_0x846b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00846b88_0x846b88");
#endif

    switch (ctx->pc) {
        case 0x846be0u: goto label_846be0;
        default: break;
    }

    ctx->pc = 0x846b88u;

    // 0x846b88: 0x97865b74  lhu         $a2, 0x5B74($gp)
    ctx->pc = 0x846b88u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23412)));
    // 0x846b8c: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x846b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x846b90: 0x2449e778  addiu       $t1, $v0, -0x1888
    ctx->pc = 0x846b90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961016));
    // 0x846b94: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x846b94u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846b98: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x846b98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x846b9c: 0x25280002  addiu       $t0, $t1, 0x2
    ctx->pc = 0x846b9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
    // 0x846ba0: 0x61400  sll         $v0, $a2, 16
    ctx->pc = 0x846ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x846ba4: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x846ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x846ba8: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x846ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x846bac: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x846bacu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
    // 0x846bb0: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x846bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x846bb4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x846bb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x846bb8: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x846bb8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x846bbc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x846bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x846bc0: 0xa7865b74  sh          $a2, 0x5B74($gp)
    ctx->pc = 0x846bc0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23412), (uint16_t)GPR_U32(ctx, 6));
    // 0x846bc4: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x846bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x846bc8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x846bc8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x846bcc: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x846bccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x846bd0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x846BD0u;
    {
        const bool branch_taken_0x846bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x846BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846BD0u;
        // 0x846bd4: 0x45403  sra         $t2, $a0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846bd0) {
            ctx->pc = 0x846C3Cu;
            goto label_846c3c;
        }
    }
    ctx->pc = 0x846BD8u;
    // 0x846bd8: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x846bd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846bdc: 0x717c2  srl         $v0, $a3, 31
    ctx->pc = 0x846bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
label_846be0:
    // 0x846be0: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x846be0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x846be4: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x846be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x846be8: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x846be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x846bec: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x846becu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x846bf0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x846bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x846bf4: 0x21c03  sra         $v1, $v0, 16
    ctx->pc = 0x846bf4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 16));
    // 0x846bf8: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x846bf8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846bfc: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x846bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x846c00: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x846c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x846c04: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x846c04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x846c08: 0x213c0  sll         $v0, $v0, 15
    ctx->pc = 0x846c08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 15));
    // 0x846c0c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x846c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x846c10: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x846c10u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x846c14: 0x88690003  lwl         $t1, 0x3($v1)
    ctx->pc = 0x846c14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
    // 0x846c18: 0x98690000  lwr         $t1, 0x0($v1)
    ctx->pc = 0x846c18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
    // 0x846c1c: 0xa8890003  swl         $t1, 0x3($a0)
    ctx->pc = 0x846c1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x846c20: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x846c20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x846c24: 0xb8890000  swr         $t1, 0x0($a0)
    ctx->pc = 0x846c24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x846c28: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x846c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x846c2c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x846c2cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x846c30: 0xa3182b  sltu        $v1, $a1, $v1
    ctx->pc = 0x846c30u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x846c34: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x846C34u;
    {
        const bool branch_taken_0x846c34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x846C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846C34u;
        // 0x846c38: 0x717c2  srl         $v0, $a3, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846c34) {
            ctx->pc = 0x846BE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_846be0;
        }
    }
    ctx->pc = 0x846C3Cu;
label_846c3c:
    // 0x846c3c: 0x2562e778  addiu       $v0, $t3, -0x1888
    ctx->pc = 0x846c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 4294961016));
    // 0x846c40: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x846c40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x846c44: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x846c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x846c48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x846c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x846c4c: 0xa48a0000  sh          $t2, 0x0($a0)
    ctx->pc = 0x846c4cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 10));
    // 0x846c50: 0x3e00008  jr          $ra
    ctx->pc = 0x846C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x846C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846C50u;
        // 0x846c54: 0xa4450002  sh          $a1, 0x2($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x846C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x846C58u;
}
