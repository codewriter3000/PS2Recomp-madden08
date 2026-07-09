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

// Function: FUN_00624620
// Address: 0x624620 - 0x624788
void FUN_00624620_0x624620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00624620_0x624620");
#endif

    switch (ctx->pc) {
        case 0x624654u: goto label_624654;
        case 0x624670u: goto label_624670;
        case 0x624680u: goto label_624680;
        case 0x624688u: goto label_624688;
        case 0x6246b8u: goto label_6246b8;
        case 0x6246c0u: goto label_6246c0;
        case 0x6246d8u: goto label_6246d8;
        case 0x6246e8u: goto label_6246e8;
        case 0x624738u: goto label_624738;
        default: break;
    }

    ctx->pc = 0x624620u;

    // 0x624620: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x624620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x624624: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x624624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x624628: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x624628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x62462c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x62462cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x624630: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x624630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x624634: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x624634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x624638: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x624638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x62463c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x62463cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x624640: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x624640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x624644: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x624644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x624648: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x624648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x62464c: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x62464Cu;
    SET_GPR_U32(ctx, 31, 0x624654u);
    ctx->pc = 0x624650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62464Cu;
    // 0x624650: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x62464Cu, 0x624654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624654u;
label_624654:
    // 0x624654: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x624654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624658: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x624658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x62465c: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x62465cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x624660: 0xa6030180  sh          $v1, 0x180($s0)
    ctx->pc = 0x624660u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 384), (uint16_t)GPR_U32(ctx, 3));
    // 0x624664: 0xa6020182  sh          $v0, 0x182($s0)
    ctx->pc = 0x624664u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 386), (uint16_t)GPR_U32(ctx, 2));
    // 0x624668: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x624668u;
    SET_GPR_U32(ctx, 31, 0x624670u);
    ctx->pc = 0x62466Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624668u;
    // 0x62466c: 0x26170130  addiu       $s7, $s0, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x624668u, 0x624670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624670u;
label_624670:
    // 0x624670: 0x2e0882d  daddu       $s1, $s7, $zero
    ctx->pc = 0x624670u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624674: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x624674u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624678: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x624678u;
    SET_GPR_U32(ctx, 31, 0x624680u);
    ctx->pc = 0x62467Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624678u;
    // 0x62467c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x624678u, 0x624680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624680u;
label_624680:
    // 0x624680: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x624680u;
    SET_GPR_U32(ctx, 31, 0x624688u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x624680u, 0x624688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624688u;
label_624688:
    // 0x624688: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x624688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x62468c: 0x2321821  addu        $v1, $s1, $s2
    ctx->pc = 0x62468cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x624690: 0x9045013d  lbu         $a1, 0x13D($v0)
    ctx->pc = 0x624690u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 317)));
    // 0x624694: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x624694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x624698: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x624698u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x62469c: 0x2e420005  sltiu       $v0, $s2, 0x5
    ctx->pc = 0x62469cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6246a0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6246A0u;
    {
        const bool branch_taken_0x6246a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6246A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6246A0u;
        // 0x6246a4: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6246a0) {
            ctx->pc = 0x624680u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_624680;
        }
    }
    ctx->pc = 0x6246A8u;
    // 0x6246a8: 0x261e0138  addiu       $fp, $s0, 0x138
    ctx->pc = 0x6246a8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 312));
    // 0x6246ac: 0x2e0a82d  daddu       $s5, $s7, $zero
    ctx->pc = 0x6246acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6246b0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6246b0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6246b4: 0x0  nop
    ctx->pc = 0x6246b4u;
    // NOP
label_6246b8:
    // 0x6246b8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6246b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6246bc: 0x2b29821  addu        $s3, $s5, $s2
    ctx->pc = 0x6246bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
label_6246c0:
    // 0x6246c0: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x6246c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6246c4: 0x92650000  lbu         $a1, 0x0($s3)
    ctx->pc = 0x6246c4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6246c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6246c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6246cc: 0x2a28821  addu        $s1, $s5, $v0
    ctx->pc = 0x6246ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x6246d0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6246D0u;
    SET_GPR_U32(ctx, 31, 0x6246D8u);
    ctx->pc = 0x6246D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6246D0u;
    // 0x6246d4: 0x305200ff  andi        $s2, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6246D0u, 0x6246D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6246D8u;
label_6246d8:
    // 0x6246d8: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x6246d8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6246dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6246dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6246e0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6246E0u;
    SET_GPR_U32(ctx, 31, 0x6246E8u);
    ctx->pc = 0x6246E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6246E0u;
    // 0x6246e4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6246E0u, 0x6246E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6246E8u;
label_6246e8:
    // 0x6246e8: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x6246e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6246ec: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x6246ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6246f0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6246f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6246f4: 0x0  nop
    ctx->pc = 0x6246f4u;
    // NOP
    // 0x6246f8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x6246F8u;
    {
        const bool branch_taken_0x6246f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6246FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6246F8u;
        // 0x6246fc: 0x2e440004  sltiu       $a0, $s2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6246f8) {
            ctx->pc = 0x624714u;
            goto label_624714;
        }
    }
    ctx->pc = 0x624700u;
    // 0x624700: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x624700u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x624704: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x624704u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x624708: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x624708u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x62470c: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x62470cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x624710: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x624710u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_624714:
    // 0x624714: 0x1480ffea  bnez        $a0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x624714u;
    {
        const bool branch_taken_0x624714 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x624718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624714u;
        // 0x624718: 0x2b29821  addu        $s3, $s5, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624714) {
            ctx->pc = 0x6246C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6246c0;
        }
    }
    ctx->pc = 0x62471Cu;
    // 0x62471c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x62471cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x624720: 0x12c2ffe5  beq         $s6, $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x624720u;
    {
        const bool branch_taken_0x624720 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x624724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624720u;
        // 0x624724: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624720) {
            ctx->pc = 0x6246B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6246b8;
        }
    }
    ctx->pc = 0x624728u;
    // 0x624728: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x624728u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62472c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x62472cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624730: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x624730u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624734: 0x0  nop
    ctx->pc = 0x624734u;
    // NOP
label_624738:
    // 0x624738: 0xd21021  addu        $v0, $a2, $s2
    ctx->pc = 0x624738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x62473c: 0xf21821  addu        $v1, $a3, $s2
    ctx->pc = 0x62473cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x624740: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x624740u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x624744: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x624744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x624748: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x624748u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x62474c: 0x2e420005  sltiu       $v0, $s2, 0x5
    ctx->pc = 0x62474cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x624750: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x624750u;
    {
        const bool branch_taken_0x624750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x624754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624750u;
        // 0x624754: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624750) {
            ctx->pc = 0x624738u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_624738;
        }
    }
    ctx->pc = 0x624758u;
    // 0x624758: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x624758u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x62475c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x62475cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x624760: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x624760u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x624764: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x624764u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x624768: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x624768u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62476c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x62476cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x624770: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x624770u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x624774: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x624774u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x624778: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x624778u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62477c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x62477cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x624780: 0x3e00008  jr          $ra
    ctx->pc = 0x624780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x624784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624780u;
        // 0x624784: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x624780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x624788u;
}
