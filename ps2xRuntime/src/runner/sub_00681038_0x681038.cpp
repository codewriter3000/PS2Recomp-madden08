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

// Function: sub_00681038
// Address: 0x681038 - 0x681130
void sub_00681038_0x681038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00681038_0x681038");
#endif

    switch (ctx->pc) {
        case 0x68104cu: goto label_68104c;
        case 0x681080u: goto label_681080;
        default: break;
    }

    ctx->pc = 0x681038u;

    // 0x681038: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x681038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68103c: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x68103cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x681040: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x681040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x681044: 0xc1a03fe  jal         func_680FF8
    ctx->pc = 0x681044u;
    SET_GPR_U32(ctx, 31, 0x68104Cu);
    ctx->pc = 0x680FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680FF8u, 0x681044u, 0x68104Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68104Cu;
label_68104c:
    // 0x68104c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x68104cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x681050: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x681050u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x681054: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x681054u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x681058: 0x46140836  c.le.s      $f1, $f20
    ctx->pc = 0x681058u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x68105c: 0x0  nop
    ctx->pc = 0x68105cu;
    // NOP
    // 0x681060: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x681060u;
    {
        const bool branch_taken_0x681060 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x681060) {
            ctx->pc = 0x681064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x681060u;
            // 0x681064: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x681078u;
            goto label_681078;
        }
    }
    ctx->pc = 0x681068u;
    // 0x681068: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x681068u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x68106c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x68106cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x681070: 0x0  nop
    ctx->pc = 0x681070u;
    // NOP
    // 0x681074: 0x4600a029  min.s       $f0, $f20, $f0
    ctx->pc = 0x681074u;
    ctx->f[0] = std::min(ctx->f[20], ctx->f[0]);
label_681078:
    // 0x681078: 0xc187750  jal         func_61DD40
    ctx->pc = 0x681078u;
    SET_GPR_U32(ctx, 31, 0x681080u);
    ctx->pc = 0x68107Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x681078u;
    // 0x68107c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x681078u, 0x681080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681080u;
label_681080:
    // 0x681080: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x681080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x681084: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x681084u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x681088: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x681088u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x68108c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x68108Cu;
    {
        const bool branch_taken_0x68108c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x68108c) {
            ctx->pc = 0x6810A0u;
            goto label_6810a0;
        }
    }
    ctx->pc = 0x681094u;
    // 0x681094: 0x3c014205  lui         $at, 0x4205
    ctx->pc = 0x681094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16901 << 16));
    // 0x681098: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x681098u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x68109c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x68109cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6810a0:
    // 0x6810a0: 0x0  nop
    ctx->pc = 0x6810a0u;
    // NOP
    // 0x6810a4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x6810a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6810a8: 0x0  nop
    ctx->pc = 0x6810a8u;
    // NOP
    // 0x6810ac: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x6810ACu;
    {
        const bool branch_taken_0x6810ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6810ac) {
            ctx->pc = 0x6810C0u;
            goto label_6810c0;
        }
    }
    ctx->pc = 0x6810B4u;
    // 0x6810b4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x6810b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6810b8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x6810B8u;
    {
        const bool branch_taken_0x6810b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6810BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6810B8u;
        // 0x6810bc: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6810b8) {
            ctx->pc = 0x681118u;
            goto label_681118;
        }
    }
    ctx->pc = 0x6810C0u;
label_6810c0:
    // 0x6810c0: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x6810c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x6810c4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x6810c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6810c8: 0x0  nop
    ctx->pc = 0x6810c8u;
    // NOP
    // 0x6810cc: 0x46141834  c.lt.s      $f3, $f20
    ctx->pc = 0x6810ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6810d0: 0x0  nop
    ctx->pc = 0x6810d0u;
    // NOP
    // 0x6810d4: 0x4502000b  bc1fl       . + 4 + (0xB << 2)
    ctx->pc = 0x6810D4u;
    {
        const bool branch_taken_0x6810d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6810d4) {
            ctx->pc = 0x6810D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6810D4u;
            // 0x6810d8: 0x4603a502  mul.s       $f20, $f20, $f3 (Delay Slot)
            ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x681104u;
            goto label_681104;
        }
    }
    ctx->pc = 0x6810DCu;
    // 0x6810dc: 0x4603a081  sub.s       $f2, $f20, $f3
    ctx->pc = 0x6810dcu;
    ctx->f[2] = FPU_SUB_S(ctx->f[20], ctx->f[3]);
    // 0x6810e0: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x6810e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x6810e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6810e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6810e8: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x6810e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x6810ec: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x6810ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x6810f0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6810f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6810f4: 0x46001d06  mov.s       $f20, $f3
    ctx->pc = 0x6810f4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[3]);
    // 0x6810f8: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x6810f8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x6810fc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6810FCu;
    {
        const bool branch_taken_0x6810fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x681100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6810FCu;
        // 0x681100: 0x46011082  mul.s       $f2, $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6810fc) {
            ctx->pc = 0x681118u;
            goto label_681118;
        }
    }
    ctx->pc = 0x681104u;
label_681104:
    // 0x681104: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x681104u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x681108: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x681108u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x68110c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x68110cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x681110: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x681110u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x681114: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x681114u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_681118:
    // 0x681118: 0x4602a000  add.s       $f0, $f20, $f2
    ctx->pc = 0x681118u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[2]);
    // 0x68111c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68111cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x681120: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x681120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x681124: 0x3e00008  jr          $ra
    ctx->pc = 0x681124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x681128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681124u;
        // 0x681128: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x681124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68112Cu;
    // 0x68112c: 0x0  nop
    ctx->pc = 0x68112cu;
    // NOP
}
