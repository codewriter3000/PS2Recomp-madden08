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

// Function: FUN_007ed770
// Address: 0x7ed770 - 0x7ed848
void FUN_007ed770_0x7ed770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ed770_0x7ed770");
#endif

    ctx->pc = 0x7ed770u;

    // 0x7ed770: 0x8f831c40  lw          $v1, 0x1C40($gp)
    ctx->pc = 0x7ed770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7232)));
    // 0x7ed774: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x7ed774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7ed778: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x7ed778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x7ed77c: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x7ed77cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7ed780: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x7ed780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x7ed784: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x7ed784u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ed788: 0x240b0044  addiu       $t3, $zero, 0x44
    ctx->pc = 0x7ed788u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x7ed78c: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x7ed78cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x7ed790: 0x240c0042  addiu       $t4, $zero, 0x42
    ctx->pc = 0x7ed790u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x7ed794: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x7ed794u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ed798: 0x3c0d0003  lui         $t5, 0x3
    ctx->pc = 0x7ed798u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)3 << 16));
    // 0x7ed79c: 0x35ad000f  ori         $t5, $t5, 0xF
    ctx->pc = 0x7ed79cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)15);
    // 0x7ed7a0: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x7ed7a0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
    // 0x7ed7a4: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x7ed7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x7ed7a8: 0xfcc40008  sd          $a0, 0x8($a2)
    ctx->pc = 0x7ed7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 4));
    // 0x7ed7ac: 0x24090047  addiu       $t1, $zero, 0x47
    ctx->pc = 0x7ed7acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x7ed7b0: 0xfc650008  sd          $a1, 0x8($v1)
    ctx->pc = 0x7ed7b0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 5));
    // 0x7ed7b4: 0x2404003b  addiu       $a0, $zero, 0x3B
    ctx->pc = 0x7ed7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x7ed7b8: 0xfc600000  sd          $zero, 0x0($v1)
    ctx->pc = 0x7ed7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 0));
    // 0x7ed7bc: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x7ed7bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x7ed7c0: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x7ed7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x7ed7c4: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x7ed7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x7ed7c8: 0xfc6b0000  sd          $t3, 0x0($v1)
    ctx->pc = 0x7ed7c8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 11));
    // 0x7ed7cc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x7ed7ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ed7d0: 0xfc6c0008  sd          $t4, 0x8($v1)
    ctx->pc = 0x7ed7d0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 12));
    // 0x7ed7d4: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x7ed7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x7ed7d8: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x7ed7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x7ed7dc: 0x3c0b5000  lui         $t3, 0x5000
    ctx->pc = 0x7ed7dcu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)20480 << 16));
    // 0x7ed7e0: 0xfc6d0000  sd          $t5, 0x0($v1)
    ctx->pc = 0x7ed7e0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 13));
    // 0x7ed7e4: 0xfc690008  sd          $t1, 0x8($v1)
    ctx->pc = 0x7ed7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 9));
    // 0x7ed7e8: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x7ed7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x7ed7ec: 0xfc640008  sd          $a0, 0x8($v1)
    ctx->pc = 0x7ed7ecu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 4));
    // 0x7ed7f0: 0xfc6a0000  sd          $t2, 0x0($v1)
    ctx->pc = 0x7ed7f0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 10));
    // 0x7ed7f4: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x7ed7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x7ed7f8: 0xfc620008  sd          $v0, 0x8($v1)
    ctx->pc = 0x7ed7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 2));
    // 0x7ed7fc: 0xfc680000  sd          $t0, 0x0($v1)
    ctx->pc = 0x7ed7fcu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 8));
    // 0x7ed800: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x7ed800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x7ed804: 0x672023  subu        $a0, $v1, $a3
    ctx->pc = 0x7ed804u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x7ed808: 0x661023  subu        $v0, $v1, $a2
    ctx->pc = 0x7ed808u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x7ed80c: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x7ed80cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x7ed810: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7ed810u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x7ed814: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7ed814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7ed818: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7ed818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7ed81c: 0x852825  or          $a1, $a0, $a1
    ctx->pc = 0x7ed81cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x7ed820: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x7ed820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x7ed824: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x7ed824u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x7ed828: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x7ed828u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7ed82c: 0x8b2025  or          $a0, $a0, $t3
    ctx->pc = 0x7ed82cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 11));
    // 0x7ed830: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x7ed830u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x7ed834: 0xace4000c  sw          $a0, 0xC($a3)
    ctx->pc = 0x7ed834u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 4));
    // 0x7ed838: 0xfce50000  sd          $a1, 0x0($a3)
    ctx->pc = 0x7ed838u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 5));
    // 0x7ed83c: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x7ed83cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
    // 0x7ed840: 0x3e00008  jr          $ra
    ctx->pc = 0x7ED840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ED844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED840u;
        // 0x7ed844: 0xaf831c40  sw          $v1, 0x1C40($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ED840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ED848u;
}
