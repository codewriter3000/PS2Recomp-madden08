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

// Function: sub_0027FE38
// Address: 0x27fe38 - 0x27fee0
void sub_0027FE38_0x27fe38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027FE38_0x27fe38");
#endif

    switch (ctx->pc) {
        case 0x27fe94u: goto label_27fe94;
        default: break;
    }

    ctx->pc = 0x27fe38u;

    // 0x27fe38: 0x9782f3fc  lhu         $v0, -0xC04($gp)
    ctx->pc = 0x27fe38u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964220)));
    // 0x27fe3c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x27fe3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27fe40: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x27fe40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x27fe44: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x27FE44u;
    {
        const bool branch_taken_0x27fe44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27FE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FE44u;
        // 0x27fe48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fe44) {
            ctx->pc = 0x27FED4u;
            goto label_27fed4;
        }
    }
    ctx->pc = 0x27FE4Cu;
    // 0x27fe4c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x27fe4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x27fe50: 0x9784f402  lhu         $a0, -0xBFE($gp)
    ctx->pc = 0x27fe50u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964226)));
    // 0x27fe54: 0x24631570  addiu       $v1, $v1, 0x1570
    ctx->pc = 0x27fe54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5488));
    // 0x27fe58: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x27fe58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x27fe5c: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x27fe5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x27fe60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27fe60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27fe64: 0x24a313d0  addiu       $v1, $a1, 0x13D0
    ctx->pc = 0x27fe64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 5072));
    // 0x27fe68: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x27fe68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x27fe6c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x27fe6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27fe70: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x27fe70u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27fe74: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x27fe74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x27fe78: 0x8ca213d0  lw          $v0, 0x13D0($a1)
    ctx->pc = 0x27fe78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 5072)));
    // 0x27fe7c: 0x14e20004  bne         $a3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27FE7Cu;
    {
        const bool branch_taken_0x27fe7c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x27FE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FE7Cu;
        // 0x27fe80: 0x8c850000  lw          $a1, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fe7c) {
            ctx->pc = 0x27FE90u;
            goto label_27fe90;
        }
    }
    ctx->pc = 0x27FE84u;
    // 0x27fe84: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x27FE84u;
    {
        const bool branch_taken_0x27fe84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27FE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FE84u;
        // 0x27fe88: 0xad2513d0  sw          $a1, 0x13D0($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 5072), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fe84) {
            ctx->pc = 0x27FEB8u;
            goto label_27feb8;
        }
    }
    ctx->pc = 0x27FE8Cu;
    // 0x27fe8c: 0x0  nop
    ctx->pc = 0x27fe8cu;
    // NOP
label_27fe90:
    // 0x27fe90: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x27fe90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_27fe94:
    // 0x27fe94: 0x2cc20020  sltiu       $v0, $a2, 0x20
    ctx->pc = 0x27fe94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x27fe98: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x27FE98u;
    {
        const bool branch_taken_0x27fe98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27FE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FE98u;
        // 0x27fe9c: 0x252213d0  addiu       $v0, $t1, 0x13D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 5072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fe98) {
            ctx->pc = 0x27FEB8u;
            goto label_27feb8;
        }
    }
    ctx->pc = 0x27FEA0u;
    // 0x27fea0: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x27fea0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x27fea4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x27fea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27fea8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x27fea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27feac: 0x14e4fff9  bne         $a3, $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x27FEACu;
    {
        const bool branch_taken_0x27feac = (GPR_U64(ctx, 7) != GPR_U64(ctx, 4));
        ctx->pc = 0x27FEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FEACu;
        // 0x27feb0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27feac) {
            ctx->pc = 0x27FE94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27fe94;
        }
    }
    ctx->pc = 0x27FEB4u;
    // 0x27feb4: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x27feb4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_27feb8:
    // 0x27feb8: 0x9782f402  lhu         $v0, -0xBFE($gp)
    ctx->pc = 0x27feb8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964226)));
    // 0x27febc: 0x252313d0  addiu       $v1, $t1, 0x13D0
    ctx->pc = 0x27febcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 5072));
    // 0x27fec0: 0xa787f40c  sh          $a3, -0xBF4($gp)
    ctx->pc = 0x27fec0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964236), (uint16_t)GPR_U32(ctx, 7));
    // 0x27fec4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x27fec4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x27fec8: 0xa788f406  sh          $t0, -0xBFA($gp)
    ctx->pc = 0x27fec8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964230), (uint16_t)GPR_U32(ctx, 8));
    // 0x27fecc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27feccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27fed0: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x27fed0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
label_27fed4:
    // 0x27fed4: 0x3e00008  jr          $ra
    ctx->pc = 0x27FED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27FED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27FEDCu;
    // 0x27fedc: 0x0  nop
    ctx->pc = 0x27fedcu;
    // NOP
}
