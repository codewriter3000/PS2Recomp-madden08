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

// Function: sub_004B2228
// Address: 0x4b2228 - 0x4b2288
void sub_004B2228_0x4b2228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B2228_0x4b2228");
#endif

    ctx->pc = 0x4b2228u;

    // 0x4b2228: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x4b2228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x4b222c: 0xa31018  mult        $v0, $a1, $v1
    ctx->pc = 0x4b222cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b2230: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x4b2230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4b2234: 0x90820006  lbu         $v0, 0x6($a0)
    ctx->pc = 0x4b2234u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x4b2238: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4B2238u;
    {
        const bool branch_taken_0x4b2238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B223Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2238u;
        // 0x4b223c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b2238) {
            ctx->pc = 0x4B227Cu;
            goto label_4b227c;
        }
    }
    ctx->pc = 0x4B2240u;
    // 0x4b2240: 0x94820008  lhu         $v0, 0x8($a0)
    ctx->pc = 0x4b2240u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x4b2244: 0x90830006  lbu         $v1, 0x6($a0)
    ctx->pc = 0x4b2244u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x4b2248: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x4b2248u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4b224c: 0x21503  sra         $v0, $v0, 20
    ctx->pc = 0x4b224cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 20));
    // 0x4b2250: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4b2250u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4b2254: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B2254u;
    {
        const bool branch_taken_0x4b2254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b2254) {
            ctx->pc = 0x4B2258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B2254u;
            // 0x4b2258: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B2270u;
            goto label_4b2270;
        }
    }
    ctx->pc = 0x4B225Cu;
    // 0x4b225c: 0x90820005  lbu         $v0, 0x5($a0)
    ctx->pc = 0x4b225cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x4b2260: 0xa0800006  sb          $zero, 0x6($a0)
    ctx->pc = 0x4b2260u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x4b2264: 0xa0820004  sb          $v0, 0x4($a0)
    ctx->pc = 0x4b2264u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b2268: 0xa4800008  sh          $zero, 0x8($a0)
    ctx->pc = 0x4b2268u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x4b226c: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x4b226cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
label_4b2270:
    // 0x4b2270: 0x94820008  lhu         $v0, 0x8($a0)
    ctx->pc = 0x4b2270u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x4b2274: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x4b2274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x4b2278: 0xa4820008  sh          $v0, 0x8($a0)
    ctx->pc = 0x4b2278u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 2));
label_4b227c:
    // 0x4b227c: 0x3e00008  jr          $ra
    ctx->pc = 0x4B227Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B2280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B227Cu;
        // 0x4b2280: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B227Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B2284u;
    // 0x4b2284: 0x0  nop
    ctx->pc = 0x4b2284u;
    // NOP
}
