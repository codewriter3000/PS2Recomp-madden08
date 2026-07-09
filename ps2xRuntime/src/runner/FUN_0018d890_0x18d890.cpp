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

// Function: FUN_0018d890
// Address: 0x18d890 - 0x18d970
void FUN_0018d890_0x18d890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0018d890_0x18d890");
#endif

    switch (ctx->pc) {
        case 0x18d94cu: goto label_18d94c;
        default: break;
    }

    ctx->pc = 0x18d890u;

    // 0x18d890: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x18d890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x18d894: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x18d894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x18d898: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x18d898u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d89c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x18d89cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x18d8a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18d8a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d8a4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x18d8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x18d8a8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x18d8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x18d8ac: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x18d8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x18d8b0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x18d8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x18d8b4: 0x8e140100  lw          $s4, 0x100($s0)
    ctx->pc = 0x18d8b4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x18d8b8: 0x8e0300b8  lw          $v1, 0xB8($s0)
    ctx->pc = 0x18d8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x18d8bc: 0x8e0700c4  lw          $a3, 0xC4($s0)
    ctx->pc = 0x18d8bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
    // 0x18d8c0: 0x8e0800c8  lw          $t0, 0xC8($s0)
    ctx->pc = 0x18d8c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 200)));
    // 0x18d8c4: 0x8e0900cc  lw          $t1, 0xCC($s0)
    ctx->pc = 0x18d8c4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 204)));
    // 0x18d8c8: 0x8e0a00d0  lw          $t2, 0xD0($s0)
    ctx->pc = 0x18d8c8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x18d8cc: 0x8e0b00d4  lw          $t3, 0xD4($s0)
    ctx->pc = 0x18d8ccu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 212)));
    // 0x18d8d0: 0x8e0c00d8  lw          $t4, 0xD8($s0)
    ctx->pc = 0x18d8d0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 216)));
    // 0x18d8d4: 0x8e0200b4  lw          $v0, 0xB4($s0)
    ctx->pc = 0x18d8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x18d8d8: 0x8e0400bc  lw          $a0, 0xBC($s0)
    ctx->pc = 0x18d8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
    // 0x18d8dc: 0x8e0500c0  lw          $a1, 0xC0($s0)
    ctx->pc = 0x18d8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x18d8e0: 0x8e0e00e0  lw          $t6, 0xE0($s0)
    ctx->pc = 0x18d8e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 224)));
    // 0x18d8e4: 0x8e0f00e4  lw          $t7, 0xE4($s0)
    ctx->pc = 0x18d8e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x18d8e8: 0x8e0d00dc  lw          $t5, 0xDC($s0)
    ctx->pc = 0x18d8e8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 220)));
    // 0x18d8ec: 0x8e1100e8  lw          $s1, 0xE8($s0)
    ctx->pc = 0x18d8ecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
    // 0x18d8f0: 0x8e1200ec  lw          $s2, 0xEC($s0)
    ctx->pc = 0x18d8f0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x18d8f4: 0x8e1300fc  lw          $s3, 0xFC($s0)
    ctx->pc = 0x18d8f4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
    // 0x18d8f8: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x18d8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x18d8fc: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x18d8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x18d900: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x18d900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x18d904: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x18d904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x18d908: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x18d908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x18d90c: 0xafa80014  sw          $t0, 0x14($sp)
    ctx->pc = 0x18d90cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 8));
    // 0x18d910: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x18d910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x18d914: 0xafaa001c  sw          $t2, 0x1C($sp)
    ctx->pc = 0x18d914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 10));
    // 0x18d918: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x18d918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x18d91c: 0xafac0024  sw          $t4, 0x24($sp)
    ctx->pc = 0x18d91cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 12));
    // 0x18d920: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x18d920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x18d924: 0xafb10034  sw          $s1, 0x34($sp)
    ctx->pc = 0x18d924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 17));
    // 0x18d928: 0xafb20038  sw          $s2, 0x38($sp)
    ctx->pc = 0x18d928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 18));
    // 0x18d92c: 0xafb3003c  sw          $s3, 0x3C($sp)
    ctx->pc = 0x18d92cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 19));
    // 0x18d930: 0xafae002c  sw          $t6, 0x2C($sp)
    ctx->pc = 0x18d930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 14));
    // 0x18d934: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x18d934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
    // 0x18d938: 0xafb40040  sw          $s4, 0x40($sp)
    ctx->pc = 0x18d938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 20));
    // 0x18d93c: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x18d93cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x18d940: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x18d940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x18d944: 0xc0684e0  jal         func_1A1380
    ctx->pc = 0x18D944u;
    SET_GPR_U32(ctx, 31, 0x18D94Cu);
    ctx->pc = 0x18D948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D944u;
    // 0x18d948: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1380u, 0x18D944u, 0x18D94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D94Cu;
label_18d94c:
    // 0x18d94c: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x18d94cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x18d950: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x18d950u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x18d954: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x18d954u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x18d958: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x18d958u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x18d95c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x18d95cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18d960: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x18d960u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18d964: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x18d964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18d968: 0x3e00008  jr          $ra
    ctx->pc = 0x18D968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D968u;
        // 0x18d96c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D970u;
}
