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

// Function: FUN_00562f80
// Address: 0x562f80 - 0x563170
void FUN_00562f80_0x562f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00562f80_0x562f80");
#endif

    switch (ctx->pc) {
        case 0x562fbcu: goto label_562fbc;
        case 0x562fd0u: goto label_562fd0;
        case 0x562fe8u: goto label_562fe8;
        case 0x563040u: goto label_563040;
        case 0x563058u: goto label_563058;
        case 0x56307cu: goto label_56307c;
        case 0x5630c0u: goto label_5630c0;
        case 0x5630c8u: goto label_5630c8;
        case 0x5630e8u: goto label_5630e8;
        case 0x563130u: goto label_563130;
        default: break;
    }

    ctx->pc = 0x562f80u;

    // 0x562f80: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x562f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x562f84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x562f84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562f88: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x562f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x562f8c: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x562f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x562f90: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x562f90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562f94: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x562f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x562f98: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x562f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x562f9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x562f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562fa0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x562fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x562fa4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x562fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x562fa8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x562fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x562fac: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x562facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x562fb0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x562fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x562fb4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x562FB4u;
    SET_GPR_U32(ctx, 31, 0x562FBCu);
    ctx->pc = 0x562FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562FB4u;
    // 0x562fb8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x562FB4u, 0x562FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562FBCu;
label_562fbc:
    // 0x562fbc: 0x12400062  beqz        $s2, . + 4 + (0x62 << 2)
    ctx->pc = 0x562FBCu;
    {
        const bool branch_taken_0x562fbc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x562FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562FBCu;
        // 0x562fc0: 0x24110054  addiu       $s1, $zero, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562fbc) {
            ctx->pc = 0x563148u;
            goto label_563148;
        }
    }
    ctx->pc = 0x562FC4u;
    // 0x562fc4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x562fc4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x562fc8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x562FC8u;
    {
        const bool branch_taken_0x562fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x562FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562FC8u;
        // 0x562fcc: 0x3a0802d  daddu       $s0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562fc8) {
            ctx->pc = 0x563030u;
            goto label_563030;
        }
    }
    ctx->pc = 0x562FD0u;
label_562fd0:
    // 0x562fd0: 0x56600016  bnel        $s3, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x562FD0u;
    {
        const bool branch_taken_0x562fd0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x562fd0) {
            ctx->pc = 0x562FD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x562FD0u;
            // 0x562fd4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56302Cu;
            goto label_56302c;
        }
    }
    ctx->pc = 0x562FD8u;
    // 0x562fd8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x562fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x562fdc: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x562fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x562fe0: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x562FE0u;
    SET_GPR_U32(ctx, 31, 0x562FE8u);
    ctx->pc = 0x562FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562FE0u;
    // 0x562fe4: 0x90440019  lbu         $a0, 0x19($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 25)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x562FE0u, 0x562FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562FE8u;
label_562fe8:
    // 0x562fe8: 0x93839019  lbu         $v1, -0x6FE7($gp)
    ctx->pc = 0x562fe8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938649)));
    // 0x562fec: 0x712018  mult        $a0, $v1, $s1
    ctx->pc = 0x562fecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x562ff0: 0x921821  addu        $v1, $a0, $s2
    ctx->pc = 0x562ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x562ff4: 0xc4600044  lwc1        $f0, 0x44($v1)
    ctx->pc = 0x562ff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x562ff8: 0xe44001b0  swc1        $f0, 0x1B0($v0)
    ctx->pc = 0x562ff8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 432), bits); }
    // 0x562ffc: 0x93839019  lbu         $v1, -0x6FE7($gp)
    ctx->pc = 0x562ffcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938649)));
    // 0x563000: 0x712018  mult        $a0, $v1, $s1
    ctx->pc = 0x563000u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x563004: 0x921821  addu        $v1, $a0, $s2
    ctx->pc = 0x563004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x563008: 0xc4600048  lwc1        $f0, 0x48($v1)
    ctx->pc = 0x563008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x56300c: 0xe44001b4  swc1        $f0, 0x1B4($v0)
    ctx->pc = 0x56300cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 436), bits); }
    // 0x563010: 0x93839019  lbu         $v1, -0x6FE7($gp)
    ctx->pc = 0x563010u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938649)));
    // 0x563014: 0x712018  mult        $a0, $v1, $s1
    ctx->pc = 0x563014u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x563018: 0x921821  addu        $v1, $a0, $s2
    ctx->pc = 0x563018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x56301c: 0x8c64004c  lw          $a0, 0x4C($v1)
    ctx->pc = 0x56301cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
    // 0x563020: 0xa05401c0  sb          $s4, 0x1C0($v0)
    ctx->pc = 0x563020u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 448), (uint8_t)GPR_U32(ctx, 20));
    // 0x563024: 0xac4401bc  sw          $a0, 0x1BC($v0)
    ctx->pc = 0x563024u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 444), GPR_U32(ctx, 4));
    // 0x563028: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x563028u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_56302c:
    // 0x56302c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x56302cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_563030:
    // 0x563030: 0x93859019  lbu         $a1, -0x6FE7($gp)
    ctx->pc = 0x563030u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938649)));
    // 0x563034: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x563034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x563038: 0xc158bae  jal         func_562EB8
    ctx->pc = 0x563038u;
    SET_GPR_U32(ctx, 31, 0x563040u);
    ctx->pc = 0x56303Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563038u;
    // 0x56303c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x562EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562EB8u, 0x563038u, 0x563040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563040u;
label_563040:
    // 0x563040: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x563040u;
    {
        const bool branch_taken_0x563040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x563044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563040u;
        // 0x563044: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563040) {
            ctx->pc = 0x562FD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_562fd0;
        }
    }
    ctx->pc = 0x563048u;
    // 0x563048: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x563048u;
    {
        const bool branch_taken_0x563048 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x56304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563048u;
        // 0x56304c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563048) {
            ctx->pc = 0x563088u;
            goto label_563088;
        }
    }
    ctx->pc = 0x563050u;
    // 0x563050: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x563050u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x563054: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x563054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_563058:
    // 0x563058: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x563058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56305c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x56305cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x563060: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x563060u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x563064: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x563064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x563068: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x563068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x56306c: 0xacc30014  sw          $v1, 0x14($a2)
    ctx->pc = 0x56306cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 3));
    // 0x563070: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x563070u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x563074: 0xc12a742  jal         func_4A9D08
    ctx->pc = 0x563074u;
    SET_GPR_U32(ctx, 31, 0x56307Cu);
    ctx->pc = 0x563078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563074u;
    // 0x563078: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A9D08u, 0x563074u, 0x56307Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56307Cu;
label_56307c:
    // 0x56307c: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x56307cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x563080: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x563080u;
    {
        const bool branch_taken_0x563080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x563080) {
            ctx->pc = 0x563084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x563080u;
            // 0x563084: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x563058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_563058;
        }
    }
    ctx->pc = 0x563088u;
label_563088:
    // 0x563088: 0x93829019  lbu         $v0, -0x6FE7($gp)
    ctx->pc = 0x563088u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938649)));
    // 0x56308c: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x56308cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x563090: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x563090u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x563094: 0x921021  addu        $v0, $a0, $s2
    ctx->pc = 0x563094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x563098: 0x90440051  lbu         $a0, 0x51($v0)
    ctx->pc = 0x563098u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 81)));
    // 0x56309c: 0x1080002a  beqz        $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x56309Cu;
    {
        const bool branch_taken_0x56309c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5630A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56309Cu;
        // 0x5630a0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56309c) {
            ctx->pc = 0x563148u;
            goto label_563148;
        }
    }
    ctx->pc = 0x5630A4u;
    // 0x5630a4: 0x90540050  lbu         $s4, 0x50($v0)
    ctx->pc = 0x5630a4u;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x5630a8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5630a8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5630ac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5630acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5630b0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5630b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5630b4: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x5630b4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5630b8: 0x3265ffff  andi        $a1, $s3, 0xFFFF
    ctx->pc = 0x5630b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x5630bc: 0x0  nop
    ctx->pc = 0x5630bcu;
    // NOP
label_5630c0:
    // 0x5630c0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5630C0u;
    SET_GPR_U32(ctx, 31, 0x5630C8u);
    ctx->pc = 0x5630C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5630C0u;
    // 0x5630c4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5630C0u, 0x5630C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5630C8u;
label_5630c8:
    // 0x5630c8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x5630c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5630cc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5630ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5630d0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5630d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5630d4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5630D4u;
    {
        const bool branch_taken_0x5630d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5630D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5630D4u;
        // 0x5630d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5630d4) {
            ctx->pc = 0x563108u;
            goto label_563108;
        }
    }
    ctx->pc = 0x5630DCu;
    // 0x5630dc: 0x5045000a  beql        $v0, $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x5630DCu;
    {
        const bool branch_taken_0x5630dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x5630dc) {
            ctx->pc = 0x5630E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5630DCu;
            // 0x5630e0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x563108u;
            goto label_563108;
        }
    }
    ctx->pc = 0x5630E4u;
    // 0x5630e4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x5630e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_5630e8:
    // 0x5630e8: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x5630e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5630ec: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x5630ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x5630f0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x5630f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5630f4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5630F4u;
    {
        const bool branch_taken_0x5630f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5630f4) {
            ctx->pc = 0x563108u;
            goto label_563108;
        }
    }
    ctx->pc = 0x5630FCu;
    // 0x5630fc: 0x5465fffa  bnel        $v1, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5630FCu;
    {
        const bool branch_taken_0x5630fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x5630fc) {
            ctx->pc = 0x563100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5630FCu;
            // 0x563100: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5630E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5630e8;
        }
    }
    ctx->pc = 0x563104u;
    // 0x563104: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x563104u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_563108:
    // 0x563108: 0x56000009  bnel        $s0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x563108u;
    {
        const bool branch_taken_0x563108 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x563108) {
            ctx->pc = 0x56310Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x563108u;
            // 0x56310c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x563130u;
            goto label_563130;
        }
    }
    ctx->pc = 0x563110u;
    // 0x563110: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x563110u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x563114: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x563114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x563118: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x563118u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x56311c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x56311cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x563120: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x563120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x563124: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x563124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x563128: 0xc12a742  jal         func_4A9D08
    ctx->pc = 0x563128u;
    SET_GPR_U32(ctx, 31, 0x563130u);
    ctx->pc = 0x56312Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563128u;
    // 0x56312c: 0xacc20014  sw          $v0, 0x14($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A9D08u, 0x563128u, 0x563130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563130u;
label_563130:
    // 0x563130: 0x1240ffe3  beqz        $s2, . + 4 + (-0x1D << 2)
    ctx->pc = 0x563130u;
    {
        const bool branch_taken_0x563130 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x563134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563130u;
        // 0x563134: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x563130) {
            ctx->pc = 0x5630C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5630c0;
        }
    }
    ctx->pc = 0x563138u;
    // 0x563138: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x563138u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x56313c: 0x2c2a80a  movz        $s5, $s6, $v0
    ctx->pc = 0x56313cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 22));
    // 0x563140: 0x12a0ffdf  beqz        $s5, . + 4 + (-0x21 << 2)
    ctx->pc = 0x563140u;
    {
        const bool branch_taken_0x563140 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x563144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563140u;
        // 0x563144: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563140) {
            ctx->pc = 0x5630C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5630c0;
        }
    }
    ctx->pc = 0x563148u;
label_563148:
    // 0x563148: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x563148u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x56314c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x56314cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x563150: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x563150u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x563154: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x563154u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x563158: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x563158u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x56315c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x56315cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x563160: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x563160u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x563164: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x563164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x563168: 0x3e00008  jr          $ra
    ctx->pc = 0x563168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56316Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563168u;
        // 0x56316c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x563168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x563170u;
}
