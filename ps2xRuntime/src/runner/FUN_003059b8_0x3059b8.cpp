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

// Function: FUN_003059b8
// Address: 0x3059b8 - 0x305a20
void FUN_003059b8_0x3059b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003059b8_0x3059b8");
#endif

    switch (ctx->pc) {
        case 0x3059b8u: goto label_3059b8;
        case 0x3059bcu: goto label_3059bc;
        case 0x3059c0u: goto label_3059c0;
        case 0x3059c4u: goto label_3059c4;
        case 0x3059c8u: goto label_3059c8;
        case 0x3059ccu: goto label_3059cc;
        case 0x3059d0u: goto label_3059d0;
        case 0x3059d4u: goto label_3059d4;
        case 0x3059d8u: goto label_3059d8;
        case 0x3059dcu: goto label_3059dc;
        case 0x3059e0u: goto label_3059e0;
        case 0x3059e4u: goto label_3059e4;
        case 0x3059e8u: goto label_3059e8;
        case 0x3059ecu: goto label_3059ec;
        case 0x3059f0u: goto label_3059f0;
        case 0x3059f4u: goto label_3059f4;
        case 0x3059f8u: goto label_3059f8;
        case 0x3059fcu: goto label_3059fc;
        case 0x305a00u: goto label_305a00;
        case 0x305a04u: goto label_305a04;
        case 0x305a08u: goto label_305a08;
        case 0x305a0cu: goto label_305a0c;
        case 0x305a10u: goto label_305a10;
        case 0x305a14u: goto label_305a14;
        case 0x305a18u: goto label_305a18;
        case 0x305a1cu: goto label_305a1c;
        default: break;
    }

    ctx->pc = 0x3059b8u;

label_3059b8:
    // 0x3059b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3059b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3059bc:
    // 0x3059bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3059bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3059c0:
    // 0x3059c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3059c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3059c4:
    // 0x3059c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3059c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3059c8:
    // 0x3059c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3059c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3059cc:
    // 0x3059cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3059ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3059d0:
    // 0x3059d0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3059d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3059d4:
    // 0x3059d4: 0xac400048  sw          $zero, 0x48($v0)
    ctx->pc = 0x3059d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 0));
label_3059d8:
    // 0x3059d8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x3059d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3059dc:
    // 0x3059dc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3059dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3059e0:
    // 0x3059e0: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x3059e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_3059e4:
    // 0x3059e4: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x3059e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3059e8:
    // 0x3059e8: 0x60f809  jalr        $v1
label_3059ec:
    if (ctx->pc == 0x3059ECu) {
        ctx->pc = 0x3059ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3059E8u;
        // 0x3059ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3059F0u;
        goto label_3059f0;
    }
    ctx->pc = 0x3059E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3059F0u);
        ctx->pc = 0x3059ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3059E8u;
        // 0x3059ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3059E8u, 0x3059F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3059F0u;
label_3059f0:
    // 0x3059f0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3059f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3059f4:
    // 0x3059f4: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_3059f8:
    if (ctx->pc == 0x3059F8u) {
        ctx->pc = 0x3059F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3059F4u;
        // 0x3059f8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3059FCu;
        goto label_3059fc;
    }
    ctx->pc = 0x3059F4u;
    {
        const bool branch_taken_0x3059f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3059F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3059F4u;
        // 0x3059f8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3059f4) {
            ctx->pc = 0x305A0Cu;
            goto label_305a0c;
        }
    }
    ctx->pc = 0x3059FCu;
label_3059fc:
    // 0x3059fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3059fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_305a00:
    // 0x305a00: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x305a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_305a04:
    // 0x305a04: 0x60f809  jalr        $v1
label_305a08:
    if (ctx->pc == 0x305A08u) {
        ctx->pc = 0x305A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305A04u;
        // 0x305a08: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305A0Cu;
        goto label_305a0c;
    }
    ctx->pc = 0x305A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x305A0Cu);
        ctx->pc = 0x305A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305A04u;
        // 0x305a08: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305A04u, 0x305A0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x305A0Cu;
label_305a0c:
    // 0x305a0c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x305a0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_305a10:
    // 0x305a10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x305a10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_305a14:
    // 0x305a14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x305a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_305a18:
    // 0x305a18: 0x3e00008  jr          $ra
label_305a1c:
    if (ctx->pc == 0x305A1Cu) {
        ctx->pc = 0x305A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305A18u;
        // 0x305a1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x305A20u;
        goto label_fallthrough_0x305a18;
    }
    ctx->pc = 0x305A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x305A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305A18u;
        // 0x305a1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x305a18:
    ctx->pc = 0x305A20u;
}
