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

// Function: FUN_003de140
// Address: 0x3de140 - 0x3de470
void FUN_003de140_0x3de140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003de140_0x3de140");
#endif

    switch (ctx->pc) {
        case 0x3de1e0u: goto label_3de1e0;
        case 0x3de1f8u: goto label_3de1f8;
        case 0x3de268u: goto label_3de268;
        case 0x3de2e0u: goto label_3de2e0;
        case 0x3de368u: goto label_3de368;
        case 0x3de448u: goto label_3de448;
        default: break;
    }

    ctx->pc = 0x3de140u;

    // 0x3de140: 0x27bdfb90  addiu       $sp, $sp, -0x470
    ctx->pc = 0x3de140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966160));
    // 0x3de144: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x3de144u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de148: 0x7fb00460  sq          $s0, 0x460($sp)
    ctx->pc = 0x3de148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1120), GPR_VEC(ctx, 16));
    // 0x3de14c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x3de14cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de150: 0x7fb10450  sq          $s1, 0x450($sp)
    ctx->pc = 0x3de150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1104), GPR_VEC(ctx, 17));
    // 0x3de154: 0x1e0482d  daddu       $t1, $t7, $zero
    ctx->pc = 0x3de154u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de158: 0x7fb20440  sq          $s2, 0x440($sp)
    ctx->pc = 0x3de158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1088), GPR_VEC(ctx, 18));
    // 0x3de15c: 0x7fb30430  sq          $s3, 0x430($sp)
    ctx->pc = 0x3de15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1072), GPR_VEC(ctx, 19));
    // 0x3de160: 0x7fb40420  sq          $s4, 0x420($sp)
    ctx->pc = 0x3de160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1056), GPR_VEC(ctx, 20));
    // 0x3de164: 0x7fb50410  sq          $s5, 0x410($sp)
    ctx->pc = 0x3de164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1040), GPR_VEC(ctx, 21));
    // 0x3de168: 0x4c10004  bgez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DE168u;
    {
        const bool branch_taken_0x3de168 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x3DE16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE168u;
        // 0x3de16c: 0xffbf0400  sd          $ra, 0x400($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 1024), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de168) {
            ctx->pc = 0x3DE17Cu;
            goto label_3de17c;
        }
    }
    ctx->pc = 0x3DE170u;
    // 0x3de170: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x3de170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x3de174: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3DE174u;
    {
        const bool branch_taken_0x3de174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE174u;
        // 0x3de178: 0x1228021  addu        $s0, $t1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de174) {
            ctx->pc = 0x3DE180u;
            goto label_3de180;
        }
    }
    ctx->pc = 0x3DE17Cu;
label_3de17c:
    // 0x3de17c: 0x1268021  addu        $s0, $t1, $a2
    ctx->pc = 0x3de17cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
label_3de180:
    // 0x3de180: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3DE180u;
    {
        const bool branch_taken_0x3de180 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DE184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE180u;
        // 0x3de184: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de180) {
            ctx->pc = 0x3DE18Cu;
            goto label_3de18c;
        }
    }
    ctx->pc = 0x3DE188u;
    // 0x3de188: 0x24480ab8  addiu       $t0, $v0, 0xAB8
    ctx->pc = 0x3de188u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 2744));
label_3de18c:
    // 0x3de18c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DE18Cu;
    {
        const bool branch_taken_0x3de18c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DE190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE18Cu;
        // 0x3de190: 0x80e20000  lb          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de18c) {
            ctx->pc = 0x3DE19Cu;
            goto label_3de19c;
        }
    }
    ctx->pc = 0x3DE194u;
    // 0x3de194: 0x3a0782d  daddu       $t7, $sp, $zero
    ctx->pc = 0x3de194u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de198: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x3de198u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3de19c:
    // 0x3de19c: 0x104000a3  beqz        $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x3DE19Cu;
    {
        const bool branch_taken_0x3de19c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE19Cu;
        // 0x3de1a0: 0x90e30000  lbu         $v1, 0x0($a3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de19c) {
            ctx->pc = 0x3DE42Cu;
            goto label_3de42c;
        }
    }
    ctx->pc = 0x3DE1A4u;
    // 0x3de1a4: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x3de1a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x3de1a8: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x3de1a8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de1ac: 0x2c420021  sltiu       $v0, $v0, 0x21
    ctx->pc = 0x3de1acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x3de1b0: 0x5440009f  bnel        $v0, $zero, . + 4 + (0x9F << 2)
    ctx->pc = 0x3DE1B0u;
    {
        const bool branch_taken_0x3de1b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3de1b0) {
            ctx->pc = 0x3DE1B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DE1B0u;
            // 0x3de1b4: 0x12f8023  subu        $s0, $t1, $t7 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 15)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DE430u;
            goto label_3de430;
        }
    }
    ctx->pc = 0x3DE1B8u;
    // 0x3de1b8: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3de1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3de1bc: 0x2412006c  addiu       $s2, $zero, 0x6C
    ctx->pc = 0x3de1bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x3de1c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3de1c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de1c4: 0x24550790  addiu       $s5, $v0, 0x790
    ctx->pc = 0x3de1c4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 1936));
    // 0x3de1c8: 0x24190062  addiu       $t9, $zero, 0x62
    ctx->pc = 0x3de1c8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x3de1cc: 0x24180077  addiu       $t8, $zero, 0x77
    ctx->pc = 0x3de1ccu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x3de1d0: 0x24140073  addiu       $s4, $zero, 0x73
    ctx->pc = 0x3de1d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x3de1d4: 0x24130061  addiu       $s3, $zero, 0x61
    ctx->pc = 0x3de1d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x3de1d8: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x3de1d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de1dc: 0x0  nop
    ctx->pc = 0x3de1dcu;
    // NOP
label_3de1e0:
    // 0x3de1e0: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x3de1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
    // 0x3de1e4: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3de1e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3de1e8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3DE1E8u;
    {
        const bool branch_taken_0x3de1e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE1E8u;
        // 0x3de1ec: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de1e8) {
            ctx->pc = 0x3DE218u;
            goto label_3de218;
        }
    }
    ctx->pc = 0x3DE1F0u;
    // 0x3de1f0: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x3de1f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3de1f4: 0x0  nop
    ctx->pc = 0x3de1f4u;
    // NOP
label_3de1f8:
    // 0x3de1f8: 0x30a4000f  andi        $a0, $a1, 0xF
    ctx->pc = 0x3de1f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    // 0x3de1fc: 0x14b1818  mult        $v1, $t2, $t3
    ctx->pc = 0x3de1fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3de200: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3de200u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3de204: 0x90e50000  lbu         $a1, 0x0($a3)
    ctx->pc = 0x3de204u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3de208: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x3de208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
    // 0x3de20c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3de20cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3de210: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3DE210u;
    {
        const bool branch_taken_0x3de210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DE214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE210u;
        // 0x3de214: 0x645021  addu        $t2, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de210) {
            ctx->pc = 0x3DE1F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3de1f8;
        }
    }
    ctx->pc = 0x3DE218u;
label_3de218:
    // 0x3de218: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x3de218u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3de21c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3de21cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de220: 0x14520003  bne         $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DE220u;
    {
        const bool branch_taken_0x3de220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x3DE224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE220u;
        // 0x3de224: 0x90eb0000  lbu         $t3, 0x0($a3) (Delay Slot)
        SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de220) {
            ctx->pc = 0x3DE230u;
            goto label_3de230;
        }
    }
    ctx->pc = 0x3DE228u;
    // 0x3de228: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x3DE228u;
    {
        const bool branch_taken_0x3de228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE228u;
        // 0x3de22c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de228) {
            ctx->pc = 0x3DE32Cu;
            goto label_3de32c;
        }
    }
    ctx->pc = 0x3DE230u;
label_3de230:
    // 0x3de230: 0x14590003  bne         $v0, $t9, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DE230u;
    {
        const bool branch_taken_0x3de230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 25));
        if (branch_taken_0x3de230) {
            ctx->pc = 0x3DE240u;
            goto label_3de240;
        }
    }
    ctx->pc = 0x3DE238u;
    // 0x3de238: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x3DE238u;
    {
        const bool branch_taken_0x3de238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE238u;
        // 0x3de23c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de238) {
            ctx->pc = 0x3DE32Cu;
            goto label_3de32c;
        }
    }
    ctx->pc = 0x3DE240u;
label_3de240:
    // 0x3de240: 0x14580003  bne         $v0, $t8, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DE240u;
    {
        const bool branch_taken_0x3de240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 24));
        if (branch_taken_0x3de240) {
            ctx->pc = 0x3DE250u;
            goto label_3de250;
        }
    }
    ctx->pc = 0x3DE248u;
    // 0x3de248: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x3DE248u;
    {
        const bool branch_taken_0x3de248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE248u;
        // 0x3de24c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de248) {
            ctx->pc = 0x3DE32Cu;
            goto label_3de32c;
        }
    }
    ctx->pc = 0x3DE250u;
label_3de250:
    // 0x3de250: 0x14540030  bne         $v0, $s4, . + 4 + (0x30 << 2)
    ctx->pc = 0x3DE250u;
    {
        const bool branch_taken_0x3de250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x3DE254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE250u;
        // 0x3de254: 0xb1600  sll         $v0, $t3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de250) {
            ctx->pc = 0x3DE314u;
            goto label_3de314;
        }
    }
    ctx->pc = 0x3DE258u;
    // 0x3de258: 0x1940002e  blez        $t2, . + 4 + (0x2E << 2)
    ctx->pc = 0x3DE258u;
    {
        const bool branch_taken_0x3de258 = (GPR_S32(ctx, 10) <= 0);
        ctx->pc = 0x3DE25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE258u;
        // 0x3de25c: 0x240e0025  addiu       $t6, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de258) {
            ctx->pc = 0x3DE314u;
            goto label_3de314;
        }
    }
    ctx->pc = 0x3DE260u;
    // 0x3de260: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x3DE260u;
    {
        const bool branch_taken_0x3de260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE260u;
        // 0x3de264: 0x262d0790  addiu       $t5, $s1, 0x790 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 17), 1936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de260) {
            ctx->pc = 0x3DE2B0u;
            goto label_3de2b0;
        }
    }
    ctx->pc = 0x3DE268u;
label_3de268:
    // 0x3de268: 0x146e000d  bne         $v1, $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x3DE268u;
    {
        const bool branch_taken_0x3de268 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 14));
        ctx->pc = 0x3DE26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE268u;
        // 0x3de26c: 0x1251021  addu        $v0, $t1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de268) {
            ctx->pc = 0x3DE2A0u;
            goto label_3de2a0;
        }
    }
    ctx->pc = 0x3DE270u;
    // 0x3de270: 0x91020001  lbu         $v0, 0x1($t0)
    ctx->pc = 0x3de270u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x3de274: 0x1252821  addu        $a1, $t1, $a1
    ctx->pc = 0x3de274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x3de278: 0x91040002  lbu         $a0, 0x2($t0)
    ctx->pc = 0x3de278u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x3de27c: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x3de27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x3de280: 0x25080003  addiu       $t0, $t0, 0x3
    ctx->pc = 0x3de280u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 3));
    // 0x3de284: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x3de284u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3de288: 0x8d2021  addu        $a0, $a0, $t5
    ctx->pc = 0x3de288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x3de28c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x3de28cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3de290: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x3de290u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x3de294: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x3de294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x3de298: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3DE298u;
    {
        const bool branch_taken_0x3de298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE298u;
        // 0x3de29c: 0xa0a20000  sb          $v0, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de298) {
            ctx->pc = 0x3DE2A8u;
            goto label_3de2a8;
        }
    }
    ctx->pc = 0x3DE2A0u;
label_3de2a0:
    // 0x3de2a0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3de2a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x3de2a4: 0xa04c0000  sb          $t4, 0x0($v0)
    ctx->pc = 0x3de2a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 12));
label_3de2a8:
    // 0x3de2a8: 0x910c0000  lbu         $t4, 0x0($t0)
    ctx->pc = 0x3de2a8u;
    SET_GPR_U32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x3de2ac: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x3de2acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_3de2b0:
    // 0x3de2b0: 0x318300ff  andi        $v1, $t4, 0xFF
    ctx->pc = 0x3de2b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x3de2b4: 0x2c620030  sltiu       $v0, $v1, 0x30
    ctx->pc = 0x3de2b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x3de2b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DE2B8u;
    {
        const bool branch_taken_0x3de2b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE2B8u;
        // 0x3de2bc: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de2b8) {
            ctx->pc = 0x3DE2C8u;
            goto label_3de2c8;
        }
    }
    ctx->pc = 0x3DE2C0u;
    // 0x3de2c0: 0x546e0005  bnel        $v1, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DE2C0u;
    {
        const bool branch_taken_0x3de2c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 14));
        if (branch_taken_0x3de2c0) {
            ctx->pc = 0x3DE2C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DE2C0u;
            // 0x3de2c4: 0xaa102a  slt         $v0, $a1, $t2 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DE2D8u;
            goto label_3de2d8;
        }
    }
    ctx->pc = 0x3DE2C8u;
label_3de2c8:
    // 0x3de2c8: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x3de2c8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de2cc: 0x4a102a  slt         $v0, $v0, $t2
    ctx->pc = 0x3de2ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x3de2d0: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x3DE2D0u;
    {
        const bool branch_taken_0x3de2d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DE2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE2D0u;
        // 0x3de2d4: 0xaa102a  slt         $v0, $a1, $t2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de2d0) {
            ctx->pc = 0x3DE268u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3de268;
        }
    }
    ctx->pc = 0x3DE2D8u;
label_3de2d8:
    // 0x3de2d8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3DE2D8u;
    {
        const bool branch_taken_0x3de2d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE2D8u;
        // 0x3de2dc: 0x25040001  addiu       $a0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de2d8) {
            ctx->pc = 0x3DE2FCu;
            goto label_3de2fc;
        }
    }
    ctx->pc = 0x3DE2E0u;
label_3de2e0:
    // 0x3de2e0: 0x1251821  addu        $v1, $t1, $a1
    ctx->pc = 0x3de2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x3de2e4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3de2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3de2e8: 0xaa102a  slt         $v0, $a1, $t2
    ctx->pc = 0x3de2e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x3de2ec: 0x0  nop
    ctx->pc = 0x3de2ecu;
    // NOP
    // 0x3de2f0: 0x0  nop
    ctx->pc = 0x3de2f0u;
    // NOP
    // 0x3de2f4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DE2F4u;
    {
        const bool branch_taken_0x3de2f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DE2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE2F4u;
        // 0x3de2f8: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de2f4) {
            ctx->pc = 0x3DE2E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3de2e0;
        }
    }
    ctx->pc = 0x3DE2FCu;
label_3de2fc:
    // 0x3de2fc: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x3de2fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x3de300: 0x1254821  addu        $t1, $t1, $a1
    ctx->pc = 0x3de300u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x3de304: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3de304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de308: 0x3842002c  xori        $v0, $v0, 0x2C
    ctx->pc = 0x3de308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)44);
    // 0x3de30c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3DE30Cu;
    {
        const bool branch_taken_0x3de30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE30Cu;
        // 0x3de310: 0x82400a  movz        $t0, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de30c) {
            ctx->pc = 0x3DE32Cu;
            goto label_3de32c;
        }
    }
    ctx->pc = 0x3DE314u;
label_3de314:
    // 0x3de314: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x3de314u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x3de318: 0x14530004  bne         $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DE318u;
    {
        const bool branch_taken_0x3de318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x3de318) {
            ctx->pc = 0x3DE32Cu;
            goto label_3de32c;
        }
    }
    ctx->pc = 0x3DE320u;
    // 0x3de320: 0x51400002  beql        $t2, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x3DE320u;
    {
        const bool branch_taken_0x3de320 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x3de320) {
            ctx->pc = 0x3DE324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DE320u;
            // 0x3de324: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DE32Cu;
            goto label_3de32c;
        }
    }
    ctx->pc = 0x3DE328u;
    // 0x3de328: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x3de328u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
label_3de32c:
    // 0x3de32c: 0x18a0002f  blez        $a1, . + 4 + (0x2F << 2)
    ctx->pc = 0x3DE32Cu;
    {
        const bool branch_taken_0x3de32c = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x3DE330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE32Cu;
        // 0x3de330: 0x25040001  addiu       $a0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de32c) {
            ctx->pc = 0x3DE3ECu;
            goto label_3de3ec;
        }
    }
    ctx->pc = 0x3DE334u;
    // 0x3de334: 0x810d0000  lb          $t5, 0x0($t0)
    ctx->pc = 0x3de334u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x3de338: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3de338u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de33c: 0x39a3002d  xori        $v1, $t5, 0x2D
    ctx->pc = 0x3de33cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 13) ^ (uint64_t)(uint16_t)45);
    // 0x3de340: 0x83400a  movz        $t0, $a0, $v1
    ctx->pc = 0x3de340u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 4));
    // 0x3de344: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x3de344u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x3de348: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x3de348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x3de34c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x3de34cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3de350: 0x2c830010  sltiu       $v1, $a0, 0x10
    ctx->pc = 0x3de350u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x3de354: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x3DE354u;
    {
        const bool branch_taken_0x3de354 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE354u;
        // 0x3de358: 0x90eb0000  lbu         $t3, 0x0($a3) (Delay Slot)
        SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de354) {
            ctx->pc = 0x3DE390u;
            goto label_3de390;
        }
    }
    ctx->pc = 0x3DE35Cu;
    // 0x3de35c: 0x262c0790  addiu       $t4, $s1, 0x790
    ctx->pc = 0x3de35cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 17), 1936));
    // 0x3de360: 0xa1100  sll         $v0, $t2, 4
    ctx->pc = 0x3de360u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x3de364: 0x0  nop
    ctx->pc = 0x3de364u;
    // NOP
label_3de368:
    // 0x3de368: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x3de368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x3de36c: 0x445025  or          $t2, $v0, $a0
    ctx->pc = 0x3de36cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x3de370: 0x18a0000c  blez        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x3DE370u;
    {
        const bool branch_taken_0x3de370 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x3DE374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE370u;
        // 0x3de374: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de370) {
            ctx->pc = 0x3DE3A4u;
            goto label_3de3a4;
        }
    }
    ctx->pc = 0x3DE378u;
    // 0x3de378: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x3de378u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x3de37c: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x3de37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x3de380: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x3de380u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3de384: 0x2c830010  sltiu       $v1, $a0, 0x10
    ctx->pc = 0x3de384u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x3de388: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3DE388u;
    {
        const bool branch_taken_0x3de388 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DE38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE388u;
        // 0x3de38c: 0xa1100  sll         $v0, $t2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de388) {
            ctx->pc = 0x3DE368u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3de368;
        }
    }
    ctx->pc = 0x3DE390u;
label_3de390:
    // 0x3de390: 0x18a00004  blez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DE390u;
    {
        const bool branch_taken_0x3de390 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x3DE394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE390u;
        // 0x3de394: 0x25030001  addiu       $v1, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de390) {
            ctx->pc = 0x3DE3A4u;
            goto label_3de3a4;
        }
    }
    ctx->pc = 0x3DE398u;
    // 0x3de398: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x3de398u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x3de39c: 0x3842002c  xori        $v0, $v0, 0x2C
    ctx->pc = 0x3de39cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)44);
    // 0x3de3a0: 0x62400a  movz        $t0, $v1, $v0
    ctx->pc = 0x3de3a0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 3));
label_3de3a4:
    // 0x3de3a4: 0x39a2002d  xori        $v0, $t5, 0x2D
    ctx->pc = 0x3de3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 13) ^ (uint64_t)(uint16_t)45);
    // 0x3de3a8: 0xb1e00  sll         $v1, $t3, 24
    ctx->pc = 0x3de3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 24));
    // 0x3de3ac: 0xa2023  negu        $a0, $t2
    ctx->pc = 0x3de3acu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 10)));
    // 0x3de3b0: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x3de3b0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x3de3b4: 0x14720004  bne         $v1, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DE3B4u;
    {
        const bool branch_taken_0x3de3b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x3DE3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE3B4u;
        // 0x3de3b8: 0x82500a  movz        $t2, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de3b4) {
            ctx->pc = 0x3DE3C8u;
            goto label_3de3c8;
        }
    }
    ctx->pc = 0x3DE3BCu;
    // 0x3de3bc: 0xad2a0000  sw          $t2, 0x0($t1)
    ctx->pc = 0x3de3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 10));
    // 0x3de3c0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3DE3C0u;
    {
        const bool branch_taken_0x3de3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE3C0u;
        // 0x3de3c4: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de3c0) {
            ctx->pc = 0x3DE3ECu;
            goto label_3de3ec;
        }
    }
    ctx->pc = 0x3DE3C8u;
label_3de3c8:
    // 0x3de3c8: 0x14790004  bne         $v1, $t9, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DE3C8u;
    {
        const bool branch_taken_0x3de3c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 25));
        if (branch_taken_0x3de3c8) {
            ctx->pc = 0x3DE3DCu;
            goto label_3de3dc;
        }
    }
    ctx->pc = 0x3DE3D0u;
    // 0x3de3d0: 0xa12a0000  sb          $t2, 0x0($t1)
    ctx->pc = 0x3de3d0u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x3de3d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3DE3D4u;
    {
        const bool branch_taken_0x3de3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE3D4u;
        // 0x3de3d8: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de3d4) {
            ctx->pc = 0x3DE3ECu;
            goto label_3de3ec;
        }
    }
    ctx->pc = 0x3DE3DCu;
label_3de3dc:
    // 0x3de3dc: 0x14780004  bne         $v1, $t8, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DE3DCu;
    {
        const bool branch_taken_0x3de3dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 24));
        ctx->pc = 0x3DE3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE3DCu;
        // 0x3de3e0: 0x130102b  sltu        $v0, $t1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de3dc) {
            ctx->pc = 0x3DE3F0u;
            goto label_3de3f0;
        }
    }
    ctx->pc = 0x3DE3E4u;
    // 0x3de3e4: 0xa52a0000  sh          $t2, 0x0($t1)
    ctx->pc = 0x3de3e4u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 10));
    // 0x3de3e8: 0x25290002  addiu       $t1, $t1, 0x2
    ctx->pc = 0x3de3e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
label_3de3ec:
    // 0x3de3ec: 0x130102b  sltu        $v0, $t1, $s0
    ctx->pc = 0x3de3ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_3de3f0:
    // 0x3de3f0: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x3DE3F0u;
    {
        const bool branch_taken_0x3de3f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3de3f0) {
            ctx->pc = 0x3DE3F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DE3F0u;
            // 0x3de3f4: 0x12f8023  subu        $s0, $t1, $t7 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 15)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DE430u;
            goto label_3de430;
        }
    }
    ctx->pc = 0x3DE3F8u;
    // 0x3de3f8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3de3f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3de3fc: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x3de3fcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3de400: 0x24e3ffff  addiu       $v1, $a3, -0x1
    ctx->pc = 0x3de400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x3de404: 0x3842002a  xori        $v0, $v0, 0x2A
    ctx->pc = 0x3de404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)42);
    // 0x3de408: 0x62380a  movz        $a3, $v1, $v0
    ctx->pc = 0x3de408u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
    // 0x3de40c: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x3de40cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3de410: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3DE410u;
    {
        const bool branch_taken_0x3de410 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE410u;
        // 0x3de414: 0x90e30000  lbu         $v1, 0x0($a3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de410) {
            ctx->pc = 0x3DE42Cu;
            goto label_3de42c;
        }
    }
    ctx->pc = 0x3DE418u;
    // 0x3de418: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x3de418u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x3de41c: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x3de41cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de420: 0x2c420021  sltiu       $v0, $v0, 0x21
    ctx->pc = 0x3de420u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x3de424: 0x1040ff6e  beqz        $v0, . + 4 + (-0x92 << 2)
    ctx->pc = 0x3DE424u;
    {
        const bool branch_taken_0x3de424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE424u;
        // 0x3de428: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de424) {
            ctx->pc = 0x3DE1E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3de1e0;
        }
    }
    ctx->pc = 0x3DE42Cu;
label_3de42c:
    // 0x3de42c: 0x12f8023  subu        $s0, $t1, $t7
    ctx->pc = 0x3de42cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 15)));
label_3de430:
    // 0x3de430: 0x206102a  slt         $v0, $s0, $a2
    ctx->pc = 0x3de430u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x3de434: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DE434u;
    {
        const bool branch_taken_0x3de434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DE438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE434u;
        // 0x3de438: 0x120202d  daddu       $a0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3de434) {
            ctx->pc = 0x3DE448u;
            goto label_3de448;
        }
    }
    ctx->pc = 0x3DE43Cu;
    // 0x3de43c: 0xd03023  subu        $a2, $a2, $s0
    ctx->pc = 0x3de43cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x3de440: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3DE440u;
    SET_GPR_U32(ctx, 31, 0x3DE448u);
    ctx->pc = 0x3DE444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DE440u;
    // 0x3de444: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3DE440u, 0x3DE448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DE448u;
label_3de448:
    // 0x3de448: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3de448u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3de44c: 0x7bb10450  lq          $s1, 0x450($sp)
    ctx->pc = 0x3de44cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x3de450: 0x7bb00460  lq          $s0, 0x460($sp)
    ctx->pc = 0x3de450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1120)));
    // 0x3de454: 0x7bb20440  lq          $s2, 0x440($sp)
    ctx->pc = 0x3de454u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1088)));
    // 0x3de458: 0x7bb30430  lq          $s3, 0x430($sp)
    ctx->pc = 0x3de458u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1072)));
    // 0x3de45c: 0x7bb40420  lq          $s4, 0x420($sp)
    ctx->pc = 0x3de45cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1056)));
    // 0x3de460: 0x7bb50410  lq          $s5, 0x410($sp)
    ctx->pc = 0x3de460u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1040)));
    // 0x3de464: 0xdfbf0400  ld          $ra, 0x400($sp)
    ctx->pc = 0x3de464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1024)));
    // 0x3de468: 0x3e00008  jr          $ra
    ctx->pc = 0x3DE468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DE46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DE468u;
        // 0x3de46c: 0x27bd0470  addiu       $sp, $sp, 0x470 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1136));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DE468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DE470u;
}
