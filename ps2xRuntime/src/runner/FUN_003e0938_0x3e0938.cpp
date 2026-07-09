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

// Function: FUN_003e0938
// Address: 0x3e0938 - 0x3e09d8
void FUN_003e0938_0x3e0938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e0938_0x3e0938");
#endif

    switch (ctx->pc) {
        case 0x3e0958u: goto label_3e0958;
        default: break;
    }

    ctx->pc = 0x3e0938u;

    // 0x3e0938: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x3e0938u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e093c: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x3e093cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0940: 0xc0582d  daddu       $t3, $a2, $zero
    ctx->pc = 0x3e0940u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0944: 0x91090100  lbu         $t1, 0x100($t0)
    ctx->pc = 0x3e0944u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 256)));
    // 0x3e0948: 0x19600020  blez        $t3, . + 4 + (0x20 << 2)
    ctx->pc = 0x3E0948u;
    {
        const bool branch_taken_0x3e0948 = (GPR_S32(ctx, 11) <= 0);
        ctx->pc = 0x3E094Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0948u;
        // 0x3e094c: 0x8d070104  lw          $a3, 0x104($t0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 260)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0948) {
            ctx->pc = 0x3E09CCu;
            goto label_3e09cc;
        }
    }
    ctx->pc = 0x3E0950u;
    // 0x3e0950: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3e0950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3e0954: 0x244c0bf0  addiu       $t4, $v0, 0xBF0
    ctx->pc = 0x3e0954u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 3056));
label_3e0958:
    // 0x3e0958: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x3e0958u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e095c: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x3e095cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x3e0960: 0x1022021  addu        $a0, $t0, $v0
    ctx->pc = 0x3e0960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x3e0964: 0x73a02  srl         $a3, $a3, 8
    ctx->pc = 0x3e0964u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 8));
    // 0x3e0968: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x3e0968u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3e096c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3e096cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3e0970: 0x304900ff  andi        $t1, $v0, 0xFF
    ctx->pc = 0x3e0970u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3e0974: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x3e0974u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x3e0978: 0x651826  xor         $v1, $v1, $a1
    ctx->pc = 0x3e0978u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 5));
    // 0x3e097c: 0x1093021  addu        $a2, $t0, $t1
    ctx->pc = 0x3e097cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x3e0980: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3e0980u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3e0984: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x3e0984u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3e0988: 0x6c1821  addu        $v1, $v1, $t4
    ctx->pc = 0x3e0988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x3e098c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3e098cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3e0990: 0xe23826  xor         $a3, $a3, $v0
    ctx->pc = 0x3e0990u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) ^ GPR_U64(ctx, 2));
    // 0x3e0994: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x3e0994u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x3e0998: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x3e0998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x3e099c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x3e099cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3e09a0: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x3e09a0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3e09a4: 0xa21823  subu        $v1, $a1, $v0
    ctx->pc = 0x3e09a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x3e09a8: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x3e09a8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x3e09ac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x3e09acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x3e09b0: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x3e09b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x3e09b4: 0x91420000  lbu         $v0, 0x0($t2)
    ctx->pc = 0x3e09b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x3e09b8: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x3e09b8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3e09bc: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x3e09bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x3e09c0: 0xa1420000  sb          $v0, 0x0($t2)
    ctx->pc = 0x3e09c0u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3e09c4: 0x1d60ffe4  bgtz        $t3, . + 4 + (-0x1C << 2)
    ctx->pc = 0x3E09C4u;
    {
        const bool branch_taken_0x3e09c4 = (GPR_S32(ctx, 11) > 0);
        ctx->pc = 0x3E09C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E09C4u;
        // 0x3e09c8: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e09c4) {
            ctx->pc = 0x3E0958u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e0958;
        }
    }
    ctx->pc = 0x3E09CCu;
label_3e09cc:
    // 0x3e09cc: 0xad070104  sw          $a3, 0x104($t0)
    ctx->pc = 0x3e09ccu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 260), GPR_U32(ctx, 7));
    // 0x3e09d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3E09D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E09D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E09D0u;
        // 0x3e09d4: 0xa1090100  sb          $t1, 0x100($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 256), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E09D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E09D8u;
}
