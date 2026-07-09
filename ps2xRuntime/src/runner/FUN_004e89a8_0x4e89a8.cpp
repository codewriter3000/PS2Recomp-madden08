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

// Function: FUN_004e89a8
// Address: 0x4e89a8 - 0x4e8a24
void FUN_004e89a8_0x4e89a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e89a8_0x4e89a8");
#endif

    switch (ctx->pc) {
        case 0x4e8a14u: goto label_4e8a14;
        default: break;
    }

    ctx->pc = 0x4e89a8u;

    // 0x4e89a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4e89a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4e89ac: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4e89acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4e89b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e89b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e89b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4e89b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4e89b8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4e89b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e89bc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4e89bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4e89c0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e89c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e89c4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4e89c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e89c8: 0x8c83031c  lw          $v1, 0x31C($a0)
    ctx->pc = 0x4e89c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4e89cc: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x4e89ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x4e89d0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e89d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e89d4: 0x24840150  addiu       $a0, $a0, 0x150
    ctx->pc = 0x4e89d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x4e89d8: 0x80620001  lb          $v0, 0x1($v1)
    ctx->pc = 0x4e89d8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4e89dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4e89dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e89e0: 0x0  nop
    ctx->pc = 0x4e89e0u;
    // NOP
    // 0x4e89e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4e89e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4e89e8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4e89e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4e89ec: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4e89ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4e89f0: 0x80620002  lb          $v0, 0x2($v1)
    ctx->pc = 0x4e89f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4e89f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4e89f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e89f8: 0x0  nop
    ctx->pc = 0x4e89f8u;
    // NOP
    // 0x4e89fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4e89fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4e8a00: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4e8a00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4e8a04: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4e8a04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4e8a08: 0x90670003  lbu         $a3, 0x3($v1)
    ctx->pc = 0x4e8a08u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x4e8a0c: 0xc13a3f6  jal         func_4E8FD8
    ctx->pc = 0x4E8A0Cu;
    SET_GPR_U32(ctx, 31, 0x4E8A14u);
    ctx->pc = 0x4E8A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8A0Cu;
    // 0x4e8a10: 0x73c00  sll         $a3, $a3, 16 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E8FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E8FD8u, 0x4E8A0Cu, 0x4E8A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8A14u;
label_4e8a14:
    // 0x4e8a14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4e8a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e8a18: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e8a18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x4E8A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E8A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8A1Cu;
        // 0x4e8a20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E8A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E8A24u;
}
