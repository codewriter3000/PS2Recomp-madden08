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

// Function: FUN_0077dfe8
// Address: 0x77dfe8 - 0x77e148
void FUN_0077dfe8_0x77dfe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077dfe8_0x77dfe8");
#endif

    switch (ctx->pc) {
        case 0x77e030u: goto label_77e030;
        case 0x77e044u: goto label_77e044;
        default: break;
    }

    ctx->pc = 0x77dfe8u;

    // 0x77dfe8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x77dfe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x77dfec: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x77dfecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x77dff0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x77dff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x77dff4: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x77dff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77dff8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x77dff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x77dffc: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x77dffcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x77e000: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x77e000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x77e004: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x77e004u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e008: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x77e008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x77e00c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x77e00cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e010: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x77e010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x77e014: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x77e014u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e018: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x77e018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x77e01c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x77e01cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e020: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x77e020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x77e024: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x77e024u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e028: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x77e028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x77e02c: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x77e02cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_77e030:
    // 0x77e030: 0x254102b  sltu        $v0, $s2, $s4
    ctx->pc = 0x77e030u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x77e034: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x77E034u;
    {
        const bool branch_taken_0x77e034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x77e034) {
            ctx->pc = 0x77E038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77E034u;
            // 0x77e038: 0xa6000000  sh          $zero, 0x0($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77E058u;
            goto label_77e058;
        }
    }
    ctx->pc = 0x77E03Cu;
    // 0x77e03c: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x77E03Cu;
    SET_GPR_U32(ctx, 31, 0x77E044u);
    ctx->pc = 0x77E040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77E03Cu;
    // 0x77e040: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x77E03Cu, 0x77E044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77E044u;
label_77e044:
    // 0x77e044: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x77e044u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x77e048: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x77e048u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x77e04c: 0x90440004  lbu         $a0, 0x4($v0)
    ctx->pc = 0x77e04cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x77e050: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x77E050u;
    {
        const bool branch_taken_0x77e050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77E054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E050u;
        // 0x77e054: 0xa6240000  sh          $a0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e050) {
            ctx->pc = 0x77E05Cu;
            goto label_77e05c;
        }
    }
    ctx->pc = 0x77E058u;
label_77e058:
    // 0x77e058: 0xa6200000  sh          $zero, 0x0($s1)
    ctx->pc = 0x77e058u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 0));
label_77e05c:
    // 0x77e05c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x77e05cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x77e060: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x77e060u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x77e064: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x77e064u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x77e068: 0x2e420008  sltiu       $v0, $s2, 0x8
    ctx->pc = 0x77e068u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x77e06c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x77E06Cu;
    {
        const bool branch_taken_0x77e06c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77E070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E06Cu;
        // 0x77e070: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e06c) {
            ctx->pc = 0x77E030u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77e030;
        }
    }
    ctx->pc = 0x77E074u;
    // 0x77e074: 0x97a20012  lhu         $v0, 0x12($sp)
    ctx->pc = 0x77e074u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x77e078: 0x2687ffff  addiu       $a3, $s4, -0x1
    ctx->pc = 0x77e078u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x77e07c: 0x97a30002  lhu         $v1, 0x2($sp)
    ctx->pc = 0x77e07cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x77e080: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x77e080u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x77e084: 0x213b8  dsll        $v0, $v0, 14
    ctx->pc = 0x77e084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 14);
    // 0x77e088: 0x97a40004  lhu         $a0, 0x4($sp)
    ctx->pc = 0x77e088u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x77e08c: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x77e08cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x77e090: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x77e090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x77e094: 0x97a80014  lhu         $t0, 0x14($sp)
    ctx->pc = 0x77e094u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x77e098: 0x42538  dsll        $a0, $a0, 20
    ctx->pc = 0x77e098u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 20);
    // 0x77e09c: 0x97a20008  lhu         $v0, 0x8($sp)
    ctx->pc = 0x77e09cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x77e0a0: 0x52bb8  dsll        $a1, $a1, 14
    ctx->pc = 0x77e0a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 14);
    // 0x77e0a4: 0x97a6000a  lhu         $a2, 0xA($sp)
    ctx->pc = 0x77e0a4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 10)));
    // 0x77e0a8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x77e0a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x77e0ac: 0x97aa0006  lhu         $t2, 0x6($sp)
    ctx->pc = 0x77e0acu;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x77e0b0: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x77e0b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x77e0b4: 0x97a9001a  lhu         $t1, 0x1A($sp)
    ctx->pc = 0x77e0b4u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 26)));
    // 0x77e0b8: 0x840bc  dsll32      $t0, $t0, 2
    ctx->pc = 0x77e0b8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 2));
    // 0x77e0bc: 0x97ab0016  lhu         $t3, 0x16($sp)
    ctx->pc = 0x77e0bcu;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 22)));
    // 0x77e0c0: 0x63538  dsll        $a2, $a2, 20
    ctx->pc = 0x77e0c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 20);
    // 0x77e0c4: 0x97ac000c  lhu         $t4, 0xC($sp)
    ctx->pc = 0x77e0c4u;
    SET_GPR_U32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x77e0c8: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x77e0c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x77e0cc: 0x97a5001c  lhu         $a1, 0x1C($sp)
    ctx->pc = 0x77e0ccu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x77e0d0: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x77e0d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x77e0d4: 0xa523c  dsll32      $t2, $t2, 8
    ctx->pc = 0x77e0d4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 8));
    // 0x77e0d8: 0x948bc  dsll32      $t1, $t1, 2
    ctx->pc = 0x77e0d8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 2));
    // 0x77e0dc: 0x3c049c00  lui         $a0, 0x9C00
    ctx->pc = 0x77e0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39936 << 16));
    // 0x77e0e0: 0x42238  dsll        $a0, $a0, 8
    ctx->pc = 0x77e0e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 8);
    // 0x77e0e4: 0x34840120  ori         $a0, $a0, 0x120
    ctx->pc = 0x77e0e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)288);
    // 0x77e0e8: 0x73fba  dsrl        $a3, $a3, 30
    ctx->pc = 0x77e0e8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> 30);
    // 0x77e0ec: 0xe43825  or          $a3, $a3, $a0
    ctx->pc = 0x77e0ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 4));
    // 0x77e0f0: 0x6a1825  or          $v1, $v1, $t2
    ctx->pc = 0x77e0f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 10));
    // 0x77e0f4: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x77e0f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x77e0f8: 0xb5dbc  dsll32      $t3, $t3, 22
    ctx->pc = 0x77e0f8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 22));
    // 0x77e0fc: 0xc623c  dsll32      $t4, $t4, 8
    ctx->pc = 0x77e0fcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 8));
    // 0x77e100: 0xfea70000  sd          $a3, 0x0($s5)
    ctx->pc = 0x77e100u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 0), GPR_U64(ctx, 7));
    // 0x77e104: 0x6b1825  or          $v1, $v1, $t3
    ctx->pc = 0x77e104u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 11));
    // 0x77e108: 0x4c1025  or          $v0, $v0, $t4
    ctx->pc = 0x77e108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 12));
    // 0x77e10c: 0x52dbc  dsll32      $a1, $a1, 22
    ctx->pc = 0x77e10cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 22));
    // 0x77e110: 0xfec30000  sd          $v1, 0x0($s6)
    ctx->pc = 0x77e110u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 0), GPR_U64(ctx, 3));
    // 0x77e114: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x77e114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x77e118: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x77e118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x77e11c: 0xfee20000  sd          $v0, 0x0($s7)
    ctx->pc = 0x77e11cu;
    WRITE64(ADD32(GPR_U32(ctx, 23), 0), GPR_U64(ctx, 2));
    // 0x77e120: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x77e120u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x77e124: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x77e124u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x77e128: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x77e128u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x77e12c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x77e12cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x77e130: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x77e130u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77e134: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x77e134u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77e138: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x77e138u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77e13c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x77e13cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77e140: 0x3e00008  jr          $ra
    ctx->pc = 0x77E140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77E144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E140u;
        // 0x77e144: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77E140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77E148u;
}
