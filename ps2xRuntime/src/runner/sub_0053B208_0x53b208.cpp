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

// Function: sub_0053B208
// Address: 0x53b208 - 0x53b2a0
void sub_0053B208_0x53b208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053B208_0x53b208");
#endif

    switch (ctx->pc) {
        case 0x53b240u: goto label_53b240;
        case 0x53b254u: goto label_53b254;
        case 0x53b268u: goto label_53b268;
        default: break;
    }

    ctx->pc = 0x53b208u;

    // 0x53b208: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x53b208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x53b20c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b20cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b210: 0x8c422758  lw          $v0, 0x2758($v0)
    ctx->pc = 0x53b210u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912758u));
    // 0x53b214: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x53b214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x53b218: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x53b218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x53b21c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x53b21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x53b220: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x53B220u;
    {
        const bool branch_taken_0x53b220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53B224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B220u;
        // 0x53b224: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b220) {
            ctx->pc = 0x53B284u;
            goto label_53b284;
        }
    }
    ctx->pc = 0x53B228u;
    // 0x53b228: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b22c: 0x9042275d  lbu         $v0, 0x275D($v0)
    ctx->pc = 0x53b22cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91275Du));
    // 0x53b230: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x53B230u;
    {
        const bool branch_taken_0x53b230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53B234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B230u;
        // 0x53b234: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b230) {
            ctx->pc = 0x53B284u;
            goto label_53b284;
        }
    }
    ctx->pc = 0x53B238u;
    // 0x53b238: 0x24120b70  addiu       $s2, $zero, 0xB70
    ctx->pc = 0x53b238u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2928));
    // 0x53b23c: 0x2321018  mult        $v0, $s1, $s2
    ctx->pc = 0x53b23cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_53b240:
    // 0x53b240: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x53b240u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x53b244: 0x8e102758  lw          $s0, 0x2758($s0)
    ctx->pc = 0x53b244u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x912758u));
    // 0x53b248: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x53b248u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x53b24c: 0xc123ec0  jal         func_48FB00
    ctx->pc = 0x53B24Cu;
    SET_GPR_U32(ctx, 31, 0x53B254u);
    ctx->pc = 0x53B250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B24Cu;
    // 0x53b250: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FB00u, 0x53B24Cu, 0x53B254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B254u;
label_53b254:
    // 0x53b254: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x53b254u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53b258: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x53b258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x53b25c: 0x26050b20  addiu       $a1, $s0, 0xB20
    ctx->pc = 0x53b25cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 2848));
    // 0x53b260: 0xc12e10e  jal         func_4B8438
    ctx->pc = 0x53B260u;
    SET_GPR_U32(ctx, 31, 0x53B268u);
    ctx->pc = 0x53B264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B260u;
    // 0x53b264: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8438u, 0x53B260u, 0x53B268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B268u;
label_53b268:
    // 0x53b268: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x53b268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x53b26c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b26cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b270: 0x9042275d  lbu         $v0, 0x275D($v0)
    ctx->pc = 0x53b270u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91275Du));
    // 0x53b274: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x53b274u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x53b278: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x53b278u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x53b27c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x53B27Cu;
    {
        const bool branch_taken_0x53b27c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53B280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B27Cu;
        // 0x53b280: 0x2321018  mult        $v0, $s1, $s2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b27c) {
            ctx->pc = 0x53B240u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53b240;
        }
    }
    ctx->pc = 0x53B284u;
label_53b284:
    // 0x53b284: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x53b284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53b288: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x53b288u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53b28c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x53b28cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53b290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53b290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53b294: 0x3e00008  jr          $ra
    ctx->pc = 0x53B294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53B298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B294u;
        // 0x53b298: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53B294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53B29Cu;
    // 0x53b29c: 0x0  nop
    ctx->pc = 0x53b29cu;
    // NOP
}
