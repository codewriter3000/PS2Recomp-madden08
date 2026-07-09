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

// Function: sub_00741870
// Address: 0x741870 - 0x741e50
void sub_00741870_0x741870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00741870_0x741870");
#endif

    switch (ctx->pc) {
        case 0x7418b0u: goto label_7418b0;
        case 0x7418d0u: goto label_7418d0;
        case 0x7418f0u: goto label_7418f0;
        case 0x741904u: goto label_741904;
        case 0x741910u: goto label_741910;
        case 0x741918u: goto label_741918;
        case 0x741920u: goto label_741920;
        case 0x741928u: goto label_741928;
        case 0x74198cu: goto label_74198c;
        case 0x7419d4u: goto label_7419d4;
        case 0x7419e8u: goto label_7419e8;
        case 0x7419f8u: goto label_7419f8;
        case 0x741a0cu: goto label_741a0c;
        case 0x741a78u: goto label_741a78;
        case 0x741a8cu: goto label_741a8c;
        case 0x741a98u: goto label_741a98;
        case 0x741aa0u: goto label_741aa0;
        case 0x741aa8u: goto label_741aa8;
        case 0x741ab0u: goto label_741ab0;
        case 0x741adcu: goto label_741adc;
        case 0x741b68u: goto label_741b68;
        case 0x741b7cu: goto label_741b7c;
        case 0x741b88u: goto label_741b88;
        case 0x741b90u: goto label_741b90;
        case 0x741b98u: goto label_741b98;
        case 0x741ba0u: goto label_741ba0;
        case 0x741bccu: goto label_741bcc;
        case 0x741c3cu: goto label_741c3c;
        case 0x741c58u: goto label_741c58;
        case 0x741c60u: goto label_741c60;
        case 0x741c8cu: goto label_741c8c;
        case 0x741ce8u: goto label_741ce8;
        case 0x741d00u: goto label_741d00;
        case 0x741d1cu: goto label_741d1c;
        case 0x741db8u: goto label_741db8;
        case 0x741dc8u: goto label_741dc8;
        case 0x741e00u: goto label_741e00;
        case 0x741e10u: goto label_741e10;
        case 0x741e40u: goto label_741e40;
        default: break;
    }

    ctx->pc = 0x741870u;

label_741870:
    // 0x741870: 0x27bdfb80  addiu       $sp, $sp, -0x480
    ctx->pc = 0x741870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966144));
    // 0x741874: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x741874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741878: 0x7fb20450  sq          $s2, 0x450($sp)
    ctx->pc = 0x741878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1104), GPR_VEC(ctx, 18));
    // 0x74187c: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x74187cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x741880: 0x7fb40430  sq          $s4, 0x430($sp)
    ctx->pc = 0x741880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1072), GPR_VEC(ctx, 20));
    // 0x741884: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x741884u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741888: 0x7fb00470  sq          $s0, 0x470($sp)
    ctx->pc = 0x741888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1136), GPR_VEC(ctx, 16));
    // 0x74188c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x74188cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741890: 0x7fb10460  sq          $s1, 0x460($sp)
    ctx->pc = 0x741890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1120), GPR_VEC(ctx, 17));
    // 0x741894: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x741894u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741898: 0x7fb50420  sq          $s5, 0x420($sp)
    ctx->pc = 0x741898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1056), GPR_VEC(ctx, 21));
    // 0x74189c: 0xffbf0410  sd          $ra, 0x410($sp)
    ctx->pc = 0x74189cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1040), GPR_U64(ctx, 31));
    // 0x7418a0: 0xa3a00400  sb          $zero, 0x400($sp)
    ctx->pc = 0x7418a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1024), (uint8_t)GPR_U32(ctx, 0));
    // 0x7418a4: 0x7fb30440  sq          $s3, 0x440($sp)
    ctx->pc = 0x7418a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1088), GPR_VEC(ctx, 19));
    // 0x7418a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7418A8u;
    SET_GPR_U32(ctx, 31, 0x7418B0u);
    ctx->pc = 0x7418ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7418A8u;
    // 0x7418ac: 0x8e530000  lw          $s3, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7418A8u, 0x7418B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7418B0u;
label_7418b0:
    // 0x7418b0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x7418b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7418b4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7418b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7418b8: 0x53102b  sltu        $v0, $v0, $s3
    ctx->pc = 0x7418b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x7418bc: 0x5040002b  beql        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x7418BCu;
    {
        const bool branch_taken_0x7418bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7418bc) {
            ctx->pc = 0x7418C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7418BCu;
            // 0x7418c0: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74196Cu;
            goto label_74196c;
        }
    }
    ctx->pc = 0x7418C4u;
    // 0x7418c4: 0x24150400  addiu       $s5, $zero, 0x400
    ctx->pc = 0x7418c4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x7418c8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7418c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7418cc: 0x0  nop
    ctx->pc = 0x7418ccu;
    // NOP
label_7418d0:
    // 0x7418d0: 0x9244000c  lbu         $a0, 0xC($s2)
    ctx->pc = 0x7418d0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x7418d4: 0x2628023  subu        $s0, $s3, $v0
    ctx->pc = 0x7418d4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x7418d8: 0x2e030401  sltiu       $v1, $s0, 0x401
    ctx->pc = 0x7418d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
    // 0x7418dc: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7418DCu;
    {
        const bool branch_taken_0x7418dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7418E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7418DCu;
        // 0x7418e0: 0x2a3800a  movz        $s0, $s5, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7418dc) {
            ctx->pc = 0x7418F8u;
            goto label_7418f8;
        }
    }
    ctx->pc = 0x7418E4u;
    // 0x7418e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7418e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7418e8: 0xc1f2bc4  jal         func_7CAF10
    ctx->pc = 0x7418E8u;
    SET_GPR_U32(ctx, 31, 0x7418F0u);
    ctx->pc = 0x7418ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7418E8u;
    // 0x7418ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAF10u, 0x7418E8u, 0x7418F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7418F0u;
label_7418f0:
    // 0x7418f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7418F0u;
    {
        const bool branch_taken_0x7418f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7418F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7418F0u;
        // 0x7418f4: 0xaf80cd68  sw          $zero, -0x3298($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954344), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7418f0) {
            ctx->pc = 0x741908u;
            goto label_741908;
        }
    }
    ctx->pc = 0x7418F8u;
label_7418f8:
    // 0x7418f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7418f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7418fc: 0xc1f2bb4  jal         func_7CAED0
    ctx->pc = 0x7418FCu;
    SET_GPR_U32(ctx, 31, 0x741904u);
    ctx->pc = 0x741900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7418FCu;
    // 0x741900: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAED0u, 0x7418FCu, 0x741904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741904u;
label_741904:
    // 0x741904: 0xaf80cd68  sw          $zero, -0x3298($gp)
    ctx->pc = 0x741904u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954344), GPR_U32(ctx, 0));
label_741908:
    // 0x741908: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x741908u;
    {
        const bool branch_taken_0x741908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74190Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741908u;
        // 0x74190c: 0x27b10400  addiu       $s1, $sp, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741908) {
            ctx->pc = 0x741920u;
            goto label_741920;
        }
    }
    ctx->pc = 0x741910u;
label_741910:
    // 0x741910: 0xc1f2c42  jal         func_7CB108
    ctx->pc = 0x741910u;
    SET_GPR_U32(ctx, 31, 0x741918u);
    ctx->pc = 0x7CB108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB108u, 0x741910u, 0x741918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741918u;
label_741918:
    // 0x741918: 0xc1d05f4  jal         func_7417D0
    ctx->pc = 0x741918u;
    SET_GPR_U32(ctx, 31, 0x741920u);
    ctx->pc = 0x7417D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7417D0u, 0x741918u, 0x741920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741920u;
label_741920:
    // 0x741920: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x741920u;
    SET_GPR_U32(ctx, 31, 0x741928u);
    ctx->pc = 0x741924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741920u;
    // 0x741924: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x741920u, 0x741928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741928u;
label_741928:
    // 0x741928: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x741928u;
    {
        const bool branch_taken_0x741928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74192Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741928u;
        // 0x74192c: 0x93a20400  lbu         $v0, 0x400($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741928) {
            ctx->pc = 0x74193Cu;
            goto label_74193c;
        }
    }
    ctx->pc = 0x741930u;
    // 0x741930: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x741930u;
    {
        const bool branch_taken_0x741930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x741930) {
            ctx->pc = 0x741910u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_741910;
        }
    }
    ctx->pc = 0x741938u;
    // 0x741938: 0x24140024  addiu       $s4, $zero, 0x24
    ctx->pc = 0x741938u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_74193c:
    // 0x74193c: 0x93a20400  lbu         $v0, 0x400($sp)
    ctx->pc = 0x74193cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1024)));
    // 0x741940: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x741940u;
    {
        const bool branch_taken_0x741940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x741944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741940u;
        // 0x741944: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741940) {
            ctx->pc = 0x74196Cu;
            goto label_74196c;
        }
    }
    ctx->pc = 0x741948u;
    // 0x741948: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x741948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x74194c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x74194cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x741950: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x741950u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x741954: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x741954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x741958: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x741958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x74195c: 0x53102b  sltu        $v0, $v0, $s3
    ctx->pc = 0x74195cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x741960: 0x5440ffdb  bnel        $v0, $zero, . + 4 + (-0x25 << 2)
    ctx->pc = 0x741960u;
    {
        const bool branch_taken_0x741960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x741960) {
            ctx->pc = 0x741964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x741960u;
            // 0x741964: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7418D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7418d0;
        }
    }
    ctx->pc = 0x741968u;
    // 0x741968: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x741968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_74196c:
    // 0x74196c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x74196cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x741970: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x741970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x741974: 0x10640006  beq         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x741974u;
    {
        const bool branch_taken_0x741974 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x741978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741974u;
        // 0x741978: 0x93a20400  lbu         $v0, 0x400($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741974) {
            ctx->pc = 0x741990u;
            goto label_741990;
        }
    }
    ctx->pc = 0x74197Cu;
    // 0x74197c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x74197Cu;
    {
        const bool branch_taken_0x74197c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x741980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74197Cu;
        // 0x741980: 0x24140024  addiu       $s4, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74197c) {
            ctx->pc = 0x741990u;
            goto label_741990;
        }
    }
    ctx->pc = 0x741984u;
    // 0x741984: 0xc1f2bae  jal         func_7CAEB8
    ctx->pc = 0x741984u;
    SET_GPR_U32(ctx, 31, 0x74198Cu);
    ctx->pc = 0x741988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741984u;
    // 0x741988: 0x2404ff9d  addiu       $a0, $zero, -0x63 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967197));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAEB8u, 0x741984u, 0x74198Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74198Cu;
label_74198c:
    // 0x74198c: 0x24140024  addiu       $s4, $zero, 0x24
    ctx->pc = 0x74198cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_741990:
    // 0x741990: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x741990u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741994: 0x7bb00470  lq          $s0, 0x470($sp)
    ctx->pc = 0x741994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1136)));
    // 0x741998: 0x7bb10460  lq          $s1, 0x460($sp)
    ctx->pc = 0x741998u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1120)));
    // 0x74199c: 0x7bb20450  lq          $s2, 0x450($sp)
    ctx->pc = 0x74199cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x7419a0: 0x7bb30440  lq          $s3, 0x440($sp)
    ctx->pc = 0x7419a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1088)));
    // 0x7419a4: 0x7bb40430  lq          $s4, 0x430($sp)
    ctx->pc = 0x7419a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1072)));
    // 0x7419a8: 0x7bb50420  lq          $s5, 0x420($sp)
    ctx->pc = 0x7419a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1056)));
    // 0x7419ac: 0xdfbf0410  ld          $ra, 0x410($sp)
    ctx->pc = 0x7419acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1040)));
    // 0x7419b0: 0x3e00008  jr          $ra
    ctx->pc = 0x7419B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7419B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7419B0u;
        // 0x7419b4: 0x27bd0480  addiu       $sp, $sp, 0x480 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1152));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7419B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7419B8u;
    // 0x7419b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7419b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7419bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7419bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7419c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7419c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7419c4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7419c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7419c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7419c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7419cc: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x7419CCu;
    SET_GPR_U32(ctx, 31, 0x7419D4u);
    ctx->pc = 0x7419D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7419CCu;
    // 0x7419d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x7419CCu, 0x7419D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7419D4u;
label_7419d4:
    // 0x7419d4: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x7419d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7419d8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7419D8u;
    {
        const bool branch_taken_0x7419d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7419DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7419D8u;
        // 0x7419dc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7419d8) {
            ctx->pc = 0x7419F0u;
            goto label_7419f0;
        }
    }
    ctx->pc = 0x7419E0u;
    // 0x7419e0: 0xc11b050  jal         func_46C140
    ctx->pc = 0x7419E0u;
    SET_GPR_U32(ctx, 31, 0x7419E8u);
    ctx->pc = 0x7419E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7419E0u;
    // 0x7419e4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C140u, 0x7419E0u, 0x7419E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7419E8u;
label_7419e8:
    // 0x7419e8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7419E8u;
    {
        const bool branch_taken_0x7419e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7419ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7419E8u;
        // 0x7419ec: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7419e8) {
            ctx->pc = 0x741A14u;
            goto label_741a14;
        }
    }
    ctx->pc = 0x7419F0u;
label_7419f0:
    // 0x7419f0: 0xc11b050  jal         func_46C140
    ctx->pc = 0x7419F0u;
    SET_GPR_U32(ctx, 31, 0x7419F8u);
    ctx->pc = 0x7419F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7419F0u;
    // 0x7419f4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C140u, 0x7419F0u, 0x7419F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7419F8u;
label_7419f8:
    // 0x7419f8: 0x9202000d  lbu         $v0, 0xD($s0)
    ctx->pc = 0x7419f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x7419fc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7419FCu;
    {
        const bool branch_taken_0x7419fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x741A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7419FCu;
        // 0x741a00: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7419fc) {
            ctx->pc = 0x741A14u;
            goto label_741a14;
        }
    }
    ctx->pc = 0x741A04u;
    // 0x741a04: 0xc1d061c  jal         func_741870
    ctx->pc = 0x741A04u;
    SET_GPR_U32(ctx, 31, 0x741A0Cu);
    ctx->pc = 0x741A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741A04u;
    // 0x741a08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741870u;
    goto label_741870;
    ctx->pc = 0x741A0Cu;
label_741a0c:
    // 0x741a0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x741a0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741a10: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x741a10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_741a14:
    // 0x741a14: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x741a14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x741a18: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x741a18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x741a1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x741a1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x741a20: 0x3e00008  jr          $ra
    ctx->pc = 0x741A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x741A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741A20u;
        // 0x741a24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x741A28u;
    // 0x741a28: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x741a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x741a2c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x741a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x741a30: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x741a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x741a34: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x741a34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741a38: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x741a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x741a3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x741a3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741a40: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x741a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x741a44: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x741a44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741a48: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x741a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x741a4c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x741a4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741a50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x741a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x741a54: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x741a54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x741a58: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x741a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x741a5c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x741a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x741a60: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x741a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x741a64: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x741a64u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x741a68: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x741A68u;
    {
        const bool branch_taken_0x741a68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x741A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741A68u;
        // 0x741a6c: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741a68) {
            ctx->pc = 0x741A80u;
            goto label_741a80;
        }
    }
    ctx->pc = 0x741A70u;
    // 0x741a70: 0xc1f2bae  jal         func_7CAEB8
    ctx->pc = 0x741A70u;
    SET_GPR_U32(ctx, 31, 0x741A78u);
    ctx->pc = 0x741A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741A70u;
    // 0x741a74: 0x2404ff9d  addiu       $a0, $zero, -0x63 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967197));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAEB8u, 0x741A70u, 0x741A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741A78u;
label_741a78:
    // 0x741a78: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x741A78u;
    {
        const bool branch_taken_0x741a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x741A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741A78u;
        // 0x741a7c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741a78) {
            ctx->pc = 0x741AF4u;
            goto label_741af4;
        }
    }
    ctx->pc = 0x741A80u;
label_741a80:
    // 0x741a80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x741a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741a84: 0xc1f2bb4  jal         func_7CAED0
    ctx->pc = 0x741A84u;
    SET_GPR_U32(ctx, 31, 0x741A8Cu);
    ctx->pc = 0x741A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741A84u;
    // 0x741a88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAED0u, 0x741A84u, 0x741A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741A8Cu;
label_741a8c:
    // 0x741a8c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x741A8Cu;
    {
        const bool branch_taken_0x741a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x741A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741A8Cu;
        // 0x741a90: 0xaf80cd68  sw          $zero, -0x3298($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954344), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741a8c) {
            ctx->pc = 0x741AA8u;
            goto label_741aa8;
        }
    }
    ctx->pc = 0x741A94u;
    // 0x741a94: 0x0  nop
    ctx->pc = 0x741a94u;
    // NOP
label_741a98:
    // 0x741a98: 0xc1f2c42  jal         func_7CB108
    ctx->pc = 0x741A98u;
    SET_GPR_U32(ctx, 31, 0x741AA0u);
    ctx->pc = 0x7CB108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB108u, 0x741A98u, 0x741AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741AA0u;
label_741aa0:
    // 0x741aa0: 0xc1d05f4  jal         func_7417D0
    ctx->pc = 0x741AA0u;
    SET_GPR_U32(ctx, 31, 0x741AA8u);
    ctx->pc = 0x7417D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7417D0u, 0x741AA0u, 0x741AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741AA8u;
label_741aa8:
    // 0x741aa8: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x741AA8u;
    SET_GPR_U32(ctx, 31, 0x741AB0u);
    ctx->pc = 0x741AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741AA8u;
    // 0x741aac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x741AA8u, 0x741AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741AB0u;
label_741ab0:
    // 0x741ab0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x741AB0u;
    {
        const bool branch_taken_0x741ab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x741AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741AB0u;
        // 0x741ab4: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741ab0) {
            ctx->pc = 0x741AC4u;
            goto label_741ac4;
        }
    }
    ctx->pc = 0x741AB8u;
    // 0x741ab8: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x741AB8u;
    {
        const bool branch_taken_0x741ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x741ab8) {
            ctx->pc = 0x741A98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_741a98;
        }
    }
    ctx->pc = 0x741AC0u;
    // 0x741ac0: 0x24120024  addiu       $s2, $zero, 0x24
    ctx->pc = 0x741ac0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_741ac4:
    // 0x741ac4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x741ac4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x741ac8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x741AC8u;
    {
        const bool branch_taken_0x741ac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x741ac8) {
            ctx->pc = 0x741ACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x741AC8u;
            // 0x741acc: 0xae900000  sw          $s0, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x741AE0u;
            goto label_741ae0;
        }
    }
    ctx->pc = 0x741AD0u;
    // 0x741ad0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x741ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741ad4: 0xc11b034  jal         func_46C0D0
    ctx->pc = 0x741AD4u;
    SET_GPR_U32(ctx, 31, 0x741ADCu);
    ctx->pc = 0x741AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741AD4u;
    // 0x741ad8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C0D0u, 0x741AD4u, 0x741ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741ADCu;
label_741adc:
    // 0x741adc: 0xae900000  sw          $s0, 0x0($s4)
    ctx->pc = 0x741adcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
label_741ae0:
    // 0x741ae0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x741ae0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741ae4: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x741ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x741ae8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x741ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x741aec: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x741aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x741af0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x741af0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_741af4:
    // 0x741af4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x741af4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x741af8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x741af8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x741afc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x741afcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x741b00: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x741b00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x741b04: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x741b04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x741b08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x741b08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x741b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x741B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x741B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741B0Cu;
        // 0x741b10: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x741B14u;
    // 0x741b14: 0x0  nop
    ctx->pc = 0x741b14u;
    // NOP
    // 0x741b18: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x741b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x741b1c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x741b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x741b20: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x741b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x741b24: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x741b24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741b28: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x741b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x741b2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x741b2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741b30: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x741b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x741b34: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x741b34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741b38: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x741b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x741b3c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x741b3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741b40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x741b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x741b44: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x741b44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x741b48: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x741b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x741b4c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x741b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x741b50: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x741b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x741b54: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x741b54u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x741b58: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x741B58u;
    {
        const bool branch_taken_0x741b58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x741B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741B58u;
        // 0x741b5c: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741b58) {
            ctx->pc = 0x741B70u;
            goto label_741b70;
        }
    }
    ctx->pc = 0x741B60u;
    // 0x741b60: 0xc1f2bae  jal         func_7CAEB8
    ctx->pc = 0x741B60u;
    SET_GPR_U32(ctx, 31, 0x741B68u);
    ctx->pc = 0x741B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741B60u;
    // 0x741b64: 0x2404ff9d  addiu       $a0, $zero, -0x63 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967197));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAEB8u, 0x741B60u, 0x741B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741B68u;
label_741b68:
    // 0x741b68: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x741B68u;
    {
        const bool branch_taken_0x741b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x741B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741B68u;
        // 0x741b6c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741b68) {
            ctx->pc = 0x741BE4u;
            goto label_741be4;
        }
    }
    ctx->pc = 0x741B70u;
label_741b70:
    // 0x741b70: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x741b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741b74: 0xc1f2bc4  jal         func_7CAF10
    ctx->pc = 0x741B74u;
    SET_GPR_U32(ctx, 31, 0x741B7Cu);
    ctx->pc = 0x741B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741B74u;
    // 0x741b78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAF10u, 0x741B74u, 0x741B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741B7Cu;
label_741b7c:
    // 0x741b7c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x741B7Cu;
    {
        const bool branch_taken_0x741b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x741B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741B7Cu;
        // 0x741b80: 0xaf80cd68  sw          $zero, -0x3298($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954344), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741b7c) {
            ctx->pc = 0x741B98u;
            goto label_741b98;
        }
    }
    ctx->pc = 0x741B84u;
    // 0x741b84: 0x0  nop
    ctx->pc = 0x741b84u;
    // NOP
label_741b88:
    // 0x741b88: 0xc1f2c42  jal         func_7CB108
    ctx->pc = 0x741B88u;
    SET_GPR_U32(ctx, 31, 0x741B90u);
    ctx->pc = 0x7CB108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB108u, 0x741B88u, 0x741B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741B90u;
label_741b90:
    // 0x741b90: 0xc1d05f4  jal         func_7417D0
    ctx->pc = 0x741B90u;
    SET_GPR_U32(ctx, 31, 0x741B98u);
    ctx->pc = 0x7417D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7417D0u, 0x741B90u, 0x741B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741B98u;
label_741b98:
    // 0x741b98: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x741B98u;
    SET_GPR_U32(ctx, 31, 0x741BA0u);
    ctx->pc = 0x741B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741B98u;
    // 0x741b9c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x741B98u, 0x741BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741BA0u;
label_741ba0:
    // 0x741ba0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x741BA0u;
    {
        const bool branch_taken_0x741ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x741BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741BA0u;
        // 0x741ba4: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741ba0) {
            ctx->pc = 0x741BB4u;
            goto label_741bb4;
        }
    }
    ctx->pc = 0x741BA8u;
    // 0x741ba8: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x741BA8u;
    {
        const bool branch_taken_0x741ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x741ba8) {
            ctx->pc = 0x741B88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_741b88;
        }
    }
    ctx->pc = 0x741BB0u;
    // 0x741bb0: 0x24120024  addiu       $s2, $zero, 0x24
    ctx->pc = 0x741bb0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_741bb4:
    // 0x741bb4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x741bb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x741bb8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x741BB8u;
    {
        const bool branch_taken_0x741bb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x741bb8) {
            ctx->pc = 0x741BBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x741BB8u;
            // 0x741bbc: 0xae900000  sw          $s0, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x741BD0u;
            goto label_741bd0;
        }
    }
    ctx->pc = 0x741BC0u;
    // 0x741bc0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x741bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741bc4: 0xc11b034  jal         func_46C0D0
    ctx->pc = 0x741BC4u;
    SET_GPR_U32(ctx, 31, 0x741BCCu);
    ctx->pc = 0x741BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741BC4u;
    // 0x741bc8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C0D0u, 0x741BC4u, 0x741BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741BCCu;
label_741bcc:
    // 0x741bcc: 0xae900000  sw          $s0, 0x0($s4)
    ctx->pc = 0x741bccu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
label_741bd0:
    // 0x741bd0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x741bd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741bd4: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x741bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x741bd8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x741bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x741bdc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x741bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x741be0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x741be0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_741be4:
    // 0x741be4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x741be4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x741be8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x741be8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x741bec: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x741becu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x741bf0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x741bf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x741bf4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x741bf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x741bf8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x741bf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x741bfc: 0x3e00008  jr          $ra
    ctx->pc = 0x741BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x741C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741BFCu;
        // 0x741c00: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x741C04u;
    // 0x741c04: 0x0  nop
    ctx->pc = 0x741c04u;
    // NOP
    // 0x741c08: 0x3e00008  jr          $ra
    ctx->pc = 0x741C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x741C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741C08u;
        // 0x741c0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x741C10u;
    // 0x741c10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x741c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x741c14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x741c14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741c18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x741c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x741c1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x741c1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741c20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x741c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x741c24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x741c24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741c28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x741c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x741c2c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x741c2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741c30: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x741c30u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x741c34: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x741C34u;
    SET_GPR_U32(ctx, 31, 0x741C3Cu);
    ctx->pc = 0x741C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741C34u;
    // 0x741c38: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x741C34u, 0x741C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741C3Cu;
label_741c3c:
    // 0x741c3c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x741c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x741c40: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x741c40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x741c44: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x741c44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x741c48: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x741c48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x741c4c: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x741C4Cu;
    {
        const bool branch_taken_0x741c4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x741C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741C4Cu;
        // 0x741c50: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741c4c) {
            ctx->pc = 0x741C9Cu;
            goto label_741c9c;
        }
    }
    ctx->pc = 0x741C54u;
    // 0x741c54: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x741c54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_741c58:
    // 0x741c58: 0xc1f0acc  jal         func_7C2B30
    ctx->pc = 0x741C58u;
    SET_GPR_U32(ctx, 31, 0x741C60u);
    ctx->pc = 0x741C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741C58u;
    // 0x741c5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2B30u, 0x741C58u, 0x741C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741C60u;
label_741c60:
    // 0x741c60: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x741c60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x741c64: 0x113080  sll         $a2, $s1, 2
    ctx->pc = 0x741c64u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x741c68: 0x3c057fff  lui         $a1, 0x7FFF
    ctx->pc = 0x741c68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32767 << 16));
    // 0x741c6c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x741c6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x741c70: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x741c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x741c74: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x741c74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x741c78: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x741c78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x741c7c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x741c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x741c80: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x741c80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x741c84: 0xc1f0b0e  jal         func_7C2C38
    ctx->pc = 0x741C84u;
    SET_GPR_U32(ctx, 31, 0x741C8Cu);
    ctx->pc = 0x741C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741C84u;
    // 0x741c88: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2C38u, 0x741C84u, 0x741C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741C8Cu;
label_741c8c:
    // 0x741c8c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x741c8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x741c90: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x741c90u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x741c94: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x741C94u;
    {
        const bool branch_taken_0x741c94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x741C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741C94u;
        // 0x741c98: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741c94) {
            ctx->pc = 0x741C58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_741c58;
        }
    }
    ctx->pc = 0x741C9Cu;
label_741c9c:
    // 0x741c9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x741c9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x741ca0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x741ca0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741ca4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x741ca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x741ca8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x741ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x741cac: 0x3e00008  jr          $ra
    ctx->pc = 0x741CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x741CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741CACu;
        // 0x741cb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x741CB4u;
    // 0x741cb4: 0x0  nop
    ctx->pc = 0x741cb4u;
    // NOP
    // 0x741cb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x741cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x741cbc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x741cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x741cc0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x741cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x741cc4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x741cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x741cc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x741cc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741ccc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x741cccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x741cd0: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x741cd0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x741cd4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x741cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x741cd8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x741cd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x741cdc: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x741CDCu;
    {
        const bool branch_taken_0x741cdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x741CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741CDCu;
        // 0x741ce0: 0xa2030000  sb          $v1, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741cdc) {
            ctx->pc = 0x741D14u;
            goto label_741d14;
        }
    }
    ctx->pc = 0x741CE4u;
    // 0x741ce4: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x741ce4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_741ce8:
    // 0x741ce8: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x741ce8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x741cec: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x741cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x741cf0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x741cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x741cf4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x741cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x741cf8: 0xc1f0af8  jal         func_7C2BE0
    ctx->pc = 0x741CF8u;
    SET_GPR_U32(ctx, 31, 0x741D00u);
    ctx->pc = 0x741CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741CF8u;
    // 0x741cfc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2BE0u, 0x741CF8u, 0x741D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741D00u;
label_741d00:
    // 0x741d00: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x741d00u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x741d04: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x741d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x741d08: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x741d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x741d0c: 0x1451fff6  bne         $v0, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x741D0Cu;
    {
        const bool branch_taken_0x741d0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x741D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741D0Cu;
        // 0x741d10: 0xa2030000  sb          $v1, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741d0c) {
            ctx->pc = 0x741CE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_741ce8;
        }
    }
    ctx->pc = 0x741D14u;
label_741d14:
    // 0x741d14: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x741D14u;
    SET_GPR_U32(ctx, 31, 0x741D1Cu);
    ctx->pc = 0x741D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741D14u;
    // 0x741d18: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x741D14u, 0x741D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741D1Cu;
label_741d1c:
    // 0x741d1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x741d1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x741d20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x741d20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741d24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x741d24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x741d28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x741d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x741d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x741D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x741D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741D2Cu;
        // 0x741d30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x741D34u;
    // 0x741d34: 0x0  nop
    ctx->pc = 0x741d34u;
    // NOP
    // 0x741d38: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x741d38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741d3c: 0x10e00010  beqz        $a3, . + 4 + (0x10 << 2)
    ctx->pc = 0x741D3Cu;
    {
        const bool branch_taken_0x741d3c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x741D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741D3Cu;
        // 0x741d40: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741d3c) {
            ctx->pc = 0x741D80u;
            goto label_741d80;
        }
    }
    ctx->pc = 0x741D44u;
    // 0x741d44: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x741d44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x741d48: 0x90e50000  lbu         $a1, 0x0($a3)
    ctx->pc = 0x741d48u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x741d4c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x741d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x741d50: 0x651826  xor         $v1, $v1, $a1
    ctx->pc = 0x741d50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 5));
    // 0x741d54: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x741d54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x741d58: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x741d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x741d5c: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x741d5cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x741d60: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x741d60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x741d64: 0x862026  xor         $a0, $a0, $a2
    ctx->pc = 0x741d64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 6));
    // 0x741d68: 0x4202b  sltu        $a0, $zero, $a0
    ctx->pc = 0x741d68u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x741d6c: 0x451026  xor         $v0, $v0, $a1
    ctx->pc = 0x741d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 5));
    // 0x741d70: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x741d70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x741d74: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x741d74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x741d78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x741D78u;
    {
        const bool branch_taken_0x741d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x741D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741D78u;
        // 0x741d7c: 0x621825  or          $v1, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741d78) {
            ctx->pc = 0x741D84u;
            goto label_741d84;
        }
    }
    ctx->pc = 0x741D80u;
label_741d80:
    // 0x741d80: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x741d80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_741d84:
    // 0x741d84: 0x3e00008  jr          $ra
    ctx->pc = 0x741D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x741D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741D84u;
        // 0x741d88: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x741D8Cu;
    // 0x741d8c: 0x0  nop
    ctx->pc = 0x741d8cu;
    // NOP
    // 0x741d90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x741d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x741d94: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x741d94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x741d98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x741d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x741d9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x741d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x741da0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x741da0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741da4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x741da4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741da8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x741da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x741dac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x741dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741db0: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x741DB0u;
    SET_GPR_U32(ctx, 31, 0x741DB8u);
    ctx->pc = 0x741DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741DB0u;
    // 0x741db4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x741DB0u, 0x741DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741DB8u;
label_741db8:
    // 0x741db8: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x741db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x741dbc: 0x26240018  addiu       $a0, $s1, 0x18
    ctx->pc = 0x741dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x741dc0: 0xc1f0ade  jal         func_7C2B78
    ctx->pc = 0x741DC0u;
    SET_GPR_U32(ctx, 31, 0x741DC8u);
    ctx->pc = 0x741DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741DC0u;
    // 0x741dc4: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2B78u, 0x741DC0u, 0x741DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741DC8u;
label_741dc8:
    // 0x741dc8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x741dc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x741dcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x741dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x741dd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x741dd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x741dd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x741dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x741dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x741DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x741DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741DD8u;
        // 0x741ddc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x741DE0u;
    // 0x741de0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x741de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x741de4: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x741de4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x741de8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x741de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x741dec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x741decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x741df0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x741df0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741df4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x741df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x741df8: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x741DF8u;
    SET_GPR_U32(ctx, 31, 0x741E00u);
    ctx->pc = 0x741DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741DF8u;
    // 0x741dfc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x741DF8u, 0x741E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741E00u;
label_741e00:
    // 0x741e00: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x741e00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x741e04: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x741e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x741e08: 0xc1f0ade  jal         func_7C2B78
    ctx->pc = 0x741E08u;
    SET_GPR_U32(ctx, 31, 0x741E10u);
    ctx->pc = 0x741E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741E08u;
    // 0x741e0c: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2B78u, 0x741E08u, 0x741E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741E10u;
label_741e10:
    // 0x741e10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x741e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x741e14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x741e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x741e18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x741e18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x741e1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x741e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x741e20: 0x3e00008  jr          $ra
    ctx->pc = 0x741E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x741E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741E20u;
        // 0x741e24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x741E28u;
    // 0x741e28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x741e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x741e2c: 0x8f82cd6c  lw          $v0, -0x3294($gp)
    ctx->pc = 0x741e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954348)));
    // 0x741e30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x741e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x741e34: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x741e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x741e38: 0xc1f0af0  jal         func_7C2BC0
    ctx->pc = 0x741E38u;
    SET_GPR_U32(ctx, 31, 0x741E40u);
    ctx->pc = 0x741E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741E38u;
    // 0x741e3c: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2BC0u, 0x741E38u, 0x741E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741E40u;
label_741e40:
    // 0x741e40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x741e40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x741e44: 0x24420018  addiu       $v0, $v0, 0x18
    ctx->pc = 0x741e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x741e48: 0x3e00008  jr          $ra
    ctx->pc = 0x741E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x741E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741E48u;
        // 0x741e4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x741E50u;
}
