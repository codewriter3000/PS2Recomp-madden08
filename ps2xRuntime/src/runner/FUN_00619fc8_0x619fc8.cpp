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

// Function: FUN_00619fc8
// Address: 0x619fc8 - 0x61a070
void FUN_00619fc8_0x619fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00619fc8_0x619fc8");
#endif

    switch (ctx->pc) {
        case 0x619fe0u: goto label_619fe0;
        default: break;
    }

    ctx->pc = 0x619fc8u;

    // 0x619fc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x619fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x619fcc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x619fccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x619fd0: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x619fd0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x619fd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x619fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x619fd8: 0xc186736  jal         func_619CD8
    ctx->pc = 0x619FD8u;
    SET_GPR_U32(ctx, 31, 0x619FE0u);
    ctx->pc = 0x619FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619FD8u;
    // 0x619fdc: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x619FD8u, 0x619FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619FE0u;
label_619fe0:
    // 0x619fe0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x619fe0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x619fe4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x619fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x619fe8: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x619FE8u;
    {
        const bool branch_taken_0x619fe8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x619fe8) {
            ctx->pc = 0x61A020u;
            goto label_61a020;
        }
    }
    ctx->pc = 0x619FF0u;
    // 0x619ff0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x619FF0u;
    {
        const bool branch_taken_0x619ff0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x619FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619FF0u;
        // 0x619ff4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619ff0) {
            ctx->pc = 0x61A010u;
            goto label_61a010;
        }
    }
    ctx->pc = 0x619FF8u;
    // 0x619ff8: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x619FF8u;
    {
        const bool branch_taken_0x619ff8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x619FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619FF8u;
        // 0x619ffc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619ff8) {
            ctx->pc = 0x61A034u;
            goto label_61a034;
        }
    }
    ctx->pc = 0x61A000u;
    // 0x61a000: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x61A000u;
    {
        const bool branch_taken_0x61a000 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A000u;
        // 0x61a004: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a000) {
            ctx->pc = 0x61A048u;
            goto label_61a048;
        }
    }
    ctx->pc = 0x61A008u;
    // 0x61a008: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x61A008u;
    {
        const bool branch_taken_0x61a008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A008u;
        // 0x61a00c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a008) {
            ctx->pc = 0x61A064u;
            goto label_61a064;
        }
    }
    ctx->pc = 0x61A010u;
label_61a010:
    // 0x61a010: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x61a010u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x61a014: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61a014u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a018: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x61A018u;
    {
        const bool branch_taken_0x61a018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A018u;
        // 0x61a01c: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a018) {
            ctx->pc = 0x61A05Cu;
            goto label_61a05c;
        }
    }
    ctx->pc = 0x61A020u;
label_61a020:
    // 0x61a020: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x61a020u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x61a024: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x61a024u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x61a028: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61a028u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a02c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x61A02Cu;
    {
        const bool branch_taken_0x61a02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A02Cu;
        // 0x61a030: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a02c) {
            ctx->pc = 0x61A05Cu;
            goto label_61a05c;
        }
    }
    ctx->pc = 0x61A034u;
label_61a034:
    // 0x61a034: 0x3c013f93  lui         $at, 0x3F93
    ctx->pc = 0x61a034u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16275 << 16));
    // 0x61a038: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x61a038u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x61a03c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61a03cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a040: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x61A040u;
    {
        const bool branch_taken_0x61a040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A040u;
        // 0x61a044: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a040) {
            ctx->pc = 0x61A05Cu;
            goto label_61a05c;
        }
    }
    ctx->pc = 0x61A048u;
label_61a048:
    // 0x61a048: 0x3c013fb3  lui         $at, 0x3FB3
    ctx->pc = 0x61a048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16307 << 16));
    // 0x61a04c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x61a04cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x61a050: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61a050u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a054: 0x0  nop
    ctx->pc = 0x61a054u;
    // NOP
    // 0x61a058: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x61a058u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_61a05c:
    // 0x61a05c: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x61a05cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
    // 0x61a060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61a060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_61a064:
    // 0x61a064: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x61a064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61a068: 0x3e00008  jr          $ra
    ctx->pc = 0x61A068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61A06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A068u;
        // 0x61a06c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61A068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61A070u;
}
