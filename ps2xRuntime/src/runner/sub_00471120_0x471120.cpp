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

// Function: sub_00471120
// Address: 0x471120 - 0x4711b0
void sub_00471120_0x471120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00471120_0x471120");
#endif

    ctx->pc = 0x471120u;

    // 0x471120: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x471120u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x471124: 0x30a800ff  andi        $t0, $a1, 0xFF
    ctx->pc = 0x471124u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x471128: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x471128u;
    {
        const bool branch_taken_0x471128 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x47112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471128u;
        // 0x47112c: 0x41e03  sra         $v1, $a0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471128) {
            ctx->pc = 0x471138u;
            goto label_471138;
        }
    }
    ctx->pc = 0x471130u;
    // 0x471130: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x471130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x471134: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x471134u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_471138:
    // 0x471138: 0x10e00002  beqz        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x471138u;
    {
        const bool branch_taken_0x471138 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x47113Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471138u;
        // 0x47113c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471138) {
            ctx->pc = 0x471144u;
            goto label_471144;
        }
    }
    ctx->pc = 0x471140u;
    // 0x471140: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x471140u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_471144:
    // 0x471144: 0x93828272  lbu         $v0, -0x7D8E($gp)
    ctx->pc = 0x471144u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935154)));
    // 0x471148: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x471148u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x47114c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x47114Cu;
    {
        const bool branch_taken_0x47114c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x471150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47114Cu;
        // 0x471150: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47114c) {
            ctx->pc = 0x4711A4u;
            goto label_4711a4;
        }
    }
    ctx->pc = 0x471154u;
    // 0x471154: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x471154u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x471158: 0x622818  mult        $a1, $v1, $v0
    ctx->pc = 0x471158u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x47115c: 0x24843600  addiu       $a0, $a0, 0x3600
    ctx->pc = 0x47115cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13824));
    // 0x471160: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x471160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x471164: 0x90620018  lbu         $v0, 0x18($v1)
    ctx->pc = 0x471164u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x471168: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x471168u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x47116c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x47116Cu;
    {
        const bool branch_taken_0x47116c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47116c) {
            ctx->pc = 0x4711A4u;
            goto label_4711a4;
        }
    }
    ctx->pc = 0x471174u;
    // 0x471174: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x471174u;
    {
        const bool branch_taken_0x471174 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x471178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471174u;
        // 0x471178: 0x810c0  sll         $v0, $t0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471174) {
            ctx->pc = 0x47118Cu;
            goto label_47118c;
        }
    }
    ctx->pc = 0x47117Cu;
    // 0x47117c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x47117cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x471180: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x471180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x471184: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x471184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x471188: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x471188u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_47118c:
    // 0x47118c: 0x10e00005  beqz        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x47118Cu;
    {
        const bool branch_taken_0x47118c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x471190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47118Cu;
        // 0x471190: 0x810c0  sll         $v0, $t0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47118c) {
            ctx->pc = 0x4711A4u;
            goto label_4711a4;
        }
    }
    ctx->pc = 0x471194u;
    // 0x471194: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x471194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x471198: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x471198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x47119c: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x47119cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x4711a0: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x4711a0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
label_4711a4:
    // 0x4711a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4711A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4711A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4711ACu;
    // 0x4711ac: 0x0  nop
    ctx->pc = 0x4711acu;
    // NOP
}
