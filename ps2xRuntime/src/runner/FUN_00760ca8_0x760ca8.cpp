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

// Function: FUN_00760ca8
// Address: 0x760ca8 - 0x760d90
void FUN_00760ca8_0x760ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00760ca8_0x760ca8");
#endif

    ctx->pc = 0x760ca8u;

    // 0x760ca8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x760ca8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x760cac: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x760cacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x760cb0: 0x31b7c  dsll32      $v1, $v1, 13
    ctx->pc = 0x760cb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 13));
    // 0x760cb4: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x760cb4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x760cb8: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x760cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x760cbc: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x760cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x760cc0: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x760cc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x760cc4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x760cc4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x760cc8: 0x2407001b  addiu       $a3, $zero, 0x1B
    ctx->pc = 0x760cc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x760ccc: 0xfd030000  sd          $v1, 0x0($t0)
    ctx->pc = 0x760cccu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 3));
    // 0x760cd0: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x760cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x760cd4: 0xfd040008  sd          $a0, 0x8($t0)
    ctx->pc = 0x760cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 4));
    // 0x760cd8: 0x24030044  addiu       $v1, $zero, 0x44
    ctx->pc = 0x760cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x760cdc: 0xfc460000  sd          $a2, 0x0($v0)
    ctx->pc = 0x760cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 6));
    // 0x760ce0: 0x24040042  addiu       $a0, $zero, 0x42
    ctx->pc = 0x760ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x760ce4: 0xfc470008  sd          $a3, 0x8($v0)
    ctx->pc = 0x760ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 7));
    // 0x760ce8: 0x3c060005  lui         $a2, 0x5
    ctx->pc = 0x760ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)5 << 16));
    // 0x760cec: 0x34c61001  ori         $a2, $a2, 0x1001
    ctx->pc = 0x760cecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4097);
    // 0x760cf0: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x760cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x760cf4: 0x24070047  addiu       $a3, $zero, 0x47
    ctx->pc = 0x760cf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x760cf8: 0xfc440008  sd          $a0, 0x8($v0)
    ctx->pc = 0x760cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 4));
    // 0x760cfc: 0x240a0008  addiu       $t2, $zero, 0x8
    ctx->pc = 0x760cfcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x760d00: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x760d00u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x760d04: 0x240b0006  addiu       $t3, $zero, 0x6
    ctx->pc = 0x760d04u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x760d08: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x760d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x760d0c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x760d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x760d10: 0xfc460000  sd          $a2, 0x0($v0)
    ctx->pc = 0x760d10u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 6));
    // 0x760d14: 0x240c0020  addiu       $t4, $zero, 0x20
    ctx->pc = 0x760d14u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x760d18: 0xfc470008  sd          $a3, 0x8($v0)
    ctx->pc = 0x760d18u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 7));
    // 0x760d1c: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x760d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x760d20: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x760d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x760d24: 0x3c075000  lui         $a3, 0x5000
    ctx->pc = 0x760d24u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)20480 << 16));
    // 0x760d28: 0xfc4a0008  sd          $t2, 0x8($v0)
    ctx->pc = 0x760d28u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 10));
    // 0x760d2c: 0xfc400000  sd          $zero, 0x0($v0)
    ctx->pc = 0x760d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 0));
    // 0x760d30: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x760d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x760d34: 0xdca30088  ld          $v1, 0x88($a1)
    ctx->pc = 0x760d34u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 136)));
    // 0x760d38: 0xfc4b0008  sd          $t3, 0x8($v0)
    ctx->pc = 0x760d38u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 11));
    // 0x760d3c: 0xfc430000  sd          $v1, 0x0($v0)
    ctx->pc = 0x760d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
    // 0x760d40: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x760d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x760d44: 0xfc440008  sd          $a0, 0x8($v0)
    ctx->pc = 0x760d44u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 4));
    // 0x760d48: 0xfc4c0000  sd          $t4, 0x0($v0)
    ctx->pc = 0x760d48u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 12));
    // 0x760d4c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x760d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x760d50: 0x492023  subu        $a0, $v0, $t1
    ctx->pc = 0x760d50u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x760d54: 0x481823  subu        $v1, $v0, $t0
    ctx->pc = 0x760d54u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x760d58: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x760d58u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x760d5c: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x760d5cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x760d60: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x760d60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x760d64: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x760d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x760d68: 0x863025  or          $a2, $a0, $a2
    ctx->pc = 0x760d68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x760d6c: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x760d6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x760d70: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x760d70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x760d74: 0xa5030000  sh          $v1, 0x0($t0)
    ctx->pc = 0x760d74u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x760d78: 0x872025  or          $a0, $a0, $a3
    ctx->pc = 0x760d78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 7));
    // 0x760d7c: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x760d7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x760d80: 0xad24000c  sw          $a0, 0xC($t1)
    ctx->pc = 0x760d80u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 4));
    // 0x760d84: 0xfd260000  sd          $a2, 0x0($t1)
    ctx->pc = 0x760d84u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 6));
    // 0x760d88: 0x3e00008  jr          $ra
    ctx->pc = 0x760D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x760D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760D88u;
        // 0x760d8c: 0xad200008  sw          $zero, 0x8($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x760D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x760D90u;
}
