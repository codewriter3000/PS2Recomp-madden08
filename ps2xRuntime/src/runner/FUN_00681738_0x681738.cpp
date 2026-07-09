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

// Function: FUN_00681738
// Address: 0x681738 - 0x681800
void FUN_00681738_0x681738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00681738_0x681738");
#endif

    switch (ctx->pc) {
        case 0x6817a0u: goto label_6817a0;
        case 0x6817c8u: goto label_6817c8;
        case 0x6817f0u: goto label_6817f0;
        default: break;
    }

    ctx->pc = 0x681738u;

    // 0x681738: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x681738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68173c: 0x9382a63a  lbu         $v0, -0x59C6($gp)
    ctx->pc = 0x68173cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944314)));
    // 0x681740: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x681740u;
    {
        const bool branch_taken_0x681740 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x681744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681740u;
        // 0x681744: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681740) {
            ctx->pc = 0x6817F0u;
            goto label_6817f0;
        }
    }
    ctx->pc = 0x681748u;
    // 0x681748: 0x8f84a63c  lw          $a0, -0x59C4($gp)
    ctx->pc = 0x681748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x68174c: 0xc4810024  lwc1        $f1, 0x24($a0)
    ctx->pc = 0x68174cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x681750: 0xc4800020  lwc1        $f0, 0x20($a0)
    ctx->pc = 0x681750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x681754: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x681754u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x681758: 0x0  nop
    ctx->pc = 0x681758u;
    // NOP
    // 0x68175c: 0x45000024  bc1f        . + 4 + (0x24 << 2)
    ctx->pc = 0x68175Cu;
    {
        const bool branch_taken_0x68175c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x681760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68175Cu;
        // 0x681760: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68175c) {
            ctx->pc = 0x6817F0u;
            goto label_6817f0;
        }
    }
    ctx->pc = 0x681764u;
    // 0x681764: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x681764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x681768: 0xa382a63a  sb          $v0, -0x59C6($gp)
    ctx->pc = 0x681768u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944314), (uint8_t)GPR_U32(ctx, 2));
    // 0x68176c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x68176cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x681770: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x681770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x681774: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x681774u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x681778: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x681778u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x68177c: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x68177Cu;
    {
        const bool branch_taken_0x68177c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x68177c) {
            ctx->pc = 0x681780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68177Cu;
            // 0x681780: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x681794u;
            goto label_681794;
        }
    }
    ctx->pc = 0x681784u;
    // 0x681784: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x681784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x681788: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x681788u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x68178c: 0x0  nop
    ctx->pc = 0x68178cu;
    // NOP
    // 0x681790: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x681790u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_681794:
    // 0x681794: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x681794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x681798: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x681798u;
    SET_GPR_U32(ctx, 31, 0x6817A0u);
    ctx->pc = 0x68179Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x681798u;
    // 0x68179c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x681798u, 0x6817A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6817A0u;
label_6817a0:
    // 0x6817a0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6817A0u;
    {
        const bool branch_taken_0x6817a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6817A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6817A0u;
        // 0x6817a4: 0x8f82a63c  lw          $v0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6817a0) {
            ctx->pc = 0x6817D0u;
            goto label_6817d0;
        }
    }
    ctx->pc = 0x6817A8u;
    // 0x6817a8: 0x3c04ffea  lui         $a0, 0xFFEA
    ctx->pc = 0x6817a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65514 << 16));
    // 0x6817ac: 0x3484aaab  ori         $a0, $a0, 0xAAAB
    ctx->pc = 0x6817acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)43691);
    // 0x6817b0: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x6817b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x6817b4: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x6817b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x6817b8: 0xac440038  sw          $a0, 0x38($v0)
    ctx->pc = 0x6817b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 4));
    // 0x6817bc: 0xac43003c  sw          $v1, 0x3C($v0)
    ctx->pc = 0x6817bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 3));
    // 0x6817c0: 0xc1a010c  jal         func_680430
    ctx->pc = 0x6817C0u;
    SET_GPR_U32(ctx, 31, 0x6817C8u);
    ctx->pc = 0x6817C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6817C0u;
    // 0x6817c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680430u, 0x6817C0u, 0x6817C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6817C8u;
label_6817c8:
    // 0x6817c8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6817C8u;
    {
        const bool branch_taken_0x6817c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6817CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6817C8u;
        // 0x6817cc: 0x9382a63a  lbu         $v0, -0x59C6($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944314)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6817c8) {
            ctx->pc = 0x6817F4u;
            goto label_6817f4;
        }
    }
    ctx->pc = 0x6817D0u;
label_6817d0:
    // 0x6817d0: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x6817d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x6817d4: 0x34845555  ori         $a0, $a0, 0x5555
    ctx->pc = 0x6817d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21845);
    // 0x6817d8: 0x3c03ffea  lui         $v1, 0xFFEA
    ctx->pc = 0x6817d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65514 << 16));
    // 0x6817dc: 0x3463aaab  ori         $v1, $v1, 0xAAAB
    ctx->pc = 0x6817dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43691);
    // 0x6817e0: 0xac440038  sw          $a0, 0x38($v0)
    ctx->pc = 0x6817e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 4));
    // 0x6817e4: 0xac43003c  sw          $v1, 0x3C($v0)
    ctx->pc = 0x6817e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 3));
    // 0x6817e8: 0xc1a010c  jal         func_680430
    ctx->pc = 0x6817E8u;
    SET_GPR_U32(ctx, 31, 0x6817F0u);
    ctx->pc = 0x6817ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6817E8u;
    // 0x6817ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680430u, 0x6817E8u, 0x6817F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6817F0u;
label_6817f0:
    // 0x6817f0: 0x9382a63a  lbu         $v0, -0x59C6($gp)
    ctx->pc = 0x6817f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944314)));
label_6817f4:
    // 0x6817f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6817f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6817f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6817F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6817FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6817F8u;
        // 0x6817fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6817F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x681800u;
}
