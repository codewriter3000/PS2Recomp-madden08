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

// Function: FUN_006b98d0
// Address: 0x6b98d0 - 0x6b9b70
void FUN_006b98d0_0x6b98d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b98d0_0x6b98d0");
#endif

    switch (ctx->pc) {
        case 0x6b9950u: goto label_6b9950;
        case 0x6b9970u: goto label_6b9970;
        case 0x6b99f0u: goto label_6b99f0;
        case 0x6b9a50u: goto label_6b9a50;
        case 0x6b9aacu: goto label_6b9aac;
        case 0x6b9b18u: goto label_6b9b18;
        default: break;
    }

    ctx->pc = 0x6b98d0u;

    // 0x6b98d0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6b98d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6b98d4: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6b98d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6b98d8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6b98d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6b98dc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x6b98dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6b98e0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6b98e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6b98e4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6b98e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6b98e8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6b98e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6b98ec: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6b98ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6b98f0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6b98f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x6b98f4: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x6b98f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x6b98f8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x6b98f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x6b98fc: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x6b98fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x6b9900: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b9900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b9904: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6b9904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6b9908: 0x1464008d  bne         $v1, $a0, . + 4 + (0x8D << 2)
    ctx->pc = 0x6B9908u;
    {
        const bool branch_taken_0x6b9908 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x6B990Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9908u;
        // 0x6b990c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9908) {
            ctx->pc = 0x6B9B40u;
            goto label_6b9b40;
        }
    }
    ctx->pc = 0x6B9910u;
    // 0x6b9910: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x6b9910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x6b9914: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x6b9914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x6b9918: 0x24d33778  addiu       $s3, $a2, 0x3778
    ctx->pc = 0x6b9918u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 6), 14200));
    // 0x6b991c: 0x24d23779  addiu       $s2, $a2, 0x3779
    ctx->pc = 0x6b991cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 6), 14201));
    // 0x6b9920: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x6b9920u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6b9924: 0x241eff7f  addiu       $fp, $zero, -0x81
    ctx->pc = 0x6b9924u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x6b9928: 0x24170021  addiu       $s7, $zero, 0x21
    ctx->pc = 0x6b9928u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x6b992c: 0x2416001f  addiu       $s6, $zero, 0x1F
    ctx->pc = 0x6b992cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6b9930: 0x2415002f  addiu       $s5, $zero, 0x2F
    ctx->pc = 0x6b9930u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x6b9934: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x6b9934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9938: 0x24d4378c  addiu       $s4, $a2, 0x378C
    ctx->pc = 0x6b9938u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 6), 14220));
    // 0x6b993c: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x6b993cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x6b9940: 0x90432254  lbu         $v1, 0x2254($v0)
    ctx->pc = 0x6b9940u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8788)));
    // 0x6b9944: 0x3882b  sltu        $s1, $zero, $v1
    ctx->pc = 0x6b9944u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6b9948: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x6b9948u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x6b994c: 0x0  nop
    ctx->pc = 0x6b994cu;
    // NOP
label_6b9950:
    // 0x6b9950: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6B9950u;
    {
        const bool branch_taken_0x6b9950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9950u;
        // 0x6b9954: 0x24030028  addiu       $v1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9950) {
            ctx->pc = 0x6B99BCu;
            goto label_6b99bc;
        }
    }
    ctx->pc = 0x6B9958u;
    // 0x6b9958: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x6b9958u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6b995c: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6b995cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6b9960: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x6b9960u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6b9964: 0x248437a0  addiu       $a0, $a0, 0x37A0
    ctx->pc = 0x6b9964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14240));
    // 0x6b9968: 0xc1ae622  jal         func_6B9888
    ctx->pc = 0x6B9968u;
    SET_GPR_U32(ctx, 31, 0x6B9970u);
    ctx->pc = 0x6B996Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9968u;
    // 0x6b996c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9888u, 0x6B9968u, 0x6B9970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9970u;
label_6b9970:
    // 0x6b9970: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6b9970u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6b9974: 0x7e1824  and         $v1, $v1, $fp
    ctx->pc = 0x6b9974u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 30));
    // 0x6b9978: 0x10770009  beq         $v1, $s7, . + 4 + (0x9 << 2)
    ctx->pc = 0x6B9978u;
    {
        const bool branch_taken_0x6b9978 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 23));
        ctx->pc = 0x6B997Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9978u;
        // 0x6b997c: 0x2c620022  sltiu       $v0, $v1, 0x22 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)34) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9978) {
            ctx->pc = 0x6B99A0u;
            goto label_6b99a0;
        }
    }
    ctx->pc = 0x6B9980u;
    // 0x6b9980: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B9980u;
    {
        const bool branch_taken_0x6b9980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b9980) {
            ctx->pc = 0x6B9998u;
            goto label_6b9998;
        }
    }
    ctx->pc = 0x6B9988u;
    // 0x6b9988: 0x10760005  beq         $v1, $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B9988u;
    {
        const bool branch_taken_0x6b9988 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        ctx->pc = 0x6B998Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9988u;
        // 0x6b998c: 0x8f82b990  lw          $v0, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9988) {
            ctx->pc = 0x6B99A0u;
            goto label_6b99a0;
        }
    }
    ctx->pc = 0x6B9990u;
    // 0x6b9990: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6B9990u;
    {
        const bool branch_taken_0x6b9990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9990u;
        // 0x6b9994: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9990) {
            ctx->pc = 0x6B99ACu;
            goto label_6b99ac;
        }
    }
    ctx->pc = 0x6B9998u;
label_6b9998:
    // 0x6b9998: 0x14750003  bne         $v1, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x6B9998u;
    {
        const bool branch_taken_0x6b9998 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x6B999Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9998u;
        // 0x6b999c: 0x8f82b990  lw          $v0, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9998) {
            ctx->pc = 0x6B99A8u;
            goto label_6b99a8;
        }
    }
    ctx->pc = 0x6B99A0u;
label_6b99a0:
    // 0x6b99a0: 0xa2000001  sb          $zero, 0x1($s0)
    ctx->pc = 0x6b99a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x6b99a4: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6b99a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
label_6b99a8:
    // 0x6b99a8: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x6b99a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_6b99ac:
    // 0x6b99ac: 0x8c44001c  lw          $a0, 0x1C($v0)
    ctx->pc = 0x6b99acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x6b99b0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6b99b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b99b4: 0x641826  xor         $v1, $v1, $a0
    ctx->pc = 0x6b99b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
    // 0x6b99b8: 0x3880a  movz        $s1, $zero, $v1
    ctx->pc = 0x6b99b8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_6b99bc:
    // 0x6b99bc: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6b99bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6b99c0: 0x214102b  sltu        $v0, $s0, $s4
    ctx->pc = 0x6b99c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x6b99c4: 0x5440ffe2  bnel        $v0, $zero, . + 4 + (-0x1E << 2)
    ctx->pc = 0x6B99C4u;
    {
        const bool branch_taken_0x6b99c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b99c4) {
            ctx->pc = 0x6B99C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B99C4u;
            // 0x6b99c8: 0x92020001  lbu         $v0, 0x1($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B9950u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b9950;
        }
    }
    ctx->pc = 0x6B99CCu;
    // 0x6b99cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6b99ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b99d0: 0x16220046  bne         $s1, $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x6B99D0u;
    {
        const bool branch_taken_0x6b99d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6B99D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B99D0u;
        // 0x6b99d4: 0x8f82b990  lw          $v0, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b99d0) {
            ctx->pc = 0x6B9AECu;
            goto label_6b9aec;
        }
    }
    ctx->pc = 0x6B99D8u;
    // 0x6b99d8: 0x8cc4001c  lw          $a0, 0x1C($a2)
    ctx->pc = 0x6b99d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x6b99dc: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x6b99dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6b99e0: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x6b99e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6b99e4: 0x248437a0  addiu       $a0, $a0, 0x37A0
    ctx->pc = 0x6b99e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14240));
    // 0x6b99e8: 0xc1ae622  jal         func_6B9888
    ctx->pc = 0x6B99E8u;
    SET_GPR_U32(ctx, 31, 0x6B99F0u);
    ctx->pc = 0x6B99ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B99E8u;
    // 0x6b99ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9888u, 0x6B99E8u, 0x6B99F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B99F0u;
label_6b99f0:
    // 0x6b99f0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6b99f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6b99f4: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x6b99f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x6b99f8: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x6b99f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x6b99fc: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6B99FCu;
    {
        const bool branch_taken_0x6b99fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6B9A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B99FCu;
        // 0x6b9a00: 0x2c620022  sltiu       $v0, $v1, 0x22 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)34) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b99fc) {
            ctx->pc = 0x6B9A30u;
            goto label_6b9a30;
        }
    }
    ctx->pc = 0x6B9A04u;
    // 0x6b9a04: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B9A04u;
    {
        const bool branch_taken_0x6b9a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9A04u;
        // 0x6b9a08: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9a04) {
            ctx->pc = 0x6B9A1Cu;
            goto label_6b9a1c;
        }
    }
    ctx->pc = 0x6B9A0Cu;
    // 0x6b9a0c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6B9A0Cu;
    {
        const bool branch_taken_0x6b9a0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6B9A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9A0Cu;
        // 0x6b9a10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9a0c) {
            ctx->pc = 0x6B9A30u;
            goto label_6b9a30;
        }
    }
    ctx->pc = 0x6B9A14u;
    // 0x6b9a14: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6B9A14u;
    {
        const bool branch_taken_0x6b9a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b9a14) {
            ctx->pc = 0x6B9A38u;
            goto label_6b9a38;
        }
    }
    ctx->pc = 0x6B9A1Cu;
label_6b9a1c:
    // 0x6b9a1c: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x6b9a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x6b9a20: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6B9A20u;
    {
        const bool branch_taken_0x6b9a20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6B9A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9A20u;
        // 0x6b9a24: 0x24020047  addiu       $v0, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9a20) {
            ctx->pc = 0x6B9A30u;
            goto label_6b9a30;
        }
    }
    ctx->pc = 0x6B9A28u;
    // 0x6b9a28: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6B9A28u;
    {
        const bool branch_taken_0x6b9a28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6B9A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9A28u;
        // 0x6b9a2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9a28) {
            ctx->pc = 0x6B9A38u;
            goto label_6b9a38;
        }
    }
    ctx->pc = 0x6B9A30u;
label_6b9a30:
    // 0x6b9a30: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6b9a30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9a34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6b9a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6b9a38:
    // 0x6b9a38: 0x1622002c  bne         $s1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x6B9A38u;
    {
        const bool branch_taken_0x6b9a38 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6B9A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9A38u;
        // 0x6b9a3c: 0x8f82b990  lw          $v0, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9a38) {
            ctx->pc = 0x6B9AECu;
            goto label_6b9aec;
        }
    }
    ctx->pc = 0x6B9A40u;
    // 0x6b9a40: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b9a40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9a44: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x6b9a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6b9a48: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x6b9a48u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9a4c: 0x0  nop
    ctx->pc = 0x6b9a4cu;
    // NOP
label_6b9a50:
    // 0x6b9a50: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x6b9a50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b9a54: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6B9A54u;
    {
        const bool branch_taken_0x6b9a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b9a54) {
            ctx->pc = 0x6B9A58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B9A54u;
            // 0x6b9a58: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B9A5Cu;
            goto label_6b9a5c;
        }
    }
    ctx->pc = 0x6B9A5Cu;
label_6b9a5c:
    // 0x6b9a5c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x6b9a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x6b9a60: 0x2cc20005  sltiu       $v0, $a2, 0x5
    ctx->pc = 0x6b9a60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6b9a64: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6B9A64u;
    {
        const bool branch_taken_0x6b9a64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B9A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9A64u;
        // 0x6b9a68: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9a64) {
            ctx->pc = 0x6B9A50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b9a50;
        }
    }
    ctx->pc = 0x6B9A6Cu;
    // 0x6b9a6c: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x6b9a6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6b9a70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b9a70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9a74: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x6b9a74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6b9a78: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6b9a78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9a7c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6B9A7Cu;
    {
        const bool branch_taken_0x6b9a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B9A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9A7Cu;
        // 0x6b9a80: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9a7c) {
            ctx->pc = 0x6B9AA8u;
            goto label_6b9aa8;
        }
    }
    ctx->pc = 0x6B9A84u;
    // 0x6b9a84: 0x8f84b990  lw          $a0, -0x4670($gp)
    ctx->pc = 0x6b9a84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6b9a88: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x6b9a88u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6b9a8c: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x6b9a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x6b9a90: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6B9A90u;
    {
        const bool branch_taken_0x6b9a90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6b9a90) {
            ctx->pc = 0x6B9A94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B9A90u;
            // 0x6b9a94: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B9AACu;
            goto label_6b9aac;
        }
    }
    ctx->pc = 0x6B9A98u;
    // 0x6b9a98: 0x9082001c  lbu         $v0, 0x1C($a0)
    ctx->pc = 0x6b9a98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x6b9a9c: 0xa0823974  sb          $v0, 0x3974($a0)
    ctx->pc = 0x6b9a9cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 14708), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b9aa0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x6B9AA0u;
    {
        const bool branch_taken_0x6b9aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9AA0u;
        // 0x6b9aa4: 0xa2480000  sb          $t0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9aa0) {
            ctx->pc = 0x6B9B40u;
            goto label_6b9b40;
        }
    }
    ctx->pc = 0x6B9AA8u;
label_6b9aa8:
    // 0x6b9aa8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x6b9aa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_6b9aac:
    // 0x6b9aac: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x6b9aacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x6b9ab0: 0x2cc20005  sltiu       $v0, $a2, 0x5
    ctx->pc = 0x6b9ab0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6b9ab4: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6B9AB4u;
    {
        const bool branch_taken_0x6b9ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9AB4u;
        // 0x6b9ab8: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9ab4) {
            ctx->pc = 0x6B9B40u;
            goto label_6b9b40;
        }
    }
    ctx->pc = 0x6B9ABCu;
    // 0x6b9abc: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x6b9abcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6b9ac0: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6B9AC0u;
    {
        const bool branch_taken_0x6b9ac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b9ac0) {
            ctx->pc = 0x6B9AC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B9AC0u;
            // 0x6b9ac4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B9AACu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b9aac;
        }
    }
    ctx->pc = 0x6B9AC8u;
    // 0x6b9ac8: 0x8f84b990  lw          $a0, -0x4670($gp)
    ctx->pc = 0x6b9ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6b9acc: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x6b9accu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6b9ad0: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x6b9ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x6b9ad4: 0x5462fff5  bnel        $v1, $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x6B9AD4u;
    {
        const bool branch_taken_0x6b9ad4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6b9ad4) {
            ctx->pc = 0x6B9AD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B9AD4u;
            // 0x6b9ad8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B9AACu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b9aac;
        }
    }
    ctx->pc = 0x6B9ADCu;
    // 0x6b9adc: 0x9082001c  lbu         $v0, 0x1C($a0)
    ctx->pc = 0x6b9adcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x6b9ae0: 0xa0823974  sb          $v0, 0x3974($a0)
    ctx->pc = 0x6b9ae0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 14708), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b9ae4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6B9AE4u;
    {
        const bool branch_taken_0x6b9ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9AE4u;
        // 0x6b9ae8: 0xa0a80000  sb          $t0, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9ae4) {
            ctx->pc = 0x6B9B40u;
            goto label_6b9b40;
        }
    }
    ctx->pc = 0x6B9AECu;
label_6b9aec:
    // 0x6b9aec: 0x90443974  lbu         $a0, 0x3974($v0)
    ctx->pc = 0x6b9aecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 14708)));
    // 0x6b9af0: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x6b9af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x6b9af4: 0x14830012  bne         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x6B9AF4u;
    {
        const bool branch_taken_0x6b9af4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x6B9AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9AF4u;
        // 0x6b9af8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9af4) {
            ctx->pc = 0x6B9B40u;
            goto label_6b9b40;
        }
    }
    ctx->pc = 0x6B9AFCu;
    // 0x6b9afc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6b9afcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9b00: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x6b9b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9b04: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x6b9b04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6b9b08: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x6b9b08u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9b0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b9b0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9b10: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6B9B10u;
    {
        const bool branch_taken_0x6b9b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9B10u;
        // 0x6b9b14: 0x24070014  addiu       $a3, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9b10) {
            ctx->pc = 0x6B9B2Cu;
            goto label_6b9b2c;
        }
    }
    ctx->pc = 0x6B9B18u;
label_6b9b18:
    // 0x6b9b18: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x6b9b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x6b9b1c: 0x2cc20005  sltiu       $v0, $a2, 0x5
    ctx->pc = 0x6b9b1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6b9b20: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6B9B20u;
    {
        const bool branch_taken_0x6b9b20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9B20u;
        // 0x6b9b24: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9b20) {
            ctx->pc = 0x6B9B40u;
            goto label_6b9b40;
        }
    }
    ctx->pc = 0x6B9B28u;
    // 0x6b9b28: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x6b9b28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_6b9b2c:
    // 0x6b9b2c: 0x5040fffa  beql        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6B9B2Cu;
    {
        const bool branch_taken_0x6b9b2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b9b2c) {
            ctx->pc = 0x6B9B30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B9B2Cu;
            // 0x6b9b30: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B9B18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b9b18;
        }
    }
    ctx->pc = 0x6B9B34u;
    // 0x6b9b34: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x6b9b34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b9b38: 0xa0823974  sb          $v0, 0x3974($a0)
    ctx->pc = 0x6b9b38u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 14708), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b9b3c: 0xa0a70000  sb          $a3, 0x0($a1)
    ctx->pc = 0x6b9b3cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 7));
label_6b9b40:
    // 0x6b9b40: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6b9b40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6b9b44: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6b9b44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6b9b48: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6b9b48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6b9b4c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6b9b4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6b9b50: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6b9b50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b9b54: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6b9b54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b9b58: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x6b9b58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b9b5c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x6b9b5cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b9b60: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x6b9b60u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b9b64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b9b64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b9b68: 0x3e00008  jr          $ra
    ctx->pc = 0x6B9B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B9B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9B68u;
        // 0x6b9b6c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B9B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B9B70u;
}
