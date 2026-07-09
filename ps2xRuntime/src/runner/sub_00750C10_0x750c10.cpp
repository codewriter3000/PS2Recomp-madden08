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

// Function: sub_00750C10
// Address: 0x750c10 - 0x7517c8
void sub_00750C10_0x750c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00750C10_0x750c10");
#endif

    switch (ctx->pc) {
        case 0x750c6cu: goto label_750c6c;
        case 0x750c7cu: goto label_750c7c;
        case 0x750ca0u: goto label_750ca0;
        case 0x750cb4u: goto label_750cb4;
        case 0x750cdcu: goto label_750cdc;
        case 0x750d0cu: goto label_750d0c;
        case 0x750d24u: goto label_750d24;
        case 0x750d7cu: goto label_750d7c;
        case 0x750d94u: goto label_750d94;
        case 0x750decu: goto label_750dec;
        case 0x750e04u: goto label_750e04;
        case 0x750e5cu: goto label_750e5c;
        case 0x750e74u: goto label_750e74;
        case 0x750eccu: goto label_750ecc;
        case 0x750ee4u: goto label_750ee4;
        case 0x750f3cu: goto label_750f3c;
        case 0x750f54u: goto label_750f54;
        case 0x750facu: goto label_750fac;
        case 0x750fc4u: goto label_750fc4;
        case 0x75101cu: goto label_75101c;
        case 0x751034u: goto label_751034;
        case 0x75108cu: goto label_75108c;
        case 0x7510a4u: goto label_7510a4;
        case 0x7510fcu: goto label_7510fc;
        case 0x751114u: goto label_751114;
        case 0x75116cu: goto label_75116c;
        case 0x751184u: goto label_751184;
        case 0x7511dcu: goto label_7511dc;
        case 0x7511f4u: goto label_7511f4;
        case 0x75124cu: goto label_75124c;
        case 0x751264u: goto label_751264;
        case 0x751288u: goto label_751288;
        case 0x7512a0u: goto label_7512a0;
        case 0x7512c0u: goto label_7512c0;
        case 0x7512d8u: goto label_7512d8;
        case 0x751344u: goto label_751344;
        case 0x751370u: goto label_751370;
        case 0x7513d0u: goto label_7513d0;
        case 0x7513e8u: goto label_7513e8;
        case 0x751410u: goto label_751410;
        case 0x751464u: goto label_751464;
        case 0x75147cu: goto label_75147c;
        case 0x75148cu: goto label_75148c;
        case 0x75149cu: goto label_75149c;
        case 0x7514a4u: goto label_7514a4;
        case 0x7514acu: goto label_7514ac;
        case 0x7514b8u: goto label_7514b8;
        case 0x7514c0u: goto label_7514c0;
        case 0x7514c8u: goto label_7514c8;
        case 0x7514d0u: goto label_7514d0;
        case 0x7514dcu: goto label_7514dc;
        case 0x7514f8u: goto label_7514f8;
        case 0x751518u: goto label_751518;
        case 0x751534u: goto label_751534;
        case 0x751544u: goto label_751544;
        case 0x75154cu: goto label_75154c;
        case 0x75155cu: goto label_75155c;
        case 0x751560u: goto label_751560;
        case 0x7515e0u: goto label_7515e0;
        case 0x7515e8u: goto label_7515e8;
        case 0x7515f0u: goto label_7515f0;
        case 0x7515f8u: goto label_7515f8;
        case 0x751630u: goto label_751630;
        case 0x751664u: goto label_751664;
        case 0x75169cu: goto label_75169c;
        case 0x7516bcu: goto label_7516bc;
        case 0x7516ccu: goto label_7516cc;
        case 0x7516e4u: goto label_7516e4;
        case 0x7516f4u: goto label_7516f4;
        case 0x7516fcu: goto label_7516fc;
        case 0x751704u: goto label_751704;
        case 0x75170cu: goto label_75170c;
        case 0x751710u: goto label_751710;
        case 0x75177cu: goto label_75177c;
        case 0x751798u: goto label_751798;
        default: break;
    }

    ctx->pc = 0x750c10u;

    // 0x750c10: 0x3e00008  jr          $ra
    ctx->pc = 0x750C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x750C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x750C18u;
    // 0x750c18: 0x9383cf90  lbu         $v1, -0x3070($gp)
    ctx->pc = 0x750c18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954896)));
    // 0x750c1c: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x750c1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x750c20: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x750c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x750c24: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x750c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x750c28: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x750c28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x750c2c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x750c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x750c30: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x750c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x750c34: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x750c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x750c38: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x750c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x750c3c: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x750c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x750c40: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x750c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x750c44: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x750c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x750c48: 0x1040024c  beqz        $v0, . + 4 + (0x24C << 2)
    ctx->pc = 0x750C48u;
    {
        const bool branch_taken_0x750c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x750C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750C48u;
        // 0x750c4c: 0xffbf0050  sd          $ra, 0x50($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x750c48) {
            ctx->pc = 0x75157Cu;
            goto label_75157c;
        }
    }
    ctx->pc = 0x750C50u;
    // 0x750c50: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x750c50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x750c54: 0x10400249  beqz        $v0, . + 4 + (0x249 << 2)
    ctx->pc = 0x750C54u;
    {
        const bool branch_taken_0x750c54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x750C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750C54u;
        // 0x750c58: 0x306200fd  andi        $v0, $v1, 0xFD (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
        ctx->in_delay_slot = false;
        if (branch_taken_0x750c54) {
            ctx->pc = 0x75157Cu;
            goto label_75157c;
        }
    }
    ctx->pc = 0x750C5Cu;
    // 0x750c5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x750c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750c60: 0xa382cf90  sb          $v0, -0x3070($gp)
    ctx->pc = 0x750c60u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954896), (uint8_t)GPR_U32(ctx, 2));
    // 0x750c64: 0xc1d3d1e  jal         func_74F478
    ctx->pc = 0x750C64u;
    SET_GPR_U32(ctx, 31, 0x750C6Cu);
    ctx->pc = 0x750C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750C64u;
    // 0x750c68: 0x3c130098  lui         $s3, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)152 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74F478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74F478u, 0x750C64u, 0x750C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750C6Cu;
label_750c6c:
    // 0x750c6c: 0x2671fda0  addiu       $s1, $s3, -0x260
    ctx->pc = 0x750c6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966688));
    // 0x750c70: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x750c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x750c74: 0xc1d3d1e  jal         func_74F478
    ctx->pc = 0x750C74u;
    SET_GPR_U32(ctx, 31, 0x750C7Cu);
    ctx->pc = 0x750C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750C74u;
    // 0x750c78: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74F478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74F478u, 0x750C74u, 0x750C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750C7Cu;
label_750c7c:
    // 0x750c7c: 0x3c120094  lui         $s2, 0x94
    ctx->pc = 0x750c7cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)148 << 16));
    // 0x750c80: 0x3c0301fb  lui         $v1, 0x1FB
    ctx->pc = 0x750c80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)507 << 16));
    // 0x750c84: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x750c84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x750c88: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x750c88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x750c8c: 0xac232d24  sw          $v1, 0x2D24($at)
    ctx->pc = 0x750c8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912D24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D24u, _value); } while (0);
    // 0x750c90: 0x24050096  addiu       $a1, $zero, 0x96
    ctx->pc = 0x750c90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x750c94: 0x240600b4  addiu       $a2, $zero, 0xB4
    ctx->pc = 0x750c94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x750c98: 0xc1d4240  jal         func_750900
    ctx->pc = 0x750C98u;
    SET_GPR_U32(ctx, 31, 0x750CA0u);
    ctx->pc = 0x750C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750C98u;
    // 0x750c9c: 0x24040096  addiu       $a0, $zero, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750900u, 0x750C98u, 0x750CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750CA0u;
label_750ca0:
    // 0x750ca0: 0x2652a490  addiu       $s2, $s2, -0x5B70
    ctx->pc = 0x750ca0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294943888));
    // 0x750ca4: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x750ca4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x750ca8: 0x10803e  dsrl32      $s0, $s0, 0
    ctx->pc = 0x750ca8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> (32 + 0));
    // 0x750cac: 0xc1d423e  jal         func_7508F8
    ctx->pc = 0x750CACu;
    SET_GPR_U32(ctx, 31, 0x750CB4u);
    ctx->pc = 0x750CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750CACu;
    // 0x750cb0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7508F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7508F8u, 0x750CACu, 0x750CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750CB4u;
label_750cb4:
    // 0x750cb4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x750cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x750cb8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x750cb8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x750cbc: 0x8cc62d24  lw          $a2, 0x2D24($a2)
    ctx->pc = 0x750cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912D24u));
    // 0x750cc0: 0x8c85a3e0  lw          $a1, -0x5C20($a0)
    ctx->pc = 0x750cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x93A3E0u));
    // 0x750cc4: 0x240200a0  addiu       $v0, $zero, 0xA0
    ctx->pc = 0x750cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x750cc8: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x750cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x750ccc: 0x2484a3e0  addiu       $a0, $a0, -0x5C20
    ctx->pc = 0x750cccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943712));
    // 0x750cd0: 0x30a57fff  andi        $a1, $a1, 0x7FFF
    ctx->pc = 0x750cd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32767);
    // 0x750cd4: 0xc1d42ec  jal         func_750BB0
    ctx->pc = 0x750CD4u;
    SET_GPR_U32(ctx, 31, 0x750CDCu);
    ctx->pc = 0x750CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750CD4u;
    // 0x750cd8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750BB0u, 0x750CD4u, 0x750CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750CDCu;
label_750cdc:
    // 0x750cdc: 0x8e240124  lw          $a0, 0x124($s1)
    ctx->pc = 0x750cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 292)));
    // 0x750ce0: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x750ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x750ce4: 0x24635238  addiu       $v1, $v1, 0x5238
    ctx->pc = 0x750ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21048));
    // 0x750ce8: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x750ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x750cec: 0x3084007c  andi        $a0, $a0, 0x7C
    ctx->pc = 0x750cecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)124);
    // 0x750cf0: 0x24c6d248  addiu       $a2, $a2, -0x2DB8
    ctx->pc = 0x750cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955592));
    // 0x750cf4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x750cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x750cf8: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x750cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x750cfc: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x750cfcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x750d00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x750d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750d04: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x750D04u;
    SET_GPR_U32(ctx, 31, 0x750D0Cu);
    ctx->pc = 0x750D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750D04u;
    // 0x750d08: 0xaf8255b4  sw          $v0, 0x55B4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21940), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x750D04u, 0x750D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750D0Cu;
label_750d0c:
    // 0x750d0c: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x750d0cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x750d10: 0x8ce72d24  lw          $a3, 0x2D24($a3)
    ctx->pc = 0x750d10u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912D24u));
    // 0x750d14: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x750d14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750d18: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x750d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x750d1c: 0xc1d424a  jal         func_750928
    ctx->pc = 0x750D1Cu;
    SET_GPR_U32(ctx, 31, 0x750D24u);
    ctx->pc = 0x750D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750D1Cu;
    // 0x750d20: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750928u, 0x750D1Cu, 0x750D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750D24u;
label_750d24:
    // 0x750d24: 0xde2b0080  ld          $t3, 0x80($s1)
    ctx->pc = 0x750d24u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x750d28: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x750d28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x750d2c: 0xde290040  ld          $t1, 0x40($s1)
    ctx->pc = 0x750d2cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x750d30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x750d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750d34: 0xde67fda0  ld          $a3, -0x260($s3)
    ctx->pc = 0x750d34u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 19), 4294966688)));
    // 0x750d38: 0x1701824  and         $v1, $t3, $s0
    ctx->pc = 0x750d38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) & GPR_U64(ctx, 16));
    // 0x750d3c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x750d3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x750d40: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x750d40u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x750d44: 0x1305024  and         $t2, $t1, $s0
    ctx->pc = 0x750d44u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) & GPR_U64(ctx, 16));
    // 0x750d48: 0xf04024  and         $t0, $a3, $s0
    ctx->pc = 0x750d48u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) & GPR_U64(ctx, 16));
    // 0x750d4c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x750d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x750d50: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x750d50u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x750d54: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x750d54u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x750d58: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x750d58u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x750d5c: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x750d5cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x750d60: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x750d60u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x750d64: 0xb583f  dsra32      $t3, $t3, 0
    ctx->pc = 0x750d64u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 0));
    // 0x750d68: 0x24c6d260  addiu       $a2, $a2, -0x2DA0
    ctx->pc = 0x750d68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955616));
    // 0x750d6c: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x750d6cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x750d70: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x750d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x750d74: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x750D74u;
    SET_GPR_U32(ctx, 31, 0x750D7Cu);
    ctx->pc = 0x750D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750D74u;
    // 0x750d78: 0xaf8255b4  sw          $v0, 0x55B4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21940), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x750D74u, 0x750D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750D7Cu;
label_750d7c:
    // 0x750d7c: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x750d7cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x750d80: 0x8ce72d24  lw          $a3, 0x2D24($a3)
    ctx->pc = 0x750d80u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912D24u));
    // 0x750d84: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x750d84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750d88: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x750d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x750d8c: 0xc1d424a  jal         func_750928
    ctx->pc = 0x750D8Cu;
    SET_GPR_U32(ctx, 31, 0x750D94u);
    ctx->pc = 0x750D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750D8Cu;
    // 0x750d90: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750928u, 0x750D8Cu, 0x750D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750D94u;
label_750d94:
    // 0x750d94: 0xde2b0088  ld          $t3, 0x88($s1)
    ctx->pc = 0x750d94u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 17), 136)));
    // 0x750d98: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x750d98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x750d9c: 0xde270008  ld          $a3, 0x8($s1)
    ctx->pc = 0x750d9cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x750da0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x750da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750da4: 0xde290048  ld          $t1, 0x48($s1)
    ctx->pc = 0x750da4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x750da8: 0x1701824  and         $v1, $t3, $s0
    ctx->pc = 0x750da8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) & GPR_U64(ctx, 16));
    // 0x750dac: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x750dacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x750db0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x750db0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x750db4: 0xf04024  and         $t0, $a3, $s0
    ctx->pc = 0x750db4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) & GPR_U64(ctx, 16));
    // 0x750db8: 0x1305024  and         $t2, $t1, $s0
    ctx->pc = 0x750db8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) & GPR_U64(ctx, 16));
    // 0x750dbc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x750dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x750dc0: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x750dc0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x750dc4: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x750dc4u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x750dc8: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x750dc8u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x750dcc: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x750dccu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x750dd0: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x750dd0u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x750dd4: 0xb583f  dsra32      $t3, $t3, 0
    ctx->pc = 0x750dd4u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 0));
    // 0x750dd8: 0x24c6d288  addiu       $a2, $a2, -0x2D78
    ctx->pc = 0x750dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955656));
    // 0x750ddc: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x750ddcu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x750de0: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x750de0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x750de4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x750DE4u;
    SET_GPR_U32(ctx, 31, 0x750DECu);
    ctx->pc = 0x750DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750DE4u;
    // 0x750de8: 0xaf8255b4  sw          $v0, 0x55B4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21940), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x750DE4u, 0x750DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750DECu;
label_750dec:
    // 0x750dec: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x750decu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x750df0: 0x8ce72d24  lw          $a3, 0x2D24($a3)
    ctx->pc = 0x750df0u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912D24u));
    // 0x750df4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x750df4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750df8: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x750df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x750dfc: 0xc1d424a  jal         func_750928
    ctx->pc = 0x750DFCu;
    SET_GPR_U32(ctx, 31, 0x750E04u);
    ctx->pc = 0x750E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750DFCu;
    // 0x750e00: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750928u, 0x750DFCu, 0x750E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750E04u;
label_750e04:
    // 0x750e04: 0xde2b0090  ld          $t3, 0x90($s1)
    ctx->pc = 0x750e04u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 17), 144)));
    // 0x750e08: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x750e08u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x750e0c: 0xde270010  ld          $a3, 0x10($s1)
    ctx->pc = 0x750e0cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x750e10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x750e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750e14: 0xde290050  ld          $t1, 0x50($s1)
    ctx->pc = 0x750e14u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x750e18: 0x1701824  and         $v1, $t3, $s0
    ctx->pc = 0x750e18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) & GPR_U64(ctx, 16));
    // 0x750e1c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x750e1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x750e20: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x750e20u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x750e24: 0xf04024  and         $t0, $a3, $s0
    ctx->pc = 0x750e24u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) & GPR_U64(ctx, 16));
    // 0x750e28: 0x1305024  and         $t2, $t1, $s0
    ctx->pc = 0x750e28u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) & GPR_U64(ctx, 16));
    // 0x750e2c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x750e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x750e30: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x750e30u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x750e34: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x750e34u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x750e38: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x750e38u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x750e3c: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x750e3cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x750e40: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x750e40u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x750e44: 0xb583f  dsra32      $t3, $t3, 0
    ctx->pc = 0x750e44u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 0));
    // 0x750e48: 0x24c6d2b0  addiu       $a2, $a2, -0x2D50
    ctx->pc = 0x750e48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955696));
    // 0x750e4c: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x750e4cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x750e50: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x750e50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x750e54: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x750E54u;
    SET_GPR_U32(ctx, 31, 0x750E5Cu);
    ctx->pc = 0x750E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750E54u;
    // 0x750e58: 0xaf8255b4  sw          $v0, 0x55B4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21940), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x750E54u, 0x750E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750E5Cu;
label_750e5c:
    // 0x750e5c: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x750e5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x750e60: 0x8ce72d24  lw          $a3, 0x2D24($a3)
    ctx->pc = 0x750e60u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912D24u));
    // 0x750e64: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x750e64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750e68: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x750e68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x750e6c: 0xc1d424a  jal         func_750928
    ctx->pc = 0x750E6Cu;
    SET_GPR_U32(ctx, 31, 0x750E74u);
    ctx->pc = 0x750E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750E6Cu;
    // 0x750e70: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750928u, 0x750E6Cu, 0x750E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750E74u;
label_750e74:
    // 0x750e74: 0xde2b0098  ld          $t3, 0x98($s1)
    ctx->pc = 0x750e74u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 17), 152)));
    // 0x750e78: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x750e78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x750e7c: 0xde270018  ld          $a3, 0x18($s1)
    ctx->pc = 0x750e7cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x750e80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x750e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750e84: 0xde290058  ld          $t1, 0x58($s1)
    ctx->pc = 0x750e84u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x750e88: 0x1701824  and         $v1, $t3, $s0
    ctx->pc = 0x750e88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) & GPR_U64(ctx, 16));
    // 0x750e8c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x750e8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x750e90: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x750e90u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x750e94: 0xf04024  and         $t0, $a3, $s0
    ctx->pc = 0x750e94u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) & GPR_U64(ctx, 16));
    // 0x750e98: 0x1305024  and         $t2, $t1, $s0
    ctx->pc = 0x750e98u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) & GPR_U64(ctx, 16));
    // 0x750e9c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x750e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x750ea0: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x750ea0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x750ea4: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x750ea4u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x750ea8: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x750ea8u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x750eac: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x750eacu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x750eb0: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x750eb0u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x750eb4: 0xb583f  dsra32      $t3, $t3, 0
    ctx->pc = 0x750eb4u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 0));
    // 0x750eb8: 0x24c6d2d8  addiu       $a2, $a2, -0x2D28
    ctx->pc = 0x750eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955736));
    // 0x750ebc: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x750ebcu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x750ec0: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x750ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x750ec4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x750EC4u;
    SET_GPR_U32(ctx, 31, 0x750ECCu);
    ctx->pc = 0x750EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750EC4u;
    // 0x750ec8: 0xaf8255b4  sw          $v0, 0x55B4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21940), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x750EC4u, 0x750ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750ECCu;
label_750ecc:
    // 0x750ecc: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x750eccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x750ed0: 0x8ce72d24  lw          $a3, 0x2D24($a3)
    ctx->pc = 0x750ed0u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912D24u));
    // 0x750ed4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x750ed4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750ed8: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x750ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x750edc: 0xc1d424a  jal         func_750928
    ctx->pc = 0x750EDCu;
    SET_GPR_U32(ctx, 31, 0x750EE4u);
    ctx->pc = 0x750EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750EDCu;
    // 0x750ee0: 0x24050038  addiu       $a1, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750928u, 0x750EDCu, 0x750EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750EE4u;
label_750ee4:
    // 0x750ee4: 0xde2b00a0  ld          $t3, 0xA0($s1)
    ctx->pc = 0x750ee4u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x750ee8: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x750ee8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x750eec: 0xde270020  ld          $a3, 0x20($s1)
    ctx->pc = 0x750eecu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x750ef0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x750ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750ef4: 0xde290060  ld          $t1, 0x60($s1)
    ctx->pc = 0x750ef4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x750ef8: 0x1701824  and         $v1, $t3, $s0
    ctx->pc = 0x750ef8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) & GPR_U64(ctx, 16));
    // 0x750efc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x750efcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x750f00: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x750f00u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x750f04: 0xf04024  and         $t0, $a3, $s0
    ctx->pc = 0x750f04u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) & GPR_U64(ctx, 16));
    // 0x750f08: 0x1305024  and         $t2, $t1, $s0
    ctx->pc = 0x750f08u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) & GPR_U64(ctx, 16));
    // 0x750f0c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x750f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x750f10: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x750f10u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x750f14: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x750f14u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x750f18: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x750f18u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x750f1c: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x750f1cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x750f20: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x750f20u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x750f24: 0xb583f  dsra32      $t3, $t3, 0
    ctx->pc = 0x750f24u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 0));
    // 0x750f28: 0x24c6d300  addiu       $a2, $a2, -0x2D00
    ctx->pc = 0x750f28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955776));
    // 0x750f2c: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x750f2cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x750f30: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x750f30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x750f34: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x750F34u;
    SET_GPR_U32(ctx, 31, 0x750F3Cu);
    ctx->pc = 0x750F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750F34u;
    // 0x750f38: 0xaf8255b4  sw          $v0, 0x55B4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21940), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x750F34u, 0x750F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750F3Cu;
label_750f3c:
    // 0x750f3c: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x750f3cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x750f40: 0x8ce72d24  lw          $a3, 0x2D24($a3)
    ctx->pc = 0x750f40u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912D24u));
    // 0x750f44: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x750f44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750f48: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x750f48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x750f4c: 0xc1d424a  jal         func_750928
    ctx->pc = 0x750F4Cu;
    SET_GPR_U32(ctx, 31, 0x750F54u);
    ctx->pc = 0x750F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750F4Cu;
    // 0x750f50: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750928u, 0x750F4Cu, 0x750F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750F54u;
label_750f54:
    // 0x750f54: 0xde2b00a8  ld          $t3, 0xA8($s1)
    ctx->pc = 0x750f54u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 17), 168)));
    // 0x750f58: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x750f58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x750f5c: 0xde270028  ld          $a3, 0x28($s1)
    ctx->pc = 0x750f5cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x750f60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x750f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750f64: 0xde290068  ld          $t1, 0x68($s1)
    ctx->pc = 0x750f64u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x750f68: 0x1701824  and         $v1, $t3, $s0
    ctx->pc = 0x750f68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) & GPR_U64(ctx, 16));
    // 0x750f6c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x750f6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x750f70: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x750f70u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x750f74: 0xf04024  and         $t0, $a3, $s0
    ctx->pc = 0x750f74u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) & GPR_U64(ctx, 16));
    // 0x750f78: 0x1305024  and         $t2, $t1, $s0
    ctx->pc = 0x750f78u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) & GPR_U64(ctx, 16));
    // 0x750f7c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x750f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x750f80: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x750f80u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x750f84: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x750f84u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x750f88: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x750f88u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x750f8c: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x750f8cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x750f90: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x750f90u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x750f94: 0xb583f  dsra32      $t3, $t3, 0
    ctx->pc = 0x750f94u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 0));
    // 0x750f98: 0x24c6d328  addiu       $a2, $a2, -0x2CD8
    ctx->pc = 0x750f98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955816));
    // 0x750f9c: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x750f9cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x750fa0: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x750fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x750fa4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x750FA4u;
    SET_GPR_U32(ctx, 31, 0x750FACu);
    ctx->pc = 0x750FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750FA4u;
    // 0x750fa8: 0xaf8255b4  sw          $v0, 0x55B4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21940), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x750FA4u, 0x750FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750FACu;
label_750fac:
    // 0x750fac: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x750facu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x750fb0: 0x8ce72d24  lw          $a3, 0x2D24($a3)
    ctx->pc = 0x750fb0u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912D24u));
    // 0x750fb4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x750fb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750fb8: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x750fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x750fbc: 0xc1d424a  jal         func_750928
    ctx->pc = 0x750FBCu;
    SET_GPR_U32(ctx, 31, 0x750FC4u);
    ctx->pc = 0x750FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750FBCu;
    // 0x750fc0: 0x24050048  addiu       $a1, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750928u, 0x750FBCu, 0x750FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750FC4u;
label_750fc4:
    // 0x750fc4: 0xde2b00b0  ld          $t3, 0xB0($s1)
    ctx->pc = 0x750fc4u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x750fc8: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x750fc8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x750fcc: 0xde270030  ld          $a3, 0x30($s1)
    ctx->pc = 0x750fccu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x750fd0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x750fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x750fd4: 0xde290070  ld          $t1, 0x70($s1)
    ctx->pc = 0x750fd4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x750fd8: 0x1701824  and         $v1, $t3, $s0
    ctx->pc = 0x750fd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) & GPR_U64(ctx, 16));
    // 0x750fdc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x750fdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x750fe0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x750fe0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x750fe4: 0xf04024  and         $t0, $a3, $s0
    ctx->pc = 0x750fe4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) & GPR_U64(ctx, 16));
    // 0x750fe8: 0x1305024  and         $t2, $t1, $s0
    ctx->pc = 0x750fe8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) & GPR_U64(ctx, 16));
    // 0x750fec: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x750fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x750ff0: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x750ff0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x750ff4: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x750ff4u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x750ff8: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x750ff8u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x750ffc: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x750ffcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x751000: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x751000u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x751004: 0xb583f  dsra32      $t3, $t3, 0
    ctx->pc = 0x751004u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 0));
    // 0x751008: 0x24c6d350  addiu       $a2, $a2, -0x2CB0
    ctx->pc = 0x751008u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955856));
    // 0x75100c: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x75100cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x751010: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x751010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x751014: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x751014u;
    SET_GPR_U32(ctx, 31, 0x75101Cu);
    ctx->pc = 0x751018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751014u;
    // 0x751018: 0xaf8255b4  sw          $v0, 0x55B4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21940), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x751014u, 0x75101Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75101Cu;
label_75101c:
    // 0x75101c: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x75101cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x751020: 0x8ce72d24  lw          $a3, 0x2D24($a3)
    ctx->pc = 0x751020u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912D24u));
    // 0x751024: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x751024u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751028: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x751028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x75102c: 0xc1d424a  jal         func_750928
    ctx->pc = 0x75102Cu;
    SET_GPR_U32(ctx, 31, 0x751034u);
    ctx->pc = 0x751030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75102Cu;
    // 0x751030: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750928u, 0x75102Cu, 0x751034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751034u;
label_751034:
    // 0x751034: 0xde2b00b8  ld          $t3, 0xB8($s1)
    ctx->pc = 0x751034u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 17), 184)));
    // 0x751038: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x751038u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x75103c: 0xde270038  ld          $a3, 0x38($s1)
    ctx->pc = 0x75103cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x751040: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x751040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751044: 0xde290078  ld          $t1, 0x78($s1)
    ctx->pc = 0x751044u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 17), 120)));
    // 0x751048: 0x1701824  and         $v1, $t3, $s0
    ctx->pc = 0x751048u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) & GPR_U64(ctx, 16));
    // 0x75104c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x75104cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x751050: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x751050u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x751054: 0xf04024  and         $t0, $a3, $s0
    ctx->pc = 0x751054u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) & GPR_U64(ctx, 16));
    // 0x751058: 0x1305024  and         $t2, $t1, $s0
    ctx->pc = 0x751058u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) & GPR_U64(ctx, 16));
    // 0x75105c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x75105cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x751060: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x751060u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x751064: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x751064u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x751068: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x751068u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x75106c: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x75106cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x751070: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x751070u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x751074: 0xb583f  dsra32      $t3, $t3, 0
    ctx->pc = 0x751074u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 0));
    // 0x751078: 0x24c6d378  addiu       $a2, $a2, -0x2C88
    ctx->pc = 0x751078u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955896));
    // 0x75107c: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x75107cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x751080: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x751080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x751084: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x751084u;
    SET_GPR_U32(ctx, 31, 0x75108Cu);
    ctx->pc = 0x751088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751084u;
    // 0x751088: 0xaf8255b4  sw          $v0, 0x55B4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21940), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x751084u, 0x75108Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75108Cu;
label_75108c:
    // 0x75108c: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x75108cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x751090: 0x8ce72d24  lw          $a3, 0x2D24($a3)
    ctx->pc = 0x751090u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912D24u));
    // 0x751094: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x751094u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751098: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x751098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x75109c: 0xc1d424a  jal         func_750928
    ctx->pc = 0x75109Cu;
    SET_GPR_U32(ctx, 31, 0x7510A4u);
    ctx->pc = 0x7510A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75109Cu;
    // 0x7510a0: 0x24050058  addiu       $a1, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750928u, 0x75109Cu, 0x7510A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7510A4u;
label_7510a4:
    // 0x7510a4: 0xde2b00d0  ld          $t3, 0xD0($s1)
    ctx->pc = 0x7510a4u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 17), 208)));
    // 0x7510a8: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x7510a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x7510ac: 0xde2700c0  ld          $a3, 0xC0($s1)
    ctx->pc = 0x7510acu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 17), 192)));
    // 0x7510b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7510b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7510b4: 0xde2900c8  ld          $t1, 0xC8($s1)
    ctx->pc = 0x7510b4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 17), 200)));
    // 0x7510b8: 0x1701824  and         $v1, $t3, $s0
    ctx->pc = 0x7510b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) & GPR_U64(ctx, 16));
    // 0x7510bc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7510bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7510c0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x7510c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x7510c4: 0xf04024  and         $t0, $a3, $s0
    ctx->pc = 0x7510c4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) & GPR_U64(ctx, 16));
    // 0x7510c8: 0x1305024  and         $t2, $t1, $s0
    ctx->pc = 0x7510c8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) & GPR_U64(ctx, 16));
    // 0x7510cc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7510ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x7510d0: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x7510d0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x7510d4: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x7510d4u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x7510d8: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x7510d8u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x7510dc: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x7510dcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x7510e0: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x7510e0u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x7510e4: 0xb583f  dsra32      $t3, $t3, 0
    ctx->pc = 0x7510e4u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 0));
    // 0x7510e8: 0x24c6d3a0  addiu       $a2, $a2, -0x2C60
    ctx->pc = 0x7510e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955936));
    // 0x7510ec: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x7510ecu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x7510f0: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x7510f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x7510f4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x7510F4u;
    SET_GPR_U32(ctx, 31, 0x7510FCu);
    ctx->pc = 0x7510F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7510F4u;
    // 0x7510f8: 0xaf8255b4  sw          $v0, 0x55B4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21940), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x7510F4u, 0x7510FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7510FCu;
label_7510fc:
    // 0x7510fc: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x7510fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x751100: 0x8ce72d24  lw          $a3, 0x2D24($a3)
    ctx->pc = 0x751100u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912D24u));
    // 0x751104: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x751104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751108: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x751108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x75110c: 0xc1d424a  jal         func_750928
    ctx->pc = 0x75110Cu;
    SET_GPR_U32(ctx, 31, 0x751114u);
    ctx->pc = 0x751110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75110Cu;
    // 0x751110: 0x24050060  addiu       $a1, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750928u, 0x75110Cu, 0x751114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751114u;
label_751114:
    // 0x751114: 0xde2b00f0  ld          $t3, 0xF0($s1)
    ctx->pc = 0x751114u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x751118: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x751118u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x75111c: 0xde2700d8  ld          $a3, 0xD8($s1)
    ctx->pc = 0x75111cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 17), 216)));
    // 0x751120: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x751120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751124: 0xde2900e0  ld          $t1, 0xE0($s1)
    ctx->pc = 0x751124u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 17), 224)));
    // 0x751128: 0x1701824  and         $v1, $t3, $s0
    ctx->pc = 0x751128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) & GPR_U64(ctx, 16));
    // 0x75112c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x75112cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x751130: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x751130u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x751134: 0xf04024  and         $t0, $a3, $s0
    ctx->pc = 0x751134u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) & GPR_U64(ctx, 16));
    // 0x751138: 0x1305024  and         $t2, $t1, $s0
    ctx->pc = 0x751138u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) & GPR_U64(ctx, 16));
    // 0x75113c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x75113cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x751140: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x751140u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x751144: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x751144u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x751148: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x751148u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x75114c: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x75114cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x751150: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x751150u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x751154: 0xb583f  dsra32      $t3, $t3, 0
    ctx->pc = 0x751154u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 0));
    // 0x751158: 0x24c6d3c8  addiu       $a2, $a2, -0x2C38
    ctx->pc = 0x751158u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955976));
    // 0x75115c: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x75115cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x751160: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x751160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x751164: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x751164u;
    SET_GPR_U32(ctx, 31, 0x75116Cu);
    ctx->pc = 0x751168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751164u;
    // 0x751168: 0xaf8255b4  sw          $v0, 0x55B4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21940), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x751164u, 0x75116Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75116Cu;
label_75116c:
    // 0x75116c: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x75116cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x751170: 0x8ce72d24  lw          $a3, 0x2D24($a3)
    ctx->pc = 0x751170u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912D24u));
    // 0x751174: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x751174u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751178: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x751178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x75117c: 0xc1d424a  jal         func_750928
    ctx->pc = 0x75117Cu;
    SET_GPR_U32(ctx, 31, 0x751184u);
    ctx->pc = 0x751180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75117Cu;
    // 0x751180: 0x24050068  addiu       $a1, $zero, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750928u, 0x75117Cu, 0x751184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751184u;
label_751184:
    // 0x751184: 0xde2b0108  ld          $t3, 0x108($s1)
    ctx->pc = 0x751184u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 17), 264)));
    // 0x751188: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x751188u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x75118c: 0xde2700e8  ld          $a3, 0xE8($s1)
    ctx->pc = 0x75118cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 17), 232)));
    // 0x751190: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x751190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751194: 0xde290100  ld          $t1, 0x100($s1)
    ctx->pc = 0x751194u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 17), 256)));
    // 0x751198: 0x1701824  and         $v1, $t3, $s0
    ctx->pc = 0x751198u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) & GPR_U64(ctx, 16));
    // 0x75119c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x75119cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7511a0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x7511a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x7511a4: 0xf04024  and         $t0, $a3, $s0
    ctx->pc = 0x7511a4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) & GPR_U64(ctx, 16));
    // 0x7511a8: 0x1305024  and         $t2, $t1, $s0
    ctx->pc = 0x7511a8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) & GPR_U64(ctx, 16));
    // 0x7511ac: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7511acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x7511b0: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x7511b0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x7511b4: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x7511b4u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x7511b8: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x7511b8u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x7511bc: 0xb583f  dsra32      $t3, $t3, 0
    ctx->pc = 0x7511bcu;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 0));
    // 0x7511c0: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x7511c0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x7511c4: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x7511c4u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x7511c8: 0x24c6d3f0  addiu       $a2, $a2, -0x2C10
    ctx->pc = 0x7511c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956016));
    // 0x7511cc: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x7511ccu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x7511d0: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x7511d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x7511d4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x7511D4u;
    SET_GPR_U32(ctx, 31, 0x7511DCu);
    ctx->pc = 0x7511D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7511D4u;
    // 0x7511d8: 0xaf8255b4  sw          $v0, 0x55B4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21940), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x7511D4u, 0x7511DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7511DCu;
label_7511dc:
    // 0x7511dc: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x7511dcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x7511e0: 0x8ce72d24  lw          $a3, 0x2D24($a3)
    ctx->pc = 0x7511e0u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912D24u));
    // 0x7511e4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7511e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7511e8: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x7511e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7511ec: 0xc1d424a  jal         func_750928
    ctx->pc = 0x7511ECu;
    SET_GPR_U32(ctx, 31, 0x7511F4u);
    ctx->pc = 0x7511F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7511ECu;
    // 0x7511f0: 0x24050070  addiu       $a1, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750928u, 0x7511ECu, 0x7511F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7511F4u;
label_7511f4:
    // 0x7511f4: 0xde2b0118  ld          $t3, 0x118($s1)
    ctx->pc = 0x7511f4u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 17), 280)));
    // 0x7511f8: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x7511f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x7511fc: 0xde2700f8  ld          $a3, 0xF8($s1)
    ctx->pc = 0x7511fcu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 17), 248)));
    // 0x751200: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x751200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751204: 0xde290110  ld          $t1, 0x110($s1)
    ctx->pc = 0x751204u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 17), 272)));
    // 0x751208: 0x1701824  and         $v1, $t3, $s0
    ctx->pc = 0x751208u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) & GPR_U64(ctx, 16));
    // 0x75120c: 0xf04024  and         $t0, $a3, $s0
    ctx->pc = 0x75120cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) & GPR_U64(ctx, 16));
    // 0x751210: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x751210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x751214: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x751214u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x751218: 0x1308024  and         $s0, $t1, $s0
    ctx->pc = 0x751218u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 9) & GPR_U64(ctx, 16));
    // 0x75121c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x75121cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x751220: 0x10503c  dsll32      $t2, $s0, 0
    ctx->pc = 0x751220u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 16) << (32 + 0));
    // 0x751224: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x751224u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x751228: 0xb583f  dsra32      $t3, $t3, 0
    ctx->pc = 0x751228u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 0));
    // 0x75122c: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x75122cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x751230: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x751230u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x751234: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x751234u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x751238: 0x24c6d418  addiu       $a2, $a2, -0x2BE8
    ctx->pc = 0x751238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956056));
    // 0x75123c: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x75123cu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x751240: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x751240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x751244: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x751244u;
    SET_GPR_U32(ctx, 31, 0x75124Cu);
    ctx->pc = 0x751248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751244u;
    // 0x751248: 0xaf8255b4  sw          $v0, 0x55B4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21940), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x751244u, 0x75124Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75124Cu;
label_75124c:
    // 0x75124c: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x75124cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x751250: 0x8ce72d24  lw          $a3, 0x2D24($a3)
    ctx->pc = 0x751250u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912D24u));
    // 0x751254: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x751254u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751258: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x751258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x75125c: 0xc1d424a  jal         func_750928
    ctx->pc = 0x75125Cu;
    SET_GPR_U32(ctx, 31, 0x751264u);
    ctx->pc = 0x751260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75125Cu;
    // 0x751260: 0x24050078  addiu       $a1, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750928u, 0x75125Cu, 0x751264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751264u;
label_751264:
    // 0x751264: 0x8e290128  lw          $t1, 0x128($s1)
    ctx->pc = 0x751264u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 296)));
    // 0x751268: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x751268u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x75126c: 0x8e280124  lw          $t0, 0x124($s1)
    ctx->pc = 0x75126cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 292)));
    // 0x751270: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x751270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751274: 0x8e270120  lw          $a3, 0x120($s1)
    ctx->pc = 0x751274u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 288)));
    // 0x751278: 0x24c6d440  addiu       $a2, $a2, -0x2BC0
    ctx->pc = 0x751278u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956096));
    // 0x75127c: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x75127cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x751280: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x751280u;
    SET_GPR_U32(ctx, 31, 0x751288u);
    ctx->pc = 0x751284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751280u;
    // 0x751284: 0xaf8255b4  sw          $v0, 0x55B4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21940), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x751280u, 0x751288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751288u;
label_751288:
    // 0x751288: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x751288u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x75128c: 0x8ce72d24  lw          $a3, 0x2D24($a3)
    ctx->pc = 0x75128cu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912D24u));
    // 0x751290: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x751290u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751294: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x751294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x751298: 0xc1d424a  jal         func_750928
    ctx->pc = 0x751298u;
    SET_GPR_U32(ctx, 31, 0x7512A0u);
    ctx->pc = 0x75129Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751298u;
    // 0x75129c: 0x24050088  addiu       $a1, $zero, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750928u, 0x751298u, 0x7512A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7512A0u;
label_7512a0:
    // 0x7512a0: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x7512a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7512a4: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x7512a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x7512a8: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x7512a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7512ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7512acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7512b0: 0x24c6d468  addiu       $a2, $a2, -0x2B98
    ctx->pc = 0x7512b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956136));
    // 0x7512b4: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x7512b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x7512b8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x7512B8u;
    SET_GPR_U32(ctx, 31, 0x7512C0u);
    ctx->pc = 0x7512BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7512B8u;
    // 0x7512bc: 0xaf8255b4  sw          $v0, 0x55B4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21940), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x7512B8u, 0x7512C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7512C0u;
label_7512c0:
    // 0x7512c0: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x7512c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x7512c4: 0x8ce72d24  lw          $a3, 0x2D24($a3)
    ctx->pc = 0x7512c4u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912D24u));
    // 0x7512c8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7512c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7512cc: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x7512ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7512d0: 0xc1d424a  jal         func_750928
    ctx->pc = 0x7512D0u;
    SET_GPR_U32(ctx, 31, 0x7512D8u);
    ctx->pc = 0x7512D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7512D0u;
    // 0x7512d4: 0x24050090  addiu       $a1, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750928u, 0x7512D0u, 0x7512D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7512D8u;
label_7512d8:
    // 0x7512d8: 0xde2600e8  ld          $a2, 0xE8($s1)
    ctx->pc = 0x7512d8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 17), 232)));
    // 0x7512dc: 0x3c038fff  lui         $v1, 0x8FFF
    ctx->pc = 0x7512dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36863 << 16));
    // 0x7512e0: 0x3c050098  lui         $a1, 0x98
    ctx->pc = 0x7512e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)152 << 16));
    // 0x7512e4: 0x3c040000  lui         $a0, 0x0
    ctx->pc = 0x7512e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)0 << 16));
    // 0x7512e8: 0x6803c  dsll32      $s0, $a2, 0
    ctx->pc = 0x7512e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) << (32 + 0));
    // 0x7512ec: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x7512ecu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x7512f0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7512f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7512f4: 0x24a54000  addiu       $a1, $a1, 0x4000
    ctx->pc = 0x7512f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16384));
    // 0x7512f8: 0x24846000  addiu       $a0, $a0, 0x6000
    ctx->pc = 0x7512f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24576));
    // 0x7512fc: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x7512fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x751300: 0xa49021  addu        $s2, $a1, $a0
    ctx->pc = 0x751300u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x751304: 0x2c633fff  sltiu       $v1, $v1, 0x3FFF
    ctx->pc = 0x751304u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16383) ? 1 : 0);
    // 0x751308: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x751308u;
    {
        const bool branch_taken_0x751308 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x75130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751308u;
        // 0x75130c: 0xaf8255b4  sw          $v0, 0x55B4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21940), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751308) {
            ctx->pc = 0x75131Cu;
            goto label_75131c;
        }
    }
    ctx->pc = 0x751310u;
    // 0x751310: 0x3c127000  lui         $s2, 0x7000
    ctx->pc = 0x751310u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)28672 << 16));
    // 0x751314: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x751314u;
    {
        const bool branch_taken_0x751314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x751318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751314u;
        // 0x751318: 0x36524000  ori         $s2, $s2, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x751314) {
            ctx->pc = 0x751330u;
            goto label_751330;
        }
    }
    ctx->pc = 0x75131Cu;
label_75131c:
    // 0x75131c: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x75131cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x751320: 0x26034000  addiu       $v1, $s0, 0x4000
    ctx->pc = 0x751320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 16384));
    // 0x751324: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x751324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x751328: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x751328u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x75132c: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x75132cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_751330:
    // 0x751330: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x751330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x751334: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x751334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751338: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x751338u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75133c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x75133Cu;
    SET_GPR_U32(ctx, 31, 0x751344u);
    ctx->pc = 0x751340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75133Cu;
    // 0x751340: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x75133Cu, 0x751344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751344u;
label_751344:
    // 0x751344: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x751344u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751348: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x751348u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75134c: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x75134cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x751350: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x751350u;
    {
        const bool branch_taken_0x751350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x751354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751350u;
        // 0x751354: 0x3c160090  lui         $s6, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751350) {
            ctx->pc = 0x75142Cu;
            goto label_75142c;
        }
    }
    ctx->pc = 0x751358u;
    // 0x751358: 0x3c020099  lui         $v0, 0x99
    ctx->pc = 0x751358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)153 << 16));
    // 0x75135c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x75135cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x751360: 0x245ea000  addiu       $fp, $v0, -0x6000
    ctx->pc = 0x751360u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942720));
    // 0x751364: 0x2474a490  addiu       $s4, $v1, -0x5B70
    ctx->pc = 0x751364u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943888));
    // 0x751368: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x751368u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x75136c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x75136cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_751370:
    // 0x751370: 0x2e3102b  sltu        $v0, $s7, $v1
    ctx->pc = 0x751370u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x751374: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x751374u;
    {
        const bool branch_taken_0x751374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x751378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751374u;
        // 0x751378: 0x7e102b  sltu        $v0, $v1, $fp (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x751374) {
            ctx->pc = 0x751390u;
            goto label_751390;
        }
    }
    ctx->pc = 0x75137Cu;
    // 0x75137c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x75137Cu;
    {
        const bool branch_taken_0x75137c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x751380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75137Cu;
        // 0x751380: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75137c) {
            ctx->pc = 0x751390u;
            goto label_751390;
        }
    }
    ctx->pc = 0x751384u;
    // 0x751384: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x751384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x751388: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x751388u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x75138c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x75138cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_751390:
    // 0x751390: 0x2e220006  sltiu       $v0, $s1, 0x6
    ctx->pc = 0x751390u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x751394: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x751394u;
    {
        const bool branch_taken_0x751394 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x751394) {
            ctx->pc = 0x751398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x751394u;
            // 0x751398: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x751420u;
            goto label_751420;
        }
    }
    ctx->pc = 0x75139Cu;
    // 0x75139c: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x75139cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x7513a0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7513a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7513a4: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x7513a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7513a8: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x7513a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x7513ac: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x7513acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7513b0: 0x26c6d480  addiu       $a2, $s6, -0x2B80
    ctx->pc = 0x7513b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 4294956160));
    // 0x7513b4: 0x8fa90028  lw          $t1, 0x28($sp)
    ctx->pc = 0x7513b4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x7513b8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x7513b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x7513bc: 0x8faa002c  lw          $t2, 0x2C($sp)
    ctx->pc = 0x7513bcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x7513c0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7513c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7513c4: 0x8fab0030  lw          $t3, 0x30($sp)
    ctx->pc = 0x7513c4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7513c8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x7513C8u;
    SET_GPR_U32(ctx, 31, 0x7513D0u);
    ctx->pc = 0x7513CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7513C8u;
    // 0x7513cc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x7513C8u, 0x7513D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7513D0u;
label_7513d0:
    // 0x7513d0: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x7513d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7513d4: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x7513d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7513d8: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x7513d8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x7513dc: 0x8ce72d24  lw          $a3, 0x2D24($a3)
    ctx->pc = 0x7513dcu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912D24u));
    // 0x7513e0: 0xc1d424a  jal         func_750928
    ctx->pc = 0x7513E0u;
    SET_GPR_U32(ctx, 31, 0x7513E8u);
    ctx->pc = 0x7513E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7513E0u;
    // 0x7513e4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750928u, 0x7513E0u, 0x7513E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7513E8u;
label_7513e8:
    // 0x7513e8: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x7513e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7513ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7513ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7513f0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7513f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7513f4: 0xac222d24  sw          $v0, 0x2D24($at)
    ctx->pc = 0x7513f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912D24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D24u, _value); } while (0);
    // 0x7513f8: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x7513f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7513fc: 0x24830008  addiu       $v1, $a0, 0x8
    ctx->pc = 0x7513fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x751400: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x751400u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x751404: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x751404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751408: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x751408u;
    SET_GPR_U32(ctx, 31, 0x751410u);
    ctx->pc = 0x75140Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751408u;
    // 0x75140c: 0xafa30040  sw          $v1, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x751408u, 0x751410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751410u;
label_751410:
    // 0x751410: 0x2e630007  sltiu       $v1, $s3, 0x7
    ctx->pc = 0x751410u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x751414: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x751414u;
    {
        const bool branch_taken_0x751414 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x751414) {
            ctx->pc = 0x75142Cu;
            goto label_75142c;
        }
    }
    ctx->pc = 0x75141Cu;
    // 0x75141c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x75141cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_751420:
    // 0x751420: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x751420u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x751424: 0x5440ffd2  bnel        $v0, $zero, . + 4 + (-0x2E << 2)
    ctx->pc = 0x751424u;
    {
        const bool branch_taken_0x751424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x751424) {
            ctx->pc = 0x751428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x751424u;
            // 0x751428: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x751370u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_751370;
        }
    }
    ctx->pc = 0x75142Cu;
label_75142c:
    // 0x75142c: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x75142Cu;
    {
        const bool branch_taken_0x75142c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x751430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75142Cu;
        // 0x751430: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75142c) {
            ctx->pc = 0x751484u;
            goto label_751484;
        }
    }
    ctx->pc = 0x751434u;
    // 0x751434: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x751434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x751438: 0x2470a490  addiu       $s0, $v1, -0x5B70
    ctx->pc = 0x751438u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943888));
    // 0x75143c: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x75143cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x751440: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x751440u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x751444: 0x26c6d480  addiu       $a2, $s6, -0x2B80
    ctx->pc = 0x751444u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 4294956160));
    // 0x751448: 0x8fa90028  lw          $t1, 0x28($sp)
    ctx->pc = 0x751448u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x75144c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75144cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751450: 0x8faa002c  lw          $t2, 0x2C($sp)
    ctx->pc = 0x751450u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x751454: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x751454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x751458: 0x8fab0030  lw          $t3, 0x30($sp)
    ctx->pc = 0x751458u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x75145c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x75145Cu;
    SET_GPR_U32(ctx, 31, 0x751464u);
    ctx->pc = 0x751460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75145Cu;
    // 0x751460: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x75145Cu, 0x751464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751464u;
label_751464:
    // 0x751464: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x751464u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x751468: 0x8ce72d24  lw          $a3, 0x2D24($a3)
    ctx->pc = 0x751468u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912D24u));
    // 0x75146c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x75146cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751470: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x751470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x751474: 0xc1d424a  jal         func_750928
    ctx->pc = 0x751474u;
    SET_GPR_U32(ctx, 31, 0x75147Cu);
    ctx->pc = 0x751478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751474u;
    // 0x751478: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750928u, 0x751474u, 0x75147Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75147Cu;
label_75147c:
    // 0x75147c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x75147cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x751480: 0xac222d24  sw          $v0, 0x2D24($at)
    ctx->pc = 0x751480u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912D24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D24u, _value); } while (0);
label_751484:
    // 0x751484: 0xc1ecc88  jal         func_7B3220
    ctx->pc = 0x751484u;
    SET_GPR_U32(ctx, 31, 0x75148Cu);
    ctx->pc = 0x751488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751484u;
    // 0x751488: 0x8f8455b4  lw          $a0, 0x55B4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21940)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3220u, 0x751484u, 0x75148Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75148Cu;
label_75148c:
    // 0x75148c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x75148cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x751490: 0xac222d24  sw          $v0, 0x2D24($at)
    ctx->pc = 0x751490u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912D24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D24u, _value); } while (0);
    // 0x751494: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x751494u;
    SET_GPR_U32(ctx, 31, 0x75149Cu);
    ctx->pc = 0x751498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751494u;
    // 0x751498: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x751494u, 0x75149Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75149Cu;
label_75149c:
    // 0x75149c: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x75149Cu;
    SET_GPR_U32(ctx, 31, 0x7514A4u);
    ctx->pc = 0x7514A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75149Cu;
    // 0x7514a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x75149Cu, 0x7514A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7514A4u;
label_7514a4:
    // 0x7514a4: 0xc1f0446  jal         func_7C1118
    ctx->pc = 0x7514A4u;
    SET_GPR_U32(ctx, 31, 0x7514ACu);
    ctx->pc = 0x7C1118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1118u, 0x7514A4u, 0x7514ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7514ACu;
label_7514ac:
    // 0x7514ac: 0x3c0501fb  lui         $a1, 0x1FB
    ctx->pc = 0x7514acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)507 << 16));
    // 0x7514b0: 0xc1ecbbc  jal         func_7B2EF0
    ctx->pc = 0x7514B0u;
    SET_GPR_U32(ctx, 31, 0x7514B8u);
    ctx->pc = 0x7514B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7514B0u;
    // 0x7514b4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2EF0u, 0x7514B0u, 0x7514B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7514B8u;
label_7514b8:
    // 0x7514b8: 0xc1ecb82  jal         func_7B2E08
    ctx->pc = 0x7514B8u;
    SET_GPR_U32(ctx, 31, 0x7514C0u);
    ctx->pc = 0x7514BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7514B8u;
    // 0x7514bc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2E08u, 0x7514B8u, 0x7514C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7514C0u;
label_7514c0:
    // 0x7514c0: 0xc1efd82  jal         func_7BF608
    ctx->pc = 0x7514C0u;
    SET_GPR_U32(ctx, 31, 0x7514C8u);
    ctx->pc = 0x7BF608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF608u, 0x7514C0u, 0x7514C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7514C8u;
label_7514c8:
    // 0x7514c8: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x7514C8u;
    SET_GPR_U32(ctx, 31, 0x7514D0u);
    ctx->pc = 0x7514CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7514C8u;
    // 0x7514cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x7514C8u, 0x7514D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7514D0u;
label_7514d0:
    // 0x7514d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7514d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7514d4: 0xc1ee890  jal         func_7BA240
    ctx->pc = 0x7514D4u;
    SET_GPR_U32(ctx, 31, 0x7514DCu);
    ctx->pc = 0x7514D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7514D4u;
    // 0x7514d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BA240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BA240u, 0x7514D4u, 0x7514DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7514DCu;
label_7514dc:
    // 0x7514dc: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x7514DCu;
    {
        const bool branch_taken_0x7514dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7514E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7514DCu;
        // 0x7514e0: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7514dc) {
            ctx->pc = 0x751560u;
            goto label_751560;
        }
    }
    ctx->pc = 0x7514E4u;
    // 0x7514e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7514e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7514e8: 0x24c6a708  addiu       $a2, $a2, -0x58F8
    ctx->pc = 0x7514e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944520));
    // 0x7514ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7514ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7514f0: 0xc1ee8f2  jal         func_7BA3C8
    ctx->pc = 0x7514F0u;
    SET_GPR_U32(ctx, 31, 0x7514F8u);
    ctx->pc = 0x7514F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7514F0u;
    // 0x7514f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BA3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BA3C8u, 0x7514F0u, 0x7514F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7514F8u;
label_7514f8:
    // 0x7514f8: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x7514f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x7514fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7514fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751500: 0x24c6d4a8  addiu       $a2, $a2, -0x2B58
    ctx->pc = 0x751500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956200));
    // 0x751504: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x751504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751508: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x751508u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x75150c: 0x24080600  addiu       $t0, $zero, 0x600
    ctx->pc = 0x75150cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x751510: 0xc1ee944  jal         func_7BA510
    ctx->pc = 0x751510u;
    SET_GPR_U32(ctx, 31, 0x751518u);
    ctx->pc = 0x751514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751510u;
    // 0x751514: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BA510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BA510u, 0x751510u, 0x751518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751518u;
label_751518:
    // 0x751518: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x751518u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75151c: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x75151Cu;
    {
        const bool branch_taken_0x75151c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x751520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75151Cu;
        // 0x751520: 0x8f908360  lw          $s0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75151c) {
            ctx->pc = 0x751554u;
            goto label_751554;
        }
    }
    ctx->pc = 0x751524u;
    // 0x751524: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x751524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751528: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x751528u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x75152c: 0xc1eea68  jal         func_7BA9A0
    ctx->pc = 0x75152Cu;
    SET_GPR_U32(ctx, 31, 0x751534u);
    ctx->pc = 0x751530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75152Cu;
    // 0x751530: 0x26051c28  addiu       $a1, $s0, 0x1C28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 7208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BA9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BA9A0u, 0x75152Cu, 0x751534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751534u;
label_751534:
    // 0x751534: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x751534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751538: 0x26051c34  addiu       $a1, $s0, 0x1C34
    ctx->pc = 0x751538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 7220));
    // 0x75153c: 0xc1eea68  jal         func_7BA9A0
    ctx->pc = 0x75153Cu;
    SET_GPR_U32(ctx, 31, 0x751544u);
    ctx->pc = 0x751540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75153Cu;
    // 0x751540: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BA9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BA9A0u, 0x75153Cu, 0x751544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751544u;
label_751544:
    // 0x751544: 0xc1ee9b8  jal         func_7BA6E0
    ctx->pc = 0x751544u;
    SET_GPR_U32(ctx, 31, 0x75154Cu);
    ctx->pc = 0x751548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751544u;
    // 0x751548: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BA6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BA6E0u, 0x751544u, 0x75154Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75154Cu;
label_75154c:
    // 0x75154c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x75154Cu;
    {
        const bool branch_taken_0x75154c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x75154c) {
            ctx->pc = 0x751560u;
            goto label_751560;
        }
    }
    ctx->pc = 0x751554u;
label_751554:
    // 0x751554: 0xc1ee9b8  jal         func_7BA6E0
    ctx->pc = 0x751554u;
    SET_GPR_U32(ctx, 31, 0x75155Cu);
    ctx->pc = 0x751558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751554u;
    // 0x751558: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BA6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BA6E0u, 0x751554u, 0x75155Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75155Cu;
label_75155c:
    // 0x75155c: 0x0  nop
    ctx->pc = 0x75155cu;
    // NOP
label_751560:
    // 0x751560: 0x0  nop
    ctx->pc = 0x751560u;
    // NOP
    // 0x751564: 0x0  nop
    ctx->pc = 0x751564u;
    // NOP
    // 0x751568: 0x0  nop
    ctx->pc = 0x751568u;
    // NOP
    // 0x75156c: 0x0  nop
    ctx->pc = 0x75156cu;
    // NOP
    // 0x751570: 0x0  nop
    ctx->pc = 0x751570u;
    // NOP
    // 0x751574: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x751574u;
    {
        const bool branch_taken_0x751574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x751574) {
            ctx->pc = 0x751560u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_751560;
        }
    }
    ctx->pc = 0x75157Cu;
label_75157c:
    // 0x75157c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x75157cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x751580: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x751580u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x751584: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x751584u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x751588: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x751588u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x75158c: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x75158cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x751590: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x751590u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x751594: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x751594u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x751598: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x751598u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x75159c: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x75159cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7515a0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x7515a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7515a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7515A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7515A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7515A4u;
        // 0x7515a8: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7515A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7515ACu;
    // 0x7515ac: 0x0  nop
    ctx->pc = 0x7515acu;
    // NOP
    // 0x7515b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7515b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7515b4: 0x9383cf90  lbu         $v1, -0x3070($gp)
    ctx->pc = 0x7515b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954896)));
    // 0x7515b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7515b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7515bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7515bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7515c0: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x7515c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x7515c4: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x7515C4u;
    {
        const bool branch_taken_0x7515c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7515C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7515C4u;
        // 0x7515c8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7515c4) {
            ctx->pc = 0x75172Cu;
            goto label_75172c;
        }
    }
    ctx->pc = 0x7515CCu;
    // 0x7515cc: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x7515ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x7515d0: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x7515D0u;
    {
        const bool branch_taken_0x7515d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7515D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7515D0u;
        // 0x7515d4: 0x306200fd  andi        $v0, $v1, 0xFD (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7515d0) {
            ctx->pc = 0x75167Cu;
            goto label_75167c;
        }
    }
    ctx->pc = 0x7515D8u;
    // 0x7515d8: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x7515D8u;
    SET_GPR_U32(ctx, 31, 0x7515E0u);
    ctx->pc = 0x7515DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7515D8u;
    // 0x7515dc: 0xa382cf90  sb          $v0, -0x3070($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954896), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x7515D8u, 0x7515E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7515E0u;
label_7515e0:
    // 0x7515e0: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x7515E0u;
    SET_GPR_U32(ctx, 31, 0x7515E8u);
    ctx->pc = 0x7515E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7515E0u;
    // 0x7515e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x7515E0u, 0x7515E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7515E8u;
label_7515e8:
    // 0x7515e8: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x7515E8u;
    SET_GPR_U32(ctx, 31, 0x7515F0u);
    ctx->pc = 0x7515ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7515E8u;
    // 0x7515ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x7515E8u, 0x7515F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7515F0u;
label_7515f0:
    // 0x7515f0: 0xc1f0446  jal         func_7C1118
    ctx->pc = 0x7515F0u;
    SET_GPR_U32(ctx, 31, 0x7515F8u);
    ctx->pc = 0x7C1118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1118u, 0x7515F0u, 0x7515F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7515F8u;
label_7515f8:
    // 0x7515f8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7515f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7515fc: 0x8c42f3b0  lw          $v0, -0xC50($v0)
    ctx->pc = 0x7515fcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90F3B0u));
    // 0x751600: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x751600u;
    {
        const bool branch_taken_0x751600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x751600) {
            ctx->pc = 0x751604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x751600u;
            // 0x751604: 0x3c0201fb  lui         $v0, 0x1FB (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)507 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x751608u;
            goto label_751608;
        }
    }
    ctx->pc = 0x751608u;
label_751608:
    // 0x751608: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x751608u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x75160c: 0xac222d24  sw          $v0, 0x2D24($at)
    ctx->pc = 0x75160cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912D24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D24u, _value); } while (0);
    // 0x751610: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x751610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x751614: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x751614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x751618: 0x240500b4  addiu       $a1, $zero, 0xB4
    ctx->pc = 0x751618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x75161c: 0xa78255b0  sh          $v0, 0x55B0($gp)
    ctx->pc = 0x75161cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 21936), (uint16_t)GPR_U32(ctx, 2));
    // 0x751620: 0x24040096  addiu       $a0, $zero, 0x96
    ctx->pc = 0x751620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x751624: 0xa78355b2  sh          $v1, 0x55B2($gp)
    ctx->pc = 0x751624u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 21938), (uint16_t)GPR_U32(ctx, 3));
    // 0x751628: 0xc1d4240  jal         func_750900
    ctx->pc = 0x751628u;
    SET_GPR_U32(ctx, 31, 0x751630u);
    ctx->pc = 0x75162Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751628u;
    // 0x75162c: 0x24060096  addiu       $a2, $zero, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750900u, 0x751628u, 0x751630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751630u;
label_751630:
    // 0x751630: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x751630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x751634: 0x3403b800  ori         $v1, $zero, 0xB800
    ctx->pc = 0x751634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)47104);
    // 0x751638: 0x31c78  dsll        $v1, $v1, 17
    ctx->pc = 0x751638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 17);
    // 0x75163c: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x75163cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x751640: 0x8c45a3e0  lw          $a1, -0x5C20($v0)
    ctx->pc = 0x751640u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294943712)));
    // 0x751644: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x751644u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x751648: 0x8cc62d24  lw          $a2, 0x2D24($a2)
    ctx->pc = 0x751648u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912D24u));
    // 0x75164c: 0x2442a3e0  addiu       $v0, $v0, -0x5C20
    ctx->pc = 0x75164cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943712));
    // 0x751650: 0x30a57fff  andi        $a1, $a1, 0x7FFF
    ctx->pc = 0x751650u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32767);
    // 0x751654: 0xfc430050  sd          $v1, 0x50($v0)
    ctx->pc = 0x751654u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 80), GPR_U64(ctx, 3));
    // 0x751658: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x751658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75165c: 0xc1d42ec  jal         func_750BB0
    ctx->pc = 0x75165Cu;
    SET_GPR_U32(ctx, 31, 0x751664u);
    ctx->pc = 0x751660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75165Cu;
    // 0x751660: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750BB0u, 0x75165Cu, 0x751664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751664u;
label_751664:
    // 0x751664: 0x978455b0  lhu         $a0, 0x55B0($gp)
    ctx->pc = 0x751664u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 21936)));
    // 0x751668: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x751668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75166c: 0x978555b2  lhu         $a1, 0x55B2($gp)
    ctx->pc = 0x75166cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 21938)));
    // 0x751670: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x751670u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751674: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x751674u;
    {
        const bool branch_taken_0x751674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x751678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751674u;
        // 0x751678: 0xaf8255b4  sw          $v0, 0x55B4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21940), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751674) {
            ctx->pc = 0x751694u;
            goto label_751694;
        }
    }
    ctx->pc = 0x75167Cu;
label_75167c:
    // 0x75167c: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x75167Cu;
    {
        const bool branch_taken_0x75167c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x751680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75167Cu;
        // 0x751680: 0x978455b0  lhu         $a0, 0x55B0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 21936)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75167c) {
            ctx->pc = 0x7516B4u;
            goto label_7516b4;
        }
    }
    ctx->pc = 0x751684u;
    // 0x751684: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x751684u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751688: 0x978555b2  lhu         $a1, 0x55B2($gp)
    ctx->pc = 0x751688u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 21938)));
    // 0x75168c: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x75168cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x751690: 0x8ce72d24  lw          $a3, 0x2D24($a3)
    ctx->pc = 0x751690u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912D24u));
label_751694:
    // 0x751694: 0xc1d424a  jal         func_750928
    ctx->pc = 0x751694u;
    SET_GPR_U32(ctx, 31, 0x75169Cu);
    ctx->pc = 0x750928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750928u, 0x751694u, 0x75169Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75169Cu;
label_75169c:
    // 0x75169c: 0x978355b2  lhu         $v1, 0x55B2($gp)
    ctx->pc = 0x75169cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 21938)));
    // 0x7516a0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7516a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7516a4: 0xac222d24  sw          $v0, 0x2D24($at)
    ctx->pc = 0x7516a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912D24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D24u, _value); } while (0);
    // 0x7516a8: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x7516a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x7516ac: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x7516ACu;
    {
        const bool branch_taken_0x7516ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7516B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7516ACu;
        // 0x7516b0: 0xa78355b2  sh          $v1, 0x55B2($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 21938), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7516ac) {
            ctx->pc = 0x75172Cu;
            goto label_75172c;
        }
    }
    ctx->pc = 0x7516B4u;
label_7516b4:
    // 0x7516b4: 0xc1ecc88  jal         func_7B3220
    ctx->pc = 0x7516B4u;
    SET_GPR_U32(ctx, 31, 0x7516BCu);
    ctx->pc = 0x7516B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7516B4u;
    // 0x7516b8: 0x8f8455b4  lw          $a0, 0x55B4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21940)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3220u, 0x7516B4u, 0x7516BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7516BCu;
label_7516bc:
    // 0x7516bc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7516bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7516c0: 0xac222d24  sw          $v0, 0x2D24($at)
    ctx->pc = 0x7516c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912D24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D24u, _value); } while (0);
    // 0x7516c4: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x7516C4u;
    SET_GPR_U32(ctx, 31, 0x7516CCu);
    ctx->pc = 0x7516C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7516C4u;
    // 0x7516c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x7516C4u, 0x7516CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7516CCu;
label_7516cc:
    // 0x7516cc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7516ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7516d0: 0x8ca5f3b0  lw          $a1, -0xC50($a1)
    ctx->pc = 0x7516d0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x90F3B0u));
    // 0x7516d4: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7516D4u;
    {
        const bool branch_taken_0x7516d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7516D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7516D4u;
        // 0x7516d8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7516d4) {
            ctx->pc = 0x7516ECu;
            goto label_7516ec;
        }
    }
    ctx->pc = 0x7516DCu;
    // 0x7516dc: 0xc1ecbbc  jal         func_7B2EF0
    ctx->pc = 0x7516DCu;
    SET_GPR_U32(ctx, 31, 0x7516E4u);
    ctx->pc = 0x7516E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7516DCu;
    // 0x7516e0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2EF0u, 0x7516DCu, 0x7516E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7516E4u;
label_7516e4:
    // 0x7516e4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7516E4u;
    {
        const bool branch_taken_0x7516e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7516e4) {
            ctx->pc = 0x7516F4u;
            goto label_7516f4;
        }
    }
    ctx->pc = 0x7516ECu;
label_7516ec:
    // 0x7516ec: 0xc1ecbbc  jal         func_7B2EF0
    ctx->pc = 0x7516ECu;
    SET_GPR_U32(ctx, 31, 0x7516F4u);
    ctx->pc = 0x7516F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7516ECu;
    // 0x7516f0: 0x3c0501fb  lui         $a1, 0x1FB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)507 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2EF0u, 0x7516ECu, 0x7516F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7516F4u;
label_7516f4:
    // 0x7516f4: 0xc1ecb82  jal         func_7B2E08
    ctx->pc = 0x7516F4u;
    SET_GPR_U32(ctx, 31, 0x7516FCu);
    ctx->pc = 0x7516F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7516F4u;
    // 0x7516f8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2E08u, 0x7516F4u, 0x7516FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7516FCu;
label_7516fc:
    // 0x7516fc: 0xc1efd82  jal         func_7BF608
    ctx->pc = 0x7516FCu;
    SET_GPR_U32(ctx, 31, 0x751704u);
    ctx->pc = 0x7BF608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF608u, 0x7516FCu, 0x751704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751704u;
label_751704:
    // 0x751704: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x751704u;
    SET_GPR_U32(ctx, 31, 0x75170Cu);
    ctx->pc = 0x751708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751704u;
    // 0x751708: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x751704u, 0x75170Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75170Cu;
label_75170c:
    // 0x75170c: 0x0  nop
    ctx->pc = 0x75170cu;
    // NOP
label_751710:
    // 0x751710: 0x0  nop
    ctx->pc = 0x751710u;
    // NOP
    // 0x751714: 0x0  nop
    ctx->pc = 0x751714u;
    // NOP
    // 0x751718: 0x0  nop
    ctx->pc = 0x751718u;
    // NOP
    // 0x75171c: 0x0  nop
    ctx->pc = 0x75171cu;
    // NOP
    // 0x751720: 0x0  nop
    ctx->pc = 0x751720u;
    // NOP
    // 0x751724: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x751724u;
    {
        const bool branch_taken_0x751724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x751724) {
            ctx->pc = 0x751710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_751710;
        }
    }
    ctx->pc = 0x75172Cu;
label_75172c:
    // 0x75172c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x75172cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x751730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x751730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x751734: 0x3e00008  jr          $ra
    ctx->pc = 0x751734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x751738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751734u;
        // 0x751738: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x751734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75173Cu;
    // 0x75173c: 0x0  nop
    ctx->pc = 0x75173cu;
    // NOP
    // 0x751740: 0x27bd00d0  addiu       $sp, $sp, 0xD0
    ctx->pc = 0x751740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x751744: 0x0  nop
    ctx->pc = 0x751744u;
    // NOP
    // 0x751748: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x751748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x75174c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x75174cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751750: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x751750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x751754: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x751754u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x751758: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x751758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75175c: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x75175cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x751760: 0x2610a490  addiu       $s0, $s0, -0x5B70
    ctx->pc = 0x751760u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294943888));
    // 0x751764: 0x24a5d4d0  addiu       $a1, $a1, -0x2B30
    ctx->pc = 0x751764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956240));
    // 0x751768: 0x8cc80000  lw          $t0, 0x0($a2)
    ctx->pc = 0x751768u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x75176c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75176cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751770: 0x8cc90020  lw          $t1, 0x20($a2)
    ctx->pc = 0x751770u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x751774: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x751774u;
    SET_GPR_U32(ctx, 31, 0x75177Cu);
    ctx->pc = 0x751778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751774u;
    // 0x751778: 0x8cc70008  lw          $a3, 0x8($a2) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x751774u, 0x75177Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75177Cu;
label_75177c:
    // 0x75177c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x75177cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x751780: 0x94a52d2c  lhu         $a1, 0x2D2C($a1)
    ctx->pc = 0x751780u;
    SET_GPR_U32(ctx, 5, (uint16_t)FAST_READ16(0x912D2Cu));
    // 0x751784: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x751784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751788: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x751788u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x75178c: 0x8ce72d24  lw          $a3, 0x2D24($a3)
    ctx->pc = 0x75178cu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912D24u));
    // 0x751790: 0xc1d424a  jal         func_750928
    ctx->pc = 0x751790u;
    SET_GPR_U32(ctx, 31, 0x751798u);
    ctx->pc = 0x751794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751790u;
    // 0x751794: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750928u, 0x751790u, 0x751798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751798u;
label_751798:
    // 0x751798: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x751798u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x75179c: 0x8c632d2c  lw          $v1, 0x2D2C($v1)
    ctx->pc = 0x75179cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912D2Cu));
    // 0x7517a0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7517a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7517a4: 0xac222d24  sw          $v0, 0x2D24($at)
    ctx->pc = 0x7517a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912D24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D24u, _value); } while (0);
    // 0x7517a8: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x7517a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x7517ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7517acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7517b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7517b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7517b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7517b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7517b8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7517b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7517bc: 0xac232d2c  sw          $v1, 0x2D2C($at)
    ctx->pc = 0x7517bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912D2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D2Cu, _value); } while (0);
    // 0x7517c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7517C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7517C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7517C0u;
        // 0x7517c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7517C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7517C8u;
}
