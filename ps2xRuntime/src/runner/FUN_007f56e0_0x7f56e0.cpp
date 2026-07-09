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

// Function: FUN_007f56e0
// Address: 0x7f56e0 - 0x7f5768
void FUN_007f56e0_0x7f56e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f56e0_0x7f56e0");
#endif

    switch (ctx->pc) {
        case 0x7f5700u: goto label_7f5700;
        case 0x7f570cu: goto label_7f570c;
        case 0x7f574cu: goto label_7f574c;
        default: break;
    }

    ctx->pc = 0x7f56e0u;

    // 0x7f56e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f56e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f56e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7f56e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7f56e8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7f56e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7f56ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7f56ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f56f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7f56f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7f56f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f56f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f56f8: 0xc1fd4be  jal         func_7F52F8
    ctx->pc = 0x7F56F8u;
    SET_GPR_U32(ctx, 31, 0x7F5700u);
    ctx->pc = 0x7F56FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F56F8u;
    // 0x7f56fc: 0x3092ffff  andi        $s2, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F52F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52F8u, 0x7F56F8u, 0x7F5700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5700u;
label_7f5700:
    // 0x7f5700: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7f5700u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5704: 0xc1fd4b8  jal         func_7F52E0
    ctx->pc = 0x7F5704u;
    SET_GPR_U32(ctx, 31, 0x7F570Cu);
    ctx->pc = 0x7F5708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5704u;
    // 0x7f5708: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52E0u, 0x7F5704u, 0x7F570Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F570Cu;
label_7f570c:
    // 0x7f570c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x7f570cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7f5710: 0xa0400008  sb          $zero, 0x8($v0)
    ctx->pc = 0x7f5710u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x7f5714: 0xa0430009  sb          $v1, 0x9($v0)
    ctx->pc = 0x7f5714u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x7f5718: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7f5718u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f571c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f571cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5720: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x7f5720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7f5724: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x7f5724u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x7f5728: 0x96050002  lhu         $a1, 0x2($s0)
    ctx->pc = 0x7f5728u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7f572c: 0xa4450004  sh          $a1, 0x4($v0)
    ctx->pc = 0x7f572cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x7f5730: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x7f5730u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f5734: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x7f5734u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x7f5738: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x7f5738u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f573c: 0xa452000c  sh          $s2, 0xC($v0)
    ctx->pc = 0x7f573cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 18));
    // 0x7f5740: 0xa045000a  sb          $a1, 0xA($v0)
    ctx->pc = 0x7f5740u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 5));
    // 0x7f5744: 0xc1fd8ae  jal         func_7F62B8
    ctx->pc = 0x7F5744u;
    SET_GPR_U32(ctx, 31, 0x7F574Cu);
    ctx->pc = 0x7F5748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5744u;
    // 0x7f5748: 0xa046000e  sb          $a2, 0xE($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F62B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F62B8u, 0x7F5744u, 0x7F574Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F574Cu;
label_7f574c:
    // 0x7f574c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7f574cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5750: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7f5750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f5754: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7f5754u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f5758: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7f5758u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f575c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f575cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f5760: 0x3e00008  jr          $ra
    ctx->pc = 0x7F5760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F5764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5760u;
        // 0x7f5764: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F5760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F5768u;
}
