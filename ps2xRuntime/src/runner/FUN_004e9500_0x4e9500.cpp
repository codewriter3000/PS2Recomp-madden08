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

// Function: FUN_004e9500
// Address: 0x4e9500 - 0x4e9578
void FUN_004e9500_0x4e9500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e9500_0x4e9500");
#endif

    switch (ctx->pc) {
        case 0x4e9534u: goto label_4e9534;
        default: break;
    }

    ctx->pc = 0x4e9500u;

    // 0x4e9500: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4e9500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4e9504: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x4e9504u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
    // 0x4e9508: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x4e9508u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4e950c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4e950cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9510: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4e9510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4e9514: 0x34c65555  ori         $a2, $a2, 0x5555
    ctx->pc = 0x4e9514u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21845);
    // 0x4e9518: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4e9518u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4e951c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4e951cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4e9520: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4e9520u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4e9524: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e9524u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e9528: 0x8c8701c8  lw          $a3, 0x1C8($a0)
    ctx->pc = 0x4e9528u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 456)));
    // 0x4e952c: 0xc18bd94  jal         func_62F650
    ctx->pc = 0x4E952Cu;
    SET_GPR_U32(ctx, 31, 0x4E9534u);
    ctx->pc = 0x4E9530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E952Cu;
    // 0x4e9530: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F650u, 0x4E952Cu, 0x4E9534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9534u;
label_4e9534:
    // 0x4e9534: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4E9534u;
    {
        const bool branch_taken_0x4e9534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9534u;
        // 0x4e9538: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9534) {
            ctx->pc = 0x4E9564u;
            goto label_4e9564;
        }
    }
    ctx->pc = 0x4E953Cu;
    // 0x4e953c: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x4e953cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x4e9540: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4e9540u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4e9544: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e9544u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e9548: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e9548u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e954c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e954cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e9550: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4e9550u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4e9554: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4e9554u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4e9558: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x4e9558u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x4e955c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E955Cu;
    {
        const bool branch_taken_0x4e955c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E955Cu;
        // 0x4e9560: 0x46140800  add.s       $f0, $f1, $f20 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e955c) {
            ctx->pc = 0x4E9568u;
            goto label_4e9568;
        }
    }
    ctx->pc = 0x4E9564u;
label_4e9564:
    // 0x4e9564: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x4e9564u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_4e9568:
    // 0x4e9568: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4e9568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e956c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x4e956cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4e9570: 0x3e00008  jr          $ra
    ctx->pc = 0x4E9570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E9574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9570u;
        // 0x4e9574: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E9570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E9578u;
}
