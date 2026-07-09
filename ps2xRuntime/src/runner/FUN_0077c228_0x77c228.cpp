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

// Function: FUN_0077c228
// Address: 0x77c228 - 0x77c530
void FUN_0077c228_0x77c228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077c228_0x77c228");
#endif

    switch (ctx->pc) {
        case 0x77c290u: goto label_77c290;
        case 0x77c300u: goto label_77c300;
        case 0x77c360u: goto label_77c360;
        case 0x77c42cu: goto label_77c42c;
        default: break;
    }

    ctx->pc = 0x77c228u;

    // 0x77c228: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x77c228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x77c22c: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x77c22cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c230: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x77c230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x77c234: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x77c234u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c238: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x77c238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x77c23c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x77c23cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c240: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x77c240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x77c244: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x77c244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x77c248: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x77c248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x77c24c: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x77c24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x77c250: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x77c250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x77c254: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x77c254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x77c258: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x77c258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x77c25c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x77c25cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x77c260: 0x112000a7  beqz        $t1, . + 4 + (0xA7 << 2)
    ctx->pc = 0x77C260u;
    {
        const bool branch_taken_0x77c260 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C260u;
        // 0x77c264: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c260) {
            ctx->pc = 0x77C500u;
            goto label_77c500;
        }
    }
    ctx->pc = 0x77C268u;
    // 0x77c268: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x77c268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x77c26c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x77c26cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c270: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x77c270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x77c274: 0x1040009d  beqz        $v0, . + 4 + (0x9D << 2)
    ctx->pc = 0x77C274u;
    {
        const bool branch_taken_0x77c274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C274u;
        // 0x77c278: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c274) {
            ctx->pc = 0x77C4ECu;
            goto label_77c4ec;
        }
    }
    ctx->pc = 0x77C27Cu;
    // 0x77c27c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x77c27cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x77c280: 0x24170018  addiu       $s7, $zero, 0x18
    ctx->pc = 0x77c280u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x77c284: 0x24482b60  addiu       $t0, $v0, 0x2B60
    ctx->pc = 0x77c284u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 11104));
    // 0x77c288: 0x340bffff  ori         $t3, $zero, 0xFFFF
    ctx->pc = 0x77c288u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x77c28c: 0xb71018  mult        $v0, $a1, $s7
    ctx->pc = 0x77c28cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_77c290:
    // 0x77c290: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x77c290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x77c294: 0x1228821  addu        $s1, $t1, $v0
    ctx->pc = 0x77c294u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x77c298: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x77c298u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x77c29c: 0x106b0006  beq         $v1, $t3, . + 4 + (0x6 << 2)
    ctx->pc = 0x77C29Cu;
    {
        const bool branch_taken_0x77c29c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 11));
        ctx->pc = 0x77C2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C29Cu;
        // 0x77c2a0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c29c) {
            ctx->pc = 0x77C2B8u;
            goto label_77c2b8;
        }
    }
    ctx->pc = 0x77C2A4u;
    // 0x77c2a4: 0x8d040010  lw          $a0, 0x10($t0)
    ctx->pc = 0x77c2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x77c2a8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x77c2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x77c2ac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x77c2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x77c2b0: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x77c2b0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x77c2b4: 0xa6230004  sh          $v1, 0x4($s1)
    ctx->pc = 0x77c2b4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 3));
label_77c2b8:
    // 0x77c2b8: 0x96220006  lhu         $v0, 0x6($s1)
    ctx->pc = 0x77c2b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x77c2bc: 0x104b0005  beq         $v0, $t3, . + 4 + (0x5 << 2)
    ctx->pc = 0x77C2BCu;
    {
        const bool branch_taken_0x77c2bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 11));
        ctx->pc = 0x77C2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C2BCu;
        // 0x77c2c0: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c2bc) {
            ctx->pc = 0x77C2D4u;
            goto label_77c2d4;
        }
    }
    ctx->pc = 0x77C2C4u;
    // 0x77c2c4: 0x8d040018  lw          $a0, 0x18($t0)
    ctx->pc = 0x77c2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x77c2c8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x77c2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x77c2cc: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x77c2ccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x77c2d0: 0xa6230006  sh          $v1, 0x6($s1)
    ctx->pc = 0x77c2d0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 3));
label_77c2d4:
    // 0x77c2d4: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x77c2d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x77c2d8: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x77c2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x77c2dc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x77c2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x77c2e0: 0x5f080  sll         $fp, $a1, 2
    ctx->pc = 0x77c2e0u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x77c2e4: 0xcab021  addu        $s6, $a2, $t2
    ctx->pc = 0x77c2e4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x77c2e8: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x77c2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x77c2ec: 0x24472b60  addiu       $a3, $v0, 0x2B60
    ctx->pc = 0x77c2ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 11104));
    // 0x77c2f0: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x77c2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x77c2f4: 0x26260012  addiu       $a2, $s1, 0x12
    ctx->pc = 0x77c2f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 18));
    // 0x77c2f8: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x77c2f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x77c2fc: 0x0  nop
    ctx->pc = 0x77c2fcu;
    // NOP
label_77c300:
    // 0x77c300: 0x8ce40010  lw          $a0, 0x10($a3)
    ctx->pc = 0x77c300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x77c304: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x77c304u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x77c308: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x77c308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x77c30c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x77c30cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x77c310: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x77c310u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x77c314: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x77c314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x77c318: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x77c318u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x77c31c: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x77C31Cu;
    {
        const bool branch_taken_0x77c31c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x77c31c) {
            ctx->pc = 0x77C320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77C31Cu;
            // 0x77c320: 0x90a20000  lbu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77C300u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77c300;
        }
    }
    ctx->pc = 0x77C324u;
    // 0x77c324: 0x3415ffff  ori         $s5, $zero, 0xFFFF
    ctx->pc = 0x77c324u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x77c328: 0x12c00054  beqz        $s6, . + 4 + (0x54 << 2)
    ctx->pc = 0x77C328u;
    {
        const bool branch_taken_0x77c328 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C328u;
        // 0x77c32c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c328) {
            ctx->pc = 0x77C47Cu;
            goto label_77c47c;
        }
    }
    ctx->pc = 0x77C330u;
    // 0x77c330: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x77c330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x77c334: 0x3c030600  lui         $v1, 0x600
    ctx->pc = 0x77c334u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1536 << 16));
    // 0x77c338: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x77c338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x77c33c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x77C33Cu;
    {
        const bool branch_taken_0x77c33c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C33Cu;
        // 0x77c340: 0x2172018  mult        $a0, $s0, $s7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c33c) {
            ctx->pc = 0x77C360u;
            goto label_77c360;
        }
    }
    ctx->pc = 0x77C344u;
    // 0x77c344: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x77c344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x77c348: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x77c348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x77c34c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x77C34Cu;
    {
        const bool branch_taken_0x77c34c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C34Cu;
        // 0x77c350: 0x26830004  addiu       $v1, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c34c) {
            ctx->pc = 0x77C364u;
            goto label_77c364;
        }
    }
    ctx->pc = 0x77C354u;
    // 0x77c354: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x77C354u;
    {
        const bool branch_taken_0x77c354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C354u;
        // 0x77c358: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c354) {
            ctx->pc = 0x77C47Cu;
            goto label_77c47c;
        }
    }
    ctx->pc = 0x77C35Cu;
    // 0x77c35c: 0x0  nop
    ctx->pc = 0x77c35cu;
    // NOP
label_77c360:
    // 0x77c360: 0x26830004  addiu       $v1, $s4, 0x4
    ctx->pc = 0x77c360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
label_77c364:
    // 0x77c364: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x77c364u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c368: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x77c368u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x77c36c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x77c36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x77c370: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x77c370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77c374: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x77c374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x77c378: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x77C378u;
    {
        const bool branch_taken_0x77c378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x77c378) {
            ctx->pc = 0x77C37Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77C378u;
            // 0x77c37c: 0x2172018  mult        $a0, $s0, $s7 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x77C3A4u;
            goto label_77c3a4;
        }
    }
    ctx->pc = 0x77C380u;
    // 0x77c380: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x77c380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x77c384: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x77c384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x77c388: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x77C388u;
    {
        const bool branch_taken_0x77c388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C388u;
        // 0x77c38c: 0x2841021  addu        $v0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c388) {
            ctx->pc = 0x77C3A0u;
            goto label_77c3a0;
        }
    }
    ctx->pc = 0x77C390u;
    // 0x77c390: 0x96240012  lhu         $a0, 0x12($s1)
    ctx->pc = 0x77c390u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x77c394: 0x94430016  lhu         $v1, 0x16($v0)
    ctx->pc = 0x77c394u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x77c398: 0x50640038  beql        $v1, $a0, . + 4 + (0x38 << 2)
    ctx->pc = 0x77C398u;
    {
        const bool branch_taken_0x77c398 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x77c398) {
            ctx->pc = 0x77C39Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77C398u;
            // 0x77c39c: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77C47Cu;
            goto label_77c47c;
        }
    }
    ctx->pc = 0x77C3A0u;
label_77c3a0:
    // 0x77c3a0: 0x2172018  mult        $a0, $s0, $s7
    ctx->pc = 0x77c3a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_77c3a4:
    // 0x77c3a4: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x77c3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x77c3a8: 0x2641821  addu        $v1, $s3, $a0
    ctx->pc = 0x77c3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x77c3ac: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x77c3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77c3b0: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x77c3b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x77c3b4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x77C3B4u;
    {
        const bool branch_taken_0x77c3b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C3B4u;
        // 0x77c3b8: 0x2171018  mult        $v0, $s0, $s7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c3b4) {
            ctx->pc = 0x77C3E0u;
            goto label_77c3e0;
        }
    }
    ctx->pc = 0x77C3BCu;
    // 0x77c3bc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x77c3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x77c3c0: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x77c3c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x77c3c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x77C3C4u;
    {
        const bool branch_taken_0x77c3c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C3C4u;
        // 0x77c3c8: 0x2841021  addu        $v0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c3c4) {
            ctx->pc = 0x77C3DCu;
            goto label_77c3dc;
        }
    }
    ctx->pc = 0x77C3CCu;
    // 0x77c3cc: 0x96240012  lhu         $a0, 0x12($s1)
    ctx->pc = 0x77c3ccu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x77c3d0: 0x94430016  lhu         $v1, 0x16($v0)
    ctx->pc = 0x77c3d0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x77c3d4: 0x50640029  beql        $v1, $a0, . + 4 + (0x29 << 2)
    ctx->pc = 0x77C3D4u;
    {
        const bool branch_taken_0x77c3d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x77c3d4) {
            ctx->pc = 0x77C3D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77C3D4u;
            // 0x77c3d8: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77C47Cu;
            goto label_77c47c;
        }
    }
    ctx->pc = 0x77C3DCu;
label_77c3dc:
    // 0x77c3dc: 0x2171018  mult        $v0, $s0, $s7
    ctx->pc = 0x77c3dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_77c3e0:
    // 0x77c3e0: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x77c3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x77c3e4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x77c3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77c3e8: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x77c3e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x77c3ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x77C3ECu;
    {
        const bool branch_taken_0x77c3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C3ECu;
        // 0x77c3f0: 0x24120018  addiu       $s2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c3ec) {
            ctx->pc = 0x77C404u;
            goto label_77c404;
        }
    }
    ctx->pc = 0x77C3F4u;
    // 0x77c3f4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x77c3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x77c3f8: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x77c3f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x77c3fc: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x77C3FCu;
    {
        const bool branch_taken_0x77c3fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x77c3fc) {
            ctx->pc = 0x77C400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77C3FCu;
            // 0x77c400: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77C47Cu;
            goto label_77c47c;
        }
    }
    ctx->pc = 0x77C404u;
label_77c404:
    // 0x77c404: 0x7fa80010  sq          $t0, 0x10($sp)
    ctx->pc = 0x77c404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 8));
    // 0x77c408: 0x2122018  mult        $a0, $s0, $s2
    ctx->pc = 0x77c408u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x77c40c: 0x7fa90020  sq          $t1, 0x20($sp)
    ctx->pc = 0x77c40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 9));
    // 0x77c410: 0x7faa0030  sq          $t2, 0x30($sp)
    ctx->pc = 0x77c410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 10));
    // 0x77c414: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x77c414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c418: 0x7fab0040  sq          $t3, 0x40($sp)
    ctx->pc = 0x77c418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 11));
    // 0x77c41c: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x77c41cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x77c420: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x77c420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x77c424: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x77C424u;
    SET_GPR_U32(ctx, 31, 0x77C42Cu);
    ctx->pc = 0x77C428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77C424u;
    // 0x77c428: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x77C424u, 0x77C42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77C42Cu;
label_77c42c:
    // 0x77c42c: 0x7ba80010  lq          $t0, 0x10($sp)
    ctx->pc = 0x77c42cu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77c430: 0x7ba90020  lq          $t1, 0x20($sp)
    ctx->pc = 0x77c430u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77c434: 0x7baa0030  lq          $t2, 0x30($sp)
    ctx->pc = 0x77c434u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77c438: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x77C438u;
    {
        const bool branch_taken_0x77c438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C438u;
        // 0x77c43c: 0x7bab0040  lq          $t3, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c438) {
            ctx->pc = 0x77C478u;
            goto label_77c478;
        }
    }
    ctx->pc = 0x77C440u;
    // 0x77c440: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x77c440u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x77c444: 0x216102b  sltu        $v0, $s0, $s6
    ctx->pc = 0x77c444u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x77c448: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x77C448u;
    {
        const bool branch_taken_0x77c448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C448u;
        // 0x77c44c: 0x2121018  mult        $v0, $s0, $s2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c448) {
            ctx->pc = 0x77C47Cu;
            goto label_77c47c;
        }
    }
    ctx->pc = 0x77C450u;
    // 0x77c450: 0x3c040600  lui         $a0, 0x600
    ctx->pc = 0x77c450u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1536 << 16));
    // 0x77c454: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x77c454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x77c458: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x77c458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77c45c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x77c45cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x77c460: 0x5040ffbf  beql        $v0, $zero, . + 4 + (-0x41 << 2)
    ctx->pc = 0x77C460u;
    {
        const bool branch_taken_0x77c460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x77c460) {
            ctx->pc = 0x77C464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77C460u;
            // 0x77c464: 0x2172018  mult        $a0, $s0, $s7 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x77C360u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77c360;
        }
    }
    ctx->pc = 0x77C468u;
    // 0x77c468: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x77c468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x77c46c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x77c46cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x77c470: 0x1040ffbb  beqz        $v0, . + 4 + (-0x45 << 2)
    ctx->pc = 0x77C470u;
    {
        const bool branch_taken_0x77c470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C470u;
        // 0x77c474: 0x2172018  mult        $a0, $s0, $s7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c470) {
            ctx->pc = 0x77C360u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77c360;
        }
    }
    ctx->pc = 0x77C478u;
label_77c478:
    // 0x77c478: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x77c478u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_77c47c:
    // 0x77c47c: 0x12ab0005  beq         $s5, $t3, . + 4 + (0x5 << 2)
    ctx->pc = 0x77C47Cu;
    {
        const bool branch_taken_0x77c47c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 11));
        ctx->pc = 0x77C480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C47Cu;
        // 0x77c480: 0x2d71018  mult        $v0, $s6, $s7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c47c) {
            ctx->pc = 0x77C494u;
            goto label_77c494;
        }
    }
    ctx->pc = 0x77C484u;
    // 0x77c484: 0x8d02001c  lw          $v0, 0x1C($t0)
    ctx->pc = 0x77c484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
    // 0x77c488: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x77c488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x77c48c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x77C48Cu;
    {
        const bool branch_taken_0x77c48c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C48Cu;
        // 0x77c490: 0xac550000  sw          $s5, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c48c) {
            ctx->pc = 0x77C4D8u;
            goto label_77c4d8;
        }
    }
    ctx->pc = 0x77C494u;
label_77c494:
    // 0x77c494: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x77c494u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x77c498: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x77c498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x77c49c: 0x6a240007  ldl         $a0, 0x7($s1)
    ctx->pc = 0x77c49cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x77c4a0: 0x6e240000  ldr         $a0, 0x0($s1)
    ctx->pc = 0x77c4a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x77c4a4: 0x6a25000f  ldl         $a1, 0xF($s1)
    ctx->pc = 0x77c4a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x77c4a8: 0x6e250008  ldr         $a1, 0x8($s1)
    ctx->pc = 0x77c4a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x77c4ac: 0x6a260017  ldl         $a2, 0x17($s1)
    ctx->pc = 0x77c4acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x77c4b0: 0x6e260010  ldr         $a2, 0x10($s1)
    ctx->pc = 0x77c4b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x77c4b4: 0xb064000b  sdl         $a0, 0xB($v1)
    ctx->pc = 0x77c4b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77c4b8: 0xb4640004  sdr         $a0, 0x4($v1)
    ctx->pc = 0x77c4b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77c4bc: 0xb0650013  sdl         $a1, 0x13($v1)
    ctx->pc = 0x77c4bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77c4c0: 0xb465000c  sdr         $a1, 0xC($v1)
    ctx->pc = 0x77c4c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77c4c4: 0xb066001b  sdl         $a2, 0x1B($v1)
    ctx->pc = 0x77c4c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 27); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77c4c8: 0xb4660014  sdr         $a2, 0x14($v1)
    ctx->pc = 0x77c4c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 20); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77c4cc: 0x8d02001c  lw          $v0, 0x1C($t0)
    ctx->pc = 0x77c4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
    // 0x77c4d0: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x77c4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x77c4d4: 0xac560000  sw          $s6, 0x0($v0)
    ctx->pc = 0x77c4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 22));
label_77c4d8:
    // 0x77c4d8: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x77c4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x77c4dc: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x77c4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x77c4e0: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x77c4e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x77c4e4: 0x1440ff6a  bnez        $v0, . + 4 + (-0x96 << 2)
    ctx->pc = 0x77C4E4u;
    {
        const bool branch_taken_0x77c4e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77C4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C4E4u;
        // 0x77c4e8: 0xb71018  mult        $v0, $a1, $s7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c4e4) {
            ctx->pc = 0x77C290u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77c290;
        }
    }
    ctx->pc = 0x77C4ECu;
label_77c4ec:
    // 0x77c4ec: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x77c4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x77c4f0: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x77c4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x77c4f4: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x77c4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x77c4f8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x77c4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77c4fc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x77c4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_77c500:
    // 0x77c500: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x77c500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x77c504: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x77c504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x77c508: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x77c508u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x77c50c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x77c50cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x77c510: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x77c510u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x77c514: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x77c514u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x77c518: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x77c518u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x77c51c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x77c51cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x77c520: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x77c520u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x77c524: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x77c524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77c528: 0x3e00008  jr          $ra
    ctx->pc = 0x77C528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77C52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C528u;
        // 0x77c52c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77C528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77C530u;
}
