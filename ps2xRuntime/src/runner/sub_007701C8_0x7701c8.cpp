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

// Function: sub_007701C8
// Address: 0x7701c8 - 0x7702b8
void sub_007701C8_0x7701c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007701C8_0x7701c8");
#endif

    switch (ctx->pc) {
        case 0x7701ecu: goto label_7701ec;
        case 0x7701f8u: goto label_7701f8;
        case 0x77020cu: goto label_77020c;
        case 0x770218u: goto label_770218;
        case 0x770220u: goto label_770220;
        case 0x770234u: goto label_770234;
        case 0x770244u: goto label_770244;
        case 0x770254u: goto label_770254;
        case 0x77025cu: goto label_77025c;
        default: break;
    }

    ctx->pc = 0x7701c8u;

    // 0x7701c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7701c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7701cc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7701ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7701d0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7701d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7701d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7701d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7701d8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7701d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7701dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7701dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7701e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7701e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7701e4: 0xc1524c2  jal         func_549308
    ctx->pc = 0x7701E4u;
    SET_GPR_U32(ctx, 31, 0x7701ECu);
    ctx->pc = 0x7701E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7701E4u;
    // 0x7701e8: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549308u, 0x7701E4u, 0x7701ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7701ECu;
label_7701ec:
    // 0x7701ec: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x7701ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7701f0: 0xc1f64f2  jal         func_7D93C8
    ctx->pc = 0x7701F0u;
    SET_GPR_U32(ctx, 31, 0x7701F8u);
    ctx->pc = 0x7701F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7701F0u;
    // 0x7701f4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93C8u, 0x7701F0u, 0x7701F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7701F8u;
label_7701f8:
    // 0x7701f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7701f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7701fc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7701fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x770200: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x770200u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770204: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x770204u;
    SET_GPR_U32(ctx, 31, 0x77020Cu);
    ctx->pc = 0x770208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770204u;
    // 0x770208: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x770204u, 0x77020Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77020Cu;
label_77020c:
    // 0x77020c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x77020cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770210: 0xc1f64f2  jal         func_7D93C8
    ctx->pc = 0x770210u;
    SET_GPR_U32(ctx, 31, 0x770218u);
    ctx->pc = 0x770214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770210u;
    // 0x770214: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93C8u, 0x770210u, 0x770218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770218u;
label_770218:
    // 0x770218: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x770218u;
    SET_GPR_U32(ctx, 31, 0x770220u);
    ctx->pc = 0x77021Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770218u;
    // 0x77021c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x770218u, 0x770220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770220u;
label_770220:
    // 0x770220: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x770220u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x770224: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x770224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770228: 0x24a58f88  addiu       $a1, $a1, -0x7078
    ctx->pc = 0x770228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938504));
    // 0x77022c: 0xc204e0c  jal         func_813830
    ctx->pc = 0x77022Cu;
    SET_GPR_U32(ctx, 31, 0x770234u);
    ctx->pc = 0x770230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77022Cu;
    // 0x770230: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813830u, 0x77022Cu, 0x770234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770234u;
label_770234:
    // 0x770234: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x770234u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770238: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x770238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77023c: 0xc1dc00c  jal         func_770030
    ctx->pc = 0x77023Cu;
    SET_GPR_U32(ctx, 31, 0x770244u);
    ctx->pc = 0x770240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77023Cu;
    // 0x770240: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770030u, 0x77023Cu, 0x770244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770244u;
label_770244:
    // 0x770244: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x770244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770248: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x770248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77024c: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x77024Cu;
    SET_GPR_U32(ctx, 31, 0x770254u);
    ctx->pc = 0x770250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77024Cu;
    // 0x770250: 0xaf82564c  sw          $v0, 0x564C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22092), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x77024Cu, 0x770254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770254u;
label_770254:
    // 0x770254: 0xc1dbffa  jal         func_76FFE8
    ctx->pc = 0x770254u;
    SET_GPR_U32(ctx, 31, 0x77025Cu);
    ctx->pc = 0x76FFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76FFE8u, 0x770254u, 0x77025Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77025Cu;
label_77025c:
    // 0x77025c: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x77025cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x770260: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x770260u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x770264: 0x24c3dae0  addiu       $v1, $a2, -0x2520
    ctx->pc = 0x770264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957792));
    // 0x770268: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x770268u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x77026c: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x77026cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x93DAF4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93DAF4u, _value); } while (0);
    // 0x770270: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x770270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x770274: 0xa4c0dae0  sh          $zero, -0x2520($a2)
    ctx->pc = 0x770274u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93DAE0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x93DAE0u, _value); } while (0);
    // 0x770278: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x770278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77027c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x77027cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x770280: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x770280u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x770284: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x770284u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x770288: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x770288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77028c: 0xac80db0c  sw          $zero, -0x24F4($a0)
    ctx->pc = 0x77028cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93DB0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93DB0Cu, _value); } while (0);
    // 0x770290: 0xac650010  sw          $a1, 0x10($v1)
    ctx->pc = 0x770290u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x93DAF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93DAF0u, _value); } while (0);
    // 0x770294: 0xa387d2fe  sb          $a3, -0x2D02($gp)
    ctx->pc = 0x770294u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955774), (uint8_t)GPR_U32(ctx, 7));
    // 0x770298: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x770298u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x77029c: 0xac222db8  sw          $v0, 0x2DB8($at)
    ctx->pc = 0x77029cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912DB8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912DB8u, _value); } while (0);
    // 0x7702a0: 0xa4600002  sh          $zero, 0x2($v1)
    ctx->pc = 0x7702a0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93DAE2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x93DAE2u, _value); } while (0);
    // 0x7702a4: 0xac670008  sw          $a3, 0x8($v1)
    ctx->pc = 0x7702a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x93DAE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93DAE8u, _value); } while (0);
    // 0x7702a8: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x7702a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93DAECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93DAECu, _value); } while (0);
    // 0x7702ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7702ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7702B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7702ACu;
        // 0x7702b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7702ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7702B4u;
    // 0x7702b4: 0x0  nop
    ctx->pc = 0x7702b4u;
    // NOP
}
