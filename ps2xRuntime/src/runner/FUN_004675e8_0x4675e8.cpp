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

// Function: FUN_004675e8
// Address: 0x4675e8 - 0x467660
void FUN_004675e8_0x4675e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004675e8_0x4675e8");
#endif

    switch (ctx->pc) {
        case 0x46761cu: goto label_46761c;
        case 0x467628u: goto label_467628;
        case 0x467634u: goto label_467634;
        case 0x467648u: goto label_467648;
        default: break;
    }

    ctx->pc = 0x4675e8u;

    // 0x4675e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4675e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4675ec: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4675ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4675f0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4675f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4675f4: 0x24425c00  addiu       $v0, $v0, 0x5C00
    ctx->pc = 0x4675f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23552));
    // 0x4675f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4675f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4675fc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4675fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467600: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x467600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x467604: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x467604u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x467608: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x467608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46760c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x46760cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467610: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x467610u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x467614: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x467614u;
    SET_GPR_U32(ctx, 31, 0x46761Cu);
    ctx->pc = 0x467618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467614u;
    // 0x467618: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x467614u, 0x46761Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46761Cu;
label_46761c:
    // 0x46761c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46761cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467620: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x467620u;
    SET_GPR_U32(ctx, 31, 0x467628u);
    ctx->pc = 0x467624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467620u;
    // 0x467624: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x467620u, 0x467628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467628u;
label_467628:
    // 0x467628: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x467628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46762c: 0xc115cda  jal         func_457368
    ctx->pc = 0x46762Cu;
    SET_GPR_U32(ctx, 31, 0x467634u);
    ctx->pc = 0x467630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46762Cu;
    // 0x467630: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x46762Cu, 0x467634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467634u;
label_467634:
    // 0x467634: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x467634u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x467638: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x467638u;
    {
        const bool branch_taken_0x467638 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x46763Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467638u;
        // 0x46763c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x467638) {
            ctx->pc = 0x46764Cu;
            goto label_46764c;
        }
    }
    ctx->pc = 0x467640u;
    // 0x467640: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x467640u;
    SET_GPR_U32(ctx, 31, 0x467648u);
    ctx->pc = 0x467644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467640u;
    // 0x467644: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x467640u, 0x467648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467648u;
label_467648:
    // 0x467648: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x467648u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_46764c:
    // 0x46764c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x46764cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x467650: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x467650u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x467654: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x467654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x467658: 0x3e00008  jr          $ra
    ctx->pc = 0x467658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467658u;
        // 0x46765c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x467658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x467660u;
}
