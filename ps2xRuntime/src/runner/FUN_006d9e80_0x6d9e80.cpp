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

// Function: FUN_006d9e80
// Address: 0x6d9e80 - 0x6d9f40
void FUN_006d9e80_0x6d9e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d9e80_0x6d9e80");
#endif

    switch (ctx->pc) {
        case 0x6d9f34u: goto label_6d9f34;
        default: break;
    }

    ctx->pc = 0x6d9e80u;

    // 0x6d9e80: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6d9e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6d9e84: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6d9e84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6d9e88: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6d9e88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9e8c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x6d9e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x6d9e90: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6d9e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9e94: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6d9e94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6d9e98: 0x10830026  beq         $a0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x6D9E98u;
    {
        const bool branch_taken_0x6d9e98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x6D9E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D9E98u;
        // 0x6d9e9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d9e98) {
            ctx->pc = 0x6D9F34u;
            goto label_6d9f34;
        }
    }
    ctx->pc = 0x6D9EA0u;
    // 0x6d9ea0: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x6d9ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x6d9ea4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x6d9ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d9ea8: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x6d9ea8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x6d9eac: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x6d9eacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x6d9eb0: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x6d9eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x6d9eb4: 0x27a3000c  addiu       $v1, $sp, 0xC
    ctx->pc = 0x6d9eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x6d9eb8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x6d9eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x6d9ebc: 0x3c026f43  lui         $v0, 0x6F43
    ctx->pc = 0x6d9ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28483 << 16));
    // 0x6d9ec0: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x6d9ec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x6d9ec4: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x6d9ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x6d9ec8: 0xa21025  or          $v0, $a1, $v0
    ctx->pc = 0x6d9ec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x6d9ecc: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x6d9eccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
    // 0x6d9ed0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x6d9ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6d9ed4: 0xffa20050  sd          $v0, 0x50($sp)
    ctx->pc = 0x6d9ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 2));
    // 0x6d9ed8: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x6d9ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x6d9edc: 0xffa40058  sd          $a0, 0x58($sp)
    ctx->pc = 0x6d9edcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 4));
    // 0x6d9ee0: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x6d9ee0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6d9ee4: 0x3463000e  ori         $v1, $v1, 0xE
    ctx->pc = 0x6d9ee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14);
    // 0x6d9ee8: 0x3c026674  lui         $v0, 0x6674
    ctx->pc = 0x6d9ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26228 << 16));
    // 0x6d9eec: 0x34425355  ori         $v0, $v0, 0x5355
    ctx->pc = 0x6d9eecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21333);
    // 0x6d9ef0: 0xad030020  sw          $v1, 0x20($t0)
    ctx->pc = 0x6d9ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 3));
    // 0x6d9ef4: 0xa21025  or          $v0, $a1, $v0
    ctx->pc = 0x6d9ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x6d9ef8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6d9ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d9efc: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x6d9efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
    // 0x6d9f00: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x6d9f00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x6d9f04: 0x3c026f74  lui         $v0, 0x6F74
    ctx->pc = 0x6d9f04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28532 << 16));
    // 0x6d9f08: 0x34425355  ori         $v0, $v0, 0x5355
    ctx->pc = 0x6d9f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21333);
    // 0x6d9f0c: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x6d9f0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x6d9f10: 0xad030010  sw          $v1, 0x10($t0)
    ctx->pc = 0x6d9f10u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 3));
    // 0x6d9f14: 0xffa50038  sd          $a1, 0x38($sp)
    ctx->pc = 0x6d9f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 5));
    // 0x6d9f18: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x6d9f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9f1c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6d9f1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9f20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6d9f20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9f24: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x6d9f24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6d9f28: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6d9f28u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9f2c: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x6D9F2Cu;
    SET_GPR_U32(ctx, 31, 0x6D9F34u);
    ctx->pc = 0x6D9F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D9F2Cu;
    // 0x6d9f30: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x6D9F2Cu, 0x6D9F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D9F34u;
label_6d9f34:
    // 0x6d9f34: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x6d9f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6d9f38: 0x3e00008  jr          $ra
    ctx->pc = 0x6D9F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D9F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D9F38u;
        // 0x6d9f3c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D9F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D9F40u;
}
