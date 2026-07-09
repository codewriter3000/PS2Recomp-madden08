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

// Function: FUN_004dbd90
// Address: 0x4dbd90 - 0x4dbe24
void FUN_004dbd90_0x4dbd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004dbd90_0x4dbd90");
#endif

    switch (ctx->pc) {
        case 0x4dbda4u: goto label_4dbda4;
        default: break;
    }

    ctx->pc = 0x4dbd90u;

    // 0x4dbd90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4dbd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4dbd94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4dbd94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4dbd98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4dbd98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4dbd9c: 0xc136f9a  jal         func_4DBE68
    ctx->pc = 0x4DBD9Cu;
    SET_GPR_U32(ctx, 31, 0x4DBDA4u);
    ctx->pc = 0x4DBDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DBD9Cu;
    // 0x4dbda0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4DBE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4DBE68u, 0x4DBD9Cu, 0x4DBDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DBDA4u;
label_4dbda4:
    // 0x4dbda4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4dbda4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dbda8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x4dbda8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4dbdac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4dbdacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dbdb0: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x4dbdb0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x4dbdb4: 0x30a20004  andi        $v0, $a1, 0x4
    ctx->pc = 0x4dbdb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x4dbdb8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4DBDB8u;
    {
        const bool branch_taken_0x4dbdb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4dbdb8) {
            ctx->pc = 0x4DBDBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DBDB8u;
            // 0x4dbdbc: 0xa2030214  sb          $v1, 0x214($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DBDCCu;
            goto label_4dbdcc;
        }
    }
    ctx->pc = 0x4DBDC0u;
    // 0x4dbdc0: 0x54830014  bnel        $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x4DBDC0u;
    {
        const bool branch_taken_0x4dbdc0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x4dbdc0) {
            ctx->pc = 0x4DBDC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DBDC0u;
            // 0x4dbdc4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DBE14u;
            goto label_4dbe14;
        }
    }
    ctx->pc = 0x4DBDC8u;
    // 0x4dbdc8: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x4dbdc8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
label_4dbdcc:
    // 0x4dbdcc: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x4dbdccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4dbdd0: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4dbdd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4dbdd4: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4dbdd4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4dbdd8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4dbdd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4dbddc: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x4dbddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x4dbde0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4dbde0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4dbde4: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4dbde4u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dbde8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4dbde8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dbdec: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x4dbdecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dbdf0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4dbdf0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4dbdf4: 0x8e0301d0  lw          $v1, 0x1D0($s0)
    ctx->pc = 0x4dbdf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4dbdf8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4dbdf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4dbdfc: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x4dbdfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x4dbe00: 0x0  nop
    ctx->pc = 0x4dbe00u;
    // NOP
    // 0x4dbe04: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4dbe04u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4dbe08: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x4dbe08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x4dbe0c: 0xe6010208  swc1        $f1, 0x208($s0)
    ctx->pc = 0x4dbe0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x4dbe10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4dbe10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4dbe14:
    // 0x4dbe14: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4dbe14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dbe18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4dbe18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4dbe1c: 0x3e00008  jr          $ra
    ctx->pc = 0x4DBE1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DBE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DBE1Cu;
        // 0x4dbe20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DBE1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DBE24u;
}
