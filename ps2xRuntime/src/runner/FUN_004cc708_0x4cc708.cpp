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

// Function: FUN_004cc708
// Address: 0x4cc708 - 0x4cc790
void FUN_004cc708_0x4cc708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004cc708_0x4cc708");
#endif

    switch (ctx->pc) {
        case 0x4cc748u: goto label_4cc748;
        case 0x4cc764u: goto label_4cc764;
        default: break;
    }

    ctx->pc = 0x4cc708u;

    // 0x4cc708: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4cc708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4cc70c: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4cc70cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4cc710: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4cc710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4cc714: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4cc714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4cc718: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4cc718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4cc71c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4cc71cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc720: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4cc720u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4cc724: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4cc724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4cc728: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4cc728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4cc72c: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4cc72cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4cc730: 0xa2000030  sb          $zero, 0x30($s0)
    ctx->pc = 0x4cc730u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x4cc734: 0xa2000031  sb          $zero, 0x31($s0)
    ctx->pc = 0x4cc734u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 49), (uint8_t)GPR_U32(ctx, 0));
    // 0x4cc738: 0xa2000006  sb          $zero, 0x6($s0)
    ctx->pc = 0x4cc738u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x4cc73c: 0xa200002c  sb          $zero, 0x2C($s0)
    ctx->pc = 0x4cc73cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x4cc740: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4CC740u;
    SET_GPR_U32(ctx, 31, 0x4CC748u);
    ctx->pc = 0x4CC744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC740u;
    // 0x4cc744: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4CC740u, 0x4CC748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC748u;
label_4cc748:
    // 0x4cc748: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x4cc748u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4cc74c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4cc74cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc750: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4cc750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4cc754: 0xa040015f  sb          $zero, 0x15F($v0)
    ctx->pc = 0x4cc754u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 351), (uint8_t)GPR_U32(ctx, 0));
    // 0x4cc758: 0xa2000034  sb          $zero, 0x34($s0)
    ctx->pc = 0x4cc758u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x4cc75c: 0xc1336ea  jal         func_4CDBA8
    ctx->pc = 0x4CC75Cu;
    SET_GPR_U32(ctx, 31, 0x4CC764u);
    ctx->pc = 0x4CC760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC75Cu;
    // 0x4cc760: 0xa2000035  sb          $zero, 0x35($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 53), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CDBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CDBA8u, 0x4CC75Cu, 0x4CC764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC764u;
label_4cc764:
    // 0x4cc764: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x4cc764u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x4cc768: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4cc768u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc76c: 0xa2000005  sb          $zero, 0x5($s0)
    ctx->pc = 0x4cc76cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x4cc770: 0xa2000032  sb          $zero, 0x32($s0)
    ctx->pc = 0x4cc770u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 50), (uint8_t)GPR_U32(ctx, 0));
    // 0x4cc774: 0xa2000033  sb          $zero, 0x33($s0)
    ctx->pc = 0x4cc774u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 51), (uint8_t)GPR_U32(ctx, 0));
    // 0x4cc778: 0xa2000007  sb          $zero, 0x7($s0)
    ctx->pc = 0x4cc778u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x4cc77c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4cc77cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4cc780: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4cc780u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4cc784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4cc784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4cc788: 0x3e00008  jr          $ra
    ctx->pc = 0x4CC788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CC78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC788u;
        // 0x4cc78c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CC788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CC790u;
}
