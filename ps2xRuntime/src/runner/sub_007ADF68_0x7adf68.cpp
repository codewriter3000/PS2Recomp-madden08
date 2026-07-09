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

// Function: sub_007ADF68
// Address: 0x7adf68 - 0x7ae2b8
void sub_007ADF68_0x7adf68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007ADF68_0x7adf68");
#endif

    switch (ctx->pc) {
        case 0x7adfe0u: goto label_7adfe0;
        case 0x7ae040u: goto label_7ae040;
        case 0x7ae0b8u: goto label_7ae0b8;
        case 0x7ae190u: goto label_7ae190;
        case 0x7ae1bcu: goto label_7ae1bc;
        case 0x7ae1d0u: goto label_7ae1d0;
        case 0x7ae1e8u: goto label_7ae1e8;
        case 0x7ae204u: goto label_7ae204;
        case 0x7ae224u: goto label_7ae224;
        case 0x7ae248u: goto label_7ae248;
        default: break;
    }

    ctx->pc = 0x7adf68u;

    // 0x7adf68: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7adf68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x7adf6c: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x7adf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x7adf70: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7adf70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7adf74: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x7adf74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x7adf78: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7adf78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7adf7c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7adf7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7adf80: 0x220f02d  daddu       $fp, $s1, $zero
    ctx->pc = 0x7adf80u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7adf84: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7adf84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7adf88: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7adf88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7adf8c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7adf8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x7adf90: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x7adf90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7adf94: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7adf94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7adf98: 0x3c2a821  addu        $s5, $fp, $v0
    ctx->pc = 0x7adf98u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x7adf9c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7adf9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7adfa0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7adfa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x7adfa4: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7adfa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x7adfa8: 0x13c00005  beqz        $fp, . + 4 + (0x5 << 2)
    ctx->pc = 0x7ADFA8u;
    {
        const bool branch_taken_0x7adfa8 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADFA8u;
        // 0x7adfac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adfa8) {
            ctx->pc = 0x7ADFC0u;
            goto label_7adfc0;
        }
    }
    ctx->pc = 0x7ADFB0u;
    // 0x7adfb0: 0x10a000b3  beqz        $a1, . + 4 + (0xB3 << 2)
    ctx->pc = 0x7ADFB0u;
    {
        const bool branch_taken_0x7adfb0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADFB0u;
        // 0x7adfb4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adfb0) {
            ctx->pc = 0x7AE280u;
            goto label_7ae280;
        }
    }
    ctx->pc = 0x7ADFB8u;
    // 0x7adfb8: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7ADFB8u;
    {
        const bool branch_taken_0x7adfb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7adfb8) {
            ctx->pc = 0x7ADFBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ADFB8u;
            // 0x7adfbc: 0x82050000  lb          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ADFC8u;
            goto label_7adfc8;
        }
    }
    ctx->pc = 0x7ADFC0u;
label_7adfc0:
    // 0x7adfc0: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x7ADFC0u;
    {
        const bool branch_taken_0x7adfc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADFC0u;
        // 0x7adfc4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adfc0) {
            ctx->pc = 0x7AE280u;
            goto label_7ae280;
        }
    }
    ctx->pc = 0x7ADFC8u;
label_7adfc8:
    // 0x7adfc8: 0x10a000ab  beqz        $a1, . + 4 + (0xAB << 2)
    ctx->pc = 0x7ADFC8u;
    {
        const bool branch_taken_0x7adfc8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ADFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADFC8u;
        // 0x7adfcc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adfc8) {
            ctx->pc = 0x7AE278u;
            goto label_7ae278;
        }
    }
    ctx->pc = 0x7ADFD0u;
    // 0x7adfd0: 0x3d5102b  sltu        $v0, $fp, $s5
    ctx->pc = 0x7adfd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x7adfd4: 0x504000a9  beql        $v0, $zero, . + 4 + (0xA9 << 2)
    ctx->pc = 0x7ADFD4u;
    {
        const bool branch_taken_0x7adfd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7adfd4) {
            ctx->pc = 0x7ADFD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ADFD4u;
            // 0x7adfd8: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AE27Cu;
            goto label_7ae27c;
        }
    }
    ctx->pc = 0x7ADFDCu;
    // 0x7adfdc: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x7adfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_7adfe0:
    // 0x7adfe0: 0x14a2009b  bne         $a1, $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x7ADFE0u;
    {
        const bool branch_taken_0x7adfe0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7ADFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ADFE0u;
        // 0x7adfe4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7adfe0) {
            ctx->pc = 0x7AE250u;
            goto label_7ae250;
        }
    }
    ctx->pc = 0x7ADFE8u;
    // 0x7adfe8: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x7adfe8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7adfec: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x7adfecu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7adff0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7adff0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7adff4: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x7adff4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7adff8: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x7adff8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7adffc: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x7adffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x7ae000: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7AE000u;
    {
        const bool branch_taken_0x7ae000 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7AE004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE000u;
        // 0x7ae004: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae000) {
            ctx->pc = 0x7AE014u;
            goto label_7ae014;
        }
    }
    ctx->pc = 0x7AE008u;
    // 0x7ae008: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x7ae008u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ae00c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x7ae00cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ae010: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7ae010u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7ae014:
    // 0x7ae014: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x7ae014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x7ae018: 0x14a20005  bne         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AE018u;
    {
        const bool branch_taken_0x7ae018 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7AE01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE018u;
        // 0x7ae01c: 0x24a2ffd0  addiu       $v0, $a1, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae018) {
            ctx->pc = 0x7AE030u;
            goto label_7ae030;
        }
    }
    ctx->pc = 0x7AE020u;
    // 0x7ae020: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x7ae020u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ae024: 0x24080030  addiu       $t0, $zero, 0x30
    ctx->pc = 0x7ae024u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x7ae028: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7ae028u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7ae02c: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x7ae02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
label_7ae030:
    // 0x7ae030: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x7ae030u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x7ae034: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7AE034u;
    {
        const bool branch_taken_0x7ae034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE034u;
        // 0x7ae038: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae034) {
            ctx->pc = 0x7AE064u;
            goto label_7ae064;
        }
    }
    ctx->pc = 0x7AE03Cu;
    // 0x7ae03c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x7ae03cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_7ae040:
    // 0x7ae040: 0x2841018  mult        $v0, $s4, $a0
    ctx->pc = 0x7ae040u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7ae044: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x7ae044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7ae048: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x7ae048u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ae04c: 0x2474ffd0  addiu       $s4, $v1, -0x30
    ctx->pc = 0x7ae04cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x7ae050: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x7ae050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
    // 0x7ae054: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x7ae054u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x7ae058: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7AE058u;
    {
        const bool branch_taken_0x7ae058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AE05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE058u;
        // 0x7ae05c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae058) {
            ctx->pc = 0x7AE040u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ae040;
        }
    }
    ctx->pc = 0x7AE060u;
    // 0x7ae060: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x7ae060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_7ae064:
    // 0x7ae064: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AE064u;
    {
        const bool branch_taken_0x7ae064 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7AE068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE064u;
        // 0x7ae068: 0x2402006c  addiu       $v0, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae064) {
            ctx->pc = 0x7AE074u;
            goto label_7ae074;
        }
    }
    ctx->pc = 0x7AE06Cu;
    // 0x7ae06c: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x7ae06cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ae070: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7ae070u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7ae074:
    // 0x7ae074: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7AE074u;
    {
        const bool branch_taken_0x7ae074 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7AE078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE074u;
        // 0x7ae078: 0x24a3ffd0  addiu       $v1, $a1, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae074) {
            ctx->pc = 0x7AE088u;
            goto label_7ae088;
        }
    }
    ctx->pc = 0x7AE07Cu;
    // 0x7ae07c: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x7ae07cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ae080: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7ae080u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7ae084: 0x24a3ffd0  addiu       $v1, $a1, -0x30
    ctx->pc = 0x7ae084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
label_7ae088:
    // 0x7ae088: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x7ae088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x7ae08c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x7ae08cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x7ae090: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7AE090u;
    {
        const bool branch_taken_0x7ae090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE090u;
        // 0x7ae094: 0x24020068  addiu       $v0, $zero, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae090) {
            ctx->pc = 0x7AE0DCu;
            goto label_7ae0dc;
        }
    }
    ctx->pc = 0x7AE098u;
    // 0x7ae098: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x7ae098u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ae09c: 0x60b02d  daddu       $s6, $v1, $zero
    ctx->pc = 0x7ae09cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae0a0: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x7ae0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
    // 0x7ae0a4: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x7ae0a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x7ae0a8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7AE0A8u;
    {
        const bool branch_taken_0x7ae0a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE0A8u;
        // 0x7ae0ac: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae0a8) {
            ctx->pc = 0x7AE0D8u;
            goto label_7ae0d8;
        }
    }
    ctx->pc = 0x7AE0B0u;
    // 0x7ae0b0: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x7ae0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7ae0b4: 0x0  nop
    ctx->pc = 0x7ae0b4u;
    // NOP
label_7ae0b8:
    // 0x7ae0b8: 0x2c41018  mult        $v0, $s6, $a0
    ctx->pc = 0x7ae0b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7ae0bc: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x7ae0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7ae0c0: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x7ae0c0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ae0c4: 0x2476ffd0  addiu       $s6, $v1, -0x30
    ctx->pc = 0x7ae0c4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x7ae0c8: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x7ae0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
    // 0x7ae0cc: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x7ae0ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x7ae0d0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7AE0D0u;
    {
        const bool branch_taken_0x7ae0d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AE0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE0D0u;
        // 0x7ae0d4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae0d0) {
            ctx->pc = 0x7AE0B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ae0b8;
        }
    }
    ctx->pc = 0x7AE0D8u;
label_7ae0d8:
    // 0x7ae0d8: 0x24020068  addiu       $v0, $zero, 0x68
    ctx->pc = 0x7ae0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
label_7ae0dc:
    // 0x7ae0dc: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7AE0DCu;
    {
        const bool branch_taken_0x7ae0dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7AE0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE0DCu;
        // 0x7ae0e0: 0x28a20069  slti        $v0, $a1, 0x69 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)105) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae0dc) {
            ctx->pc = 0x7AE108u;
            goto label_7ae108;
        }
    }
    ctx->pc = 0x7AE0E4u;
    // 0x7ae0e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AE0E4u;
    {
        const bool branch_taken_0x7ae0e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE0E4u;
        // 0x7ae0e8: 0x2402004c  addiu       $v0, $zero, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae0e4) {
            ctx->pc = 0x7AE0FCu;
            goto label_7ae0fc;
        }
    }
    ctx->pc = 0x7AE0ECu;
    // 0x7ae0ec: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7AE0ECu;
    {
        const bool branch_taken_0x7ae0ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7AE0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE0ECu;
        // 0x7ae0f0: 0x24a4ffbf  addiu       $a0, $a1, -0x41 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967231));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae0ec) {
            ctx->pc = 0x7AE108u;
            goto label_7ae108;
        }
    }
    ctx->pc = 0x7AE0F4u;
    // 0x7ae0f4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7AE0F4u;
    {
        const bool branch_taken_0x7ae0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE0F4u;
        // 0x7ae0f8: 0x24a2ffbb  addiu       $v0, $a1, -0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967227));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae0f4) {
            ctx->pc = 0x7AE118u;
            goto label_7ae118;
        }
    }
    ctx->pc = 0x7AE0FCu;
label_7ae0fc:
    // 0x7ae0fc: 0x2402006c  addiu       $v0, $zero, 0x6C
    ctx->pc = 0x7ae0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x7ae100: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7AE100u;
    {
        const bool branch_taken_0x7ae100 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7AE104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE100u;
        // 0x7ae104: 0x24a4ffbf  addiu       $a0, $a1, -0x41 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967231));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae100) {
            ctx->pc = 0x7AE114u;
            goto label_7ae114;
        }
    }
    ctx->pc = 0x7AE108u;
label_7ae108:
    // 0x7ae108: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x7ae108u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ae10c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7ae10cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7ae110: 0x24a4ffbf  addiu       $a0, $a1, -0x41
    ctx->pc = 0x7ae110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967231));
label_7ae114:
    // 0x7ae114: 0x24a2ffbb  addiu       $v0, $a1, -0x45
    ctx->pc = 0x7ae114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967227));
label_7ae118:
    // 0x7ae118: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7ae118u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7ae11c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x7ae11cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7ae120: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x7ae120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x7ae124: 0x23603  sra         $a2, $v0, 24
    ctx->pc = 0x7ae124u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 24));
    // 0x7ae128: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x7ae128u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7ae12c: 0x2413ffe0  addiu       $s3, $zero, -0x20
    ctx->pc = 0x7ae12cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x7ae130: 0x2cc20034  sltiu       $v0, $a2, 0x34
    ctx->pc = 0x7ae130u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)52) ? 1 : 0);
    // 0x7ae134: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x7AE134u;
    {
        const bool branch_taken_0x7ae134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE134u;
        // 0x7ae138: 0x3980b  movn        $s3, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae134) {
            ctx->pc = 0x7AE250u;
            goto label_7ae250;
        }
    }
    ctx->pc = 0x7AE13Cu;
    // 0x7ae13c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7ae13cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7ae140: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x7ae140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x7ae144: 0x2442fde0  addiu       $v0, $v0, -0x220
    ctx->pc = 0x7ae144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966752));
    // 0x7ae148: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7ae148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7ae14c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7ae14cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7ae150: 0x800008  jr          $a0
    ctx->pc = 0x7AE150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7AE158u: goto label_7ae158;
            case 0x7AE168u: goto label_7ae168;
            case 0x7AE198u: goto label_7ae198;
            case 0x7AE19Cu: goto label_7ae19c;
            case 0x7AE1C4u: goto label_7ae1c4;
            case 0x7AE1F0u: goto label_7ae1f0;
            case 0x7AE1F4u: goto label_7ae1f4;
            case 0x7AE22Cu: goto label_7ae22c;
            case 0x7AE250u: goto label_7ae250;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE150u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7AE158u;
label_7ae158:
    // 0x7ae158: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x7ae158u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x7ae15c: 0x9242fff8  lbu         $v0, -0x8($s2)
    ctx->pc = 0x7ae15cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4294967288)));
    // 0x7ae160: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x7AE160u;
    {
        const bool branch_taken_0x7ae160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE160u;
        // 0x7ae164: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae160) {
            ctx->pc = 0x7AE25Cu;
            goto label_7ae25c;
        }
    }
    ctx->pc = 0x7AE168u;
label_7ae168:
    // 0x7ae168: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x7ae168u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x7ae16c: 0x8e44fff8  lw          $a0, -0x8($s2)
    ctx->pc = 0x7ae16cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967288)));
    // 0x7ae170: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AE170u;
    {
        const bool branch_taken_0x7ae170 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AE174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE170u;
        // 0x7ae174: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae170) {
            ctx->pc = 0x7AE180u;
            goto label_7ae180;
        }
    }
    ctx->pc = 0x7AE178u;
    // 0x7ae178: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7ae178u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7ae17c: 0x2484f1d0  addiu       $a0, $a0, -0xE30
    ctx->pc = 0x7ae17cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963664));
label_7ae180:
    // 0x7ae180: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x7ae180u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae184: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x7ae184u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae188: 0xc1eb798  jal         func_7ADE60
    ctx->pc = 0x7AE188u;
    SET_GPR_U32(ctx, 31, 0x7AE190u);
    ctx->pc = 0x7AE18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AE188u;
    // 0x7ae18c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ADE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ADE60u, 0x7AE188u, 0x7AE190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AE190u;
label_7ae190:
    // 0x7ae190: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x7AE190u;
    {
        const bool branch_taken_0x7ae190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE190u;
        // 0x7ae194: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae190) {
            ctx->pc = 0x7AE260u;
            goto label_7ae260;
        }
    }
    ctx->pc = 0x7AE198u;
label_7ae198:
    // 0x7ae198: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x7ae198u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7ae19c:
    // 0x7ae19c: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x7ae19cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x7ae1a0: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x7ae1a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae1a4: 0x8e44fff8  lw          $a0, -0x8($s2)
    ctx->pc = 0x7ae1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967288)));
    // 0x7ae1a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7ae1a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae1ac: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x7ae1acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae1b0: 0x3ae90001  xori        $t1, $s7, 0x1
    ctx->pc = 0x7ae1b0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 23) ^ (uint64_t)(uint16_t)1);
    // 0x7ae1b4: 0xc1eb618  jal         func_7AD860
    ctx->pc = 0x7AE1B4u;
    SET_GPR_U32(ctx, 31, 0x7AE1BCu);
    ctx->pc = 0x7AE1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AE1B4u;
    // 0x7ae1b8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD860u, 0x7AE1B4u, 0x7AE1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AE1BCu;
label_7ae1bc:
    // 0x7ae1bc: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x7AE1BCu;
    {
        const bool branch_taken_0x7ae1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE1BCu;
        // 0x7ae1c0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae1bc) {
            ctx->pc = 0x7AE260u;
            goto label_7ae260;
        }
    }
    ctx->pc = 0x7AE1C4u;
label_7ae1c4:
    // 0x7ae1c4: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x7ae1c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x7ae1c8: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x7AE1C8u;
    SET_GPR_U32(ctx, 31, 0x7AE1D0u);
    ctx->pc = 0x7AE1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AE1C8u;
    // 0x7ae1cc: 0xde44fff8  ld          $a0, -0x8($s2) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 18), 4294967288)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x7AE1C8u, 0x7AE1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AE1D0u;
label_7ae1d0:
    // 0x7ae1d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7ae1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae1d4: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x7ae1d4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x7ae1d8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7ae1d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae1dc: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x7ae1dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae1e0: 0xc1eb650  jal         func_7AD940
    ctx->pc = 0x7AE1E0u;
    SET_GPR_U32(ctx, 31, 0x7AE1E8u);
    ctx->pc = 0x7AE1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AE1E0u;
    // 0x7ae1e4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD940u, 0x7AE1E0u, 0x7AE1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AE1E8u;
label_7ae1e8:
    // 0x7ae1e8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x7AE1E8u;
    {
        const bool branch_taken_0x7ae1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE1E8u;
        // 0x7ae1ec: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae1e8) {
            ctx->pc = 0x7AE260u;
            goto label_7ae260;
        }
    }
    ctx->pc = 0x7AE1F0u;
label_7ae1f0:
    // 0x7ae1f0: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x7ae1f0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7ae1f4:
    // 0x7ae1f4: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x7ae1f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x7ae1f8: 0x3af70001  xori        $s7, $s7, 0x1
    ctx->pc = 0x7ae1f8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) ^ (uint64_t)(uint16_t)1);
    // 0x7ae1fc: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x7AE1FCu;
    SET_GPR_U32(ctx, 31, 0x7AE204u);
    ctx->pc = 0x7AE200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AE1FCu;
    // 0x7ae200: 0xde44fff8  ld          $a0, -0x8($s2) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 18), 4294967288)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x7AE1FCu, 0x7AE204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AE204u;
label_7ae204:
    // 0x7ae204: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7ae204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae208: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x7ae208u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x7ae20c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7ae20cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae210: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x7ae210u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae214: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x7ae214u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae218: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x7ae218u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae21c: 0xc1eb6c6  jal         func_7ADB18
    ctx->pc = 0x7AE21Cu;
    SET_GPR_U32(ctx, 31, 0x7AE224u);
    ctx->pc = 0x7AE220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AE21Cu;
    // 0x7ae220: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ADB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ADB18u, 0x7AE21Cu, 0x7AE224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AE224u;
label_7ae224:
    // 0x7ae224: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7AE224u;
    {
        const bool branch_taken_0x7ae224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE224u;
        // 0x7ae228: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae224) {
            ctx->pc = 0x7AE260u;
            goto label_7ae260;
        }
    }
    ctx->pc = 0x7AE22Cu;
label_7ae22c:
    // 0x7ae22c: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x7ae22cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x7ae230: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7ae230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae234: 0x8e44fff8  lw          $a0, -0x8($s2)
    ctx->pc = 0x7ae234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967288)));
    // 0x7ae238: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x7ae238u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae23c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x7ae23cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae240: 0xc1eb76c  jal         func_7ADDB0
    ctx->pc = 0x7AE240u;
    SET_GPR_U32(ctx, 31, 0x7AE248u);
    ctx->pc = 0x7AE244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AE240u;
    // 0x7ae244: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ADDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ADDB0u, 0x7AE240u, 0x7AE248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AE248u;
label_7ae248:
    // 0x7ae248: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7AE248u;
    {
        const bool branch_taken_0x7ae248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE248u;
        // 0x7ae24c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae248) {
            ctx->pc = 0x7AE260u;
            goto label_7ae260;
        }
    }
    ctx->pc = 0x7AE250u;
label_7ae250:
    // 0x7ae250: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7AE250u;
    {
        const bool branch_taken_0x7ae250 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ae250) {
            ctx->pc = 0x7AE254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AE250u;
            // 0x7ae254: 0x82050000  lb          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AE264u;
            goto label_7ae264;
        }
    }
    ctx->pc = 0x7AE258u;
    // 0x7ae258: 0xa2250000  sb          $a1, 0x0($s1)
    ctx->pc = 0x7ae258u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 5));
label_7ae25c:
    // 0x7ae25c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7ae25cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7ae260:
    // 0x7ae260: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x7ae260u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_7ae264:
    // 0x7ae264: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7AE264u;
    {
        const bool branch_taken_0x7ae264 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE264u;
        // 0x7ae268: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae264) {
            ctx->pc = 0x7AE278u;
            goto label_7ae278;
        }
    }
    ctx->pc = 0x7AE26Cu;
    // 0x7ae26c: 0x235102b  sltu        $v0, $s1, $s5
    ctx->pc = 0x7ae26cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x7ae270: 0x1440ff5b  bnez        $v0, . + 4 + (-0xA5 << 2)
    ctx->pc = 0x7AE270u;
    {
        const bool branch_taken_0x7ae270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AE274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE270u;
        // 0x7ae274: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae270) {
            ctx->pc = 0x7ADFE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7adfe0;
        }
    }
    ctx->pc = 0x7AE278u;
label_7ae278:
    // 0x7ae278: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x7ae278u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
label_7ae27c:
    // 0x7ae27c: 0x23e1023  subu        $v0, $s1, $fp
    ctx->pc = 0x7ae27cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 30)));
label_7ae280:
    // 0x7ae280: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7ae280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7ae284: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7ae284u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7ae288: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7ae288u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7ae28c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7ae28cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7ae290: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7ae290u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ae294: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7ae294u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ae298: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7ae298u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ae29c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7ae29cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ae2a0: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x7ae2a0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ae2a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ae2a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ae2a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE2A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE2A8u;
        // 0x7ae2ac: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE2A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE2B0u;
    // 0x7ae2b0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7ae2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7ae2b4: 0x0  nop
    ctx->pc = 0x7ae2b4u;
    // NOP
}
