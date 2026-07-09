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

// Function: sub_00640850
// Address: 0x640850 - 0x640958
void sub_00640850_0x640850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00640850_0x640850");
#endif

    switch (ctx->pc) {
        case 0x64090cu: goto label_64090c;
        case 0x640934u: goto label_640934;
        default: break;
    }

    ctx->pc = 0x640850u;

    // 0x640850: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x640850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x640854: 0x8f889ff8  lw          $t0, -0x6008($gp)
    ctx->pc = 0x640854u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942712)));
    // 0x640858: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x640858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x64085c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x64085cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x640860: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x640860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x640864: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x640864u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640868: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x640868u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64086c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x64086cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x640870: 0xafa80024  sw          $t0, 0x24($sp)
    ctx->pc = 0x640870u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 8));
    // 0x640874: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x640874u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x640878: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x640878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x64087c: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x64087cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x640880: 0xafb10028  sw          $s1, 0x28($sp)
    ctx->pc = 0x640880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 17));
    // 0x640884: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x640884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x640888: 0xafb20020  sw          $s2, 0x20($sp)
    ctx->pc = 0x640888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
    // 0x64088c: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x64088cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x640890: 0xac670004  sw          $a3, 0x4($v1)
    ctx->pc = 0x640890u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 7));
    // 0x640894: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x640894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x640898: 0xac670008  sw          $a3, 0x8($v1)
    ctx->pc = 0x640898u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 7));
    // 0x64089c: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x64089cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
    // 0x6408a0: 0x34a54754  ori         $a1, $a1, 0x4754
    ctx->pc = 0x6408a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
    // 0x6408a4: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x6408a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x6408a8: 0x8183c  dsll32      $v1, $t0, 0
    ctx->pc = 0x6408a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) << (32 + 0));
    // 0x6408ac: 0xacc20020  sw          $v0, 0x20($a2)
    ctx->pc = 0x6408acu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 2));
    // 0x6408b0: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x6408b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x6408b4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6408b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6408b8: 0xffa30048  sd          $v1, 0x48($sp)
    ctx->pc = 0x6408b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 3));
    // 0x6408bc: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x6408bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x6408c0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6408c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6408c4: 0xacc50010  sw          $a1, 0x10($a2)
    ctx->pc = 0x6408c4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 5));
    // 0x6408c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6408c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6408cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6408ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6408d0: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x6408d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x6408d4: 0x27a3000c  addiu       $v1, $sp, 0xC
    ctx->pc = 0x6408d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x6408d8: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x6408d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    // 0x6408dc: 0xafa7000c  sw          $a3, 0xC($sp)
    ctx->pc = 0x6408dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
    // 0x6408e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6408e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6408e4: 0xafb00058  sw          $s0, 0x58($sp)
    ctx->pc = 0x6408e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 16));
    // 0x6408e8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6408e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6408ec: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6408ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x6408f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6408f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6408f4: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x6408f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x6408f8: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x6408f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6408fc: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x6408fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x640900: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x640900u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640904: 0xc1fea56  jal         func_7FA958
    ctx->pc = 0x640904u;
    SET_GPR_U32(ctx, 31, 0x64090Cu);
    ctx->pc = 0x640908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x640904u;
    // 0x640908: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA958u, 0x640904u, 0x64090Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64090Cu;
label_64090c:
    // 0x64090c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x64090cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640910: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x640910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x640914: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x640914u;
    {
        const bool branch_taken_0x640914 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x640914) {
            ctx->pc = 0x640918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x640914u;
            // 0x640918: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64093Cu;
            goto label_64093c;
        }
    }
    ctx->pc = 0x64091Cu;
    // 0x64091c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x64091cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640920: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x640920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640924: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x640924u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640928: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x640928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x64092c: 0xc18f618  jal         func_63D860
    ctx->pc = 0x64092Cu;
    SET_GPR_U32(ctx, 31, 0x640934u);
    ctx->pc = 0x640930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64092Cu;
    // 0x640930: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D860u, 0x64092Cu, 0x640934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x640934u;
label_640934:
    // 0x640934: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x640934u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640938: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x640938u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_64093c:
    // 0x64093c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x64093cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640940: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x640940u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x640944: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x640944u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x640948: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x640948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x64094c: 0x3e00008  jr          $ra
    ctx->pc = 0x64094Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x640950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64094Cu;
        // 0x640950: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64094Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x640954u;
    // 0x640954: 0x0  nop
    ctx->pc = 0x640954u;
    // NOP
}
