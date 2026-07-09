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

// Function: FUN_0067b228
// Address: 0x67b228 - 0x67b448
void FUN_0067b228_0x67b228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067b228_0x67b228");
#endif

    switch (ctx->pc) {
        case 0x67b278u: goto label_67b278;
        case 0x67b2b8u: goto label_67b2b8;
        case 0x67b394u: goto label_67b394;
        case 0x67b3e8u: goto label_67b3e8;
        default: break;
    }

    ctx->pc = 0x67b228u;

    // 0x67b228: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x67b228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x67b22c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x67b22cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x67b230: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x67b230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x67b234: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x67b234u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b238: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x67b238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x67b23c: 0x30b700ff  andi        $s7, $a1, 0xFF
    ctx->pc = 0x67b23cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x67b240: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x67b240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x67b244: 0x30de00ff  andi        $fp, $a2, 0xFF
    ctx->pc = 0x67b244u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x67b248: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x67b248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x67b24c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x67b24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x67b250: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x67b250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x67b254: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x67b254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x67b258: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x67b258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x67b25c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67b25cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67b260: 0xa2800000  sb          $zero, 0x0($s4)
    ctx->pc = 0x67b260u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x67b264: 0x8f82a5b8  lw          $v0, -0x5A48($gp)
    ctx->pc = 0x67b264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944184)));
    // 0x67b268: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x67B268u;
    {
        const bool branch_taken_0x67b268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67B26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B268u;
        // 0x67b26c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b268) {
            ctx->pc = 0x67B414u;
            goto label_67b414;
        }
    }
    ctx->pc = 0x67B270u;
    // 0x67b270: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x67b270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x67b274: 0x0  nop
    ctx->pc = 0x67b274u;
    // NOP
label_67b278:
    // 0x67b278: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x67b278u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x67b27c: 0x8c8428c8  lw          $a0, 0x28C8($a0)
    ctx->pc = 0x67b27cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128C8u));
    // 0x67b280: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x67b280u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x67b284: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x67b284u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b288: 0x828821  addu        $s1, $a0, $v0
    ctx->pc = 0x67b288u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x67b28c: 0x92230019  lbu         $v1, 0x19($s1)
    ctx->pc = 0x67b28cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
    // 0x67b290: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x67B290u;
    {
        const bool branch_taken_0x67b290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x67B294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B290u;
        // 0x67b294: 0xae200014  sw          $zero, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b290) {
            ctx->pc = 0x67B2A0u;
            goto label_67b2a0;
        }
    }
    ctx->pc = 0x67B298u;
    // 0x67b298: 0x17c00059  bnez        $fp, . + 4 + (0x59 << 2)
    ctx->pc = 0x67B298u;
    {
        const bool branch_taken_0x67b298 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x67B29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B298u;
        // 0x67b29c: 0x24b60001  addiu       $s6, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b298) {
            ctx->pc = 0x67B400u;
            goto label_67b400;
        }
    }
    ctx->pc = 0x67B2A0u;
label_67b2a0:
    // 0x67b2a0: 0x8f82a5bc  lw          $v0, -0x5A44($gp)
    ctx->pc = 0x67b2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944188)));
    // 0x67b2a4: 0x24b60001  addiu       $s6, $a1, 0x1
    ctx->pc = 0x67b2a4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x67b2a8: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x67B2A8u;
    {
        const bool branch_taken_0x67b2a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67B2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B2A8u;
        // 0x67b2ac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b2a8) {
            ctx->pc = 0x67B400u;
            goto label_67b400;
        }
    }
    ctx->pc = 0x67B2B0u;
    // 0x67b2b0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x67b2b0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67b2b4: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x67b2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_67b2b8:
    // 0x67b2b8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x67b2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x67b2bc: 0x8c8428d4  lw          $a0, 0x28D4($a0)
    ctx->pc = 0x67b2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128D4u));
    // 0x67b2c0: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x67b2c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x67b2c4: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x67b2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x67b2c8: 0x838021  addu        $s0, $a0, $v1
    ctx->pc = 0x67b2c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x67b2cc: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x67b2ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x67b2d0: 0x14450047  bne         $v0, $a1, . + 4 + (0x47 << 2)
    ctx->pc = 0x67B2D0u;
    {
        const bool branch_taken_0x67b2d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x67B2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B2D0u;
        // 0x67b2d4: 0x8f82a5bc  lw          $v0, -0x5A44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b2d0) {
            ctx->pc = 0x67B3F0u;
            goto label_67b3f0;
        }
    }
    ctx->pc = 0x67B2D8u;
    // 0x67b2d8: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x67b2d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x67b2dc: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x67b2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x67b2e0: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x67b2e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x67b2e4: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x67B2E4u;
    {
        const bool branch_taken_0x67b2e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B2E4u;
        // 0x67b2e8: 0x8f82a5bc  lw          $v0, -0x5A44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b2e4) {
            ctx->pc = 0x67B3F0u;
            goto label_67b3f0;
        }
    }
    ctx->pc = 0x67B2ECu;
    // 0x67b2ec: 0x86020008  lh          $v0, 0x8($s0)
    ctx->pc = 0x67b2ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x67b2f0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x67b2f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x67b2f4: 0x1440003e  bnez        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x67B2F4u;
    {
        const bool branch_taken_0x67b2f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67B2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B2F4u;
        // 0x67b2f8: 0x8f82a5bc  lw          $v0, -0x5A44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b2f4) {
            ctx->pc = 0x67B3F0u;
            goto label_67b3f0;
        }
    }
    ctx->pc = 0x67B2FCu;
    // 0x67b2fc: 0x8603000a  lh          $v1, 0xA($s0)
    ctx->pc = 0x67b2fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x67b300: 0x4600007  bltz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x67B300u;
    {
        const bool branch_taken_0x67b300 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x67B304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B300u;
        // 0x67b304: 0x9604000a  lhu         $a0, 0xA($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b300) {
            ctx->pc = 0x67B320u;
            goto label_67b320;
        }
    }
    ctx->pc = 0x67B308u;
    // 0x67b308: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x67b308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x67b30c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x67b30cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x67b310: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67B310u;
    {
        const bool branch_taken_0x67b310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67B314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B310u;
        // 0x67b314: 0x8f82a5bc  lw          $v0, -0x5A44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b310) {
            ctx->pc = 0x67B330u;
            goto label_67b330;
        }
    }
    ctx->pc = 0x67B318u;
    // 0x67b318: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x67B318u;
    {
        const bool branch_taken_0x67b318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67B31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B318u;
        // 0x67b31c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b318) {
            ctx->pc = 0x67B3F4u;
            goto label_67b3f4;
        }
    }
    ctx->pc = 0x67B320u;
label_67b320:
    // 0x67b320: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x67b320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x67b324: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x67b324u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x67b328: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x67B328u;
    {
        const bool branch_taken_0x67b328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67B32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B328u;
        // 0x67b32c: 0x8f82a5bc  lw          $v0, -0x5A44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b328) {
            ctx->pc = 0x67B3F0u;
            goto label_67b3f0;
        }
    }
    ctx->pc = 0x67B330u;
label_67b330:
    // 0x67b330: 0x92220018  lbu         $v0, 0x18($s1)
    ctx->pc = 0x67b330u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x67b334: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x67B334u;
    {
        const bool branch_taken_0x67b334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67B338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B334u;
        // 0x67b338: 0x41400  sll         $v0, $a0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b334) {
            ctx->pc = 0x67B384u;
            goto label_67b384;
        }
    }
    ctx->pc = 0x67B33Cu;
    // 0x67b33c: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x67b33cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x67b340: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x67B340u;
    {
        const bool branch_taken_0x67b340 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x67b340) {
            ctx->pc = 0x67B344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67B340u;
            // 0x67b344: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67B348u;
            goto label_67b348;
        }
    }
    ctx->pc = 0x67B348u;
label_67b348:
    // 0x67b348: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x67b348u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x67b34c: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x67B34Cu;
    {
        const bool branch_taken_0x67b34c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67B350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B34Cu;
        // 0x67b350: 0x8f82a5bc  lw          $v0, -0x5A44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b34c) {
            ctx->pc = 0x67B3F0u;
            goto label_67b3f0;
        }
    }
    ctx->pc = 0x67B354u;
    // 0x67b354: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x67b354u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x67b358: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x67B358u;
    {
        const bool branch_taken_0x67b358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67B35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B358u;
        // 0x67b35c: 0x8f82a5bc  lw          $v0, -0x5A44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b358) {
            ctx->pc = 0x67B3F0u;
            goto label_67b3f0;
        }
    }
    ctx->pc = 0x67B360u;
    // 0x67b360: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x67b360u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x67b364: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x67b364u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x67b368: 0x8603000a  lh          $v1, 0xA($s0)
    ctx->pc = 0x67b368u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x67b36c: 0xa2950000  sb          $s5, 0x0($s4)
    ctx->pc = 0x67b36cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 21));
    // 0x67b370: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x67B370u;
    {
        const bool branch_taken_0x67b370 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x67B374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B370u;
        // 0x67b374: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b370) {
            ctx->pc = 0x67B37Cu;
            goto label_67b37c;
        }
    }
    ctx->pc = 0x67B378u;
    // 0x67b378: 0x139823  negu        $s3, $s3
    ctx->pc = 0x67b378u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
label_67b37c:
    // 0x67b37c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x67B37Cu;
    {
        const bool branch_taken_0x67b37c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67B380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B37Cu;
        // 0x67b380: 0x8604000c  lh          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b37c) {
            ctx->pc = 0x67B3E0u;
            goto label_67b3e0;
        }
    }
    ctx->pc = 0x67B384u;
label_67b384:
    // 0x67b384: 0x52e00006  beql        $s7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x67B384u;
    {
        const bool branch_taken_0x67b384 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x67b384) {
            ctx->pc = 0x67B388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67B384u;
            // 0x67b388: 0x8602000a  lh          $v0, 0xA($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67B3A0u;
            goto label_67b3a0;
        }
    }
    ctx->pc = 0x67B38Cu;
    // 0x67b38c: 0xc19ec6a  jal         func_67B1A8
    ctx->pc = 0x67B38Cu;
    SET_GPR_U32(ctx, 31, 0x67B394u);
    ctx->pc = 0x67B390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B38Cu;
    // 0x67b390: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67B1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67B1A8u, 0x67B38Cu, 0x67B394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B394u;
label_67b394:
    // 0x67b394: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x67B394u;
    {
        const bool branch_taken_0x67b394 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67B398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B394u;
        // 0x67b398: 0x8f82a5bc  lw          $v0, -0x5A44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b394) {
            ctx->pc = 0x67B3F0u;
            goto label_67b3f0;
        }
    }
    ctx->pc = 0x67B39Cu;
    // 0x67b39c: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x67b39cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
label_67b3a0:
    // 0x67b3a0: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x67B3A0u;
    {
        const bool branch_taken_0x67b3a0 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x67b3a0) {
            ctx->pc = 0x67B3A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67B3A0u;
            // 0x67b3a4: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67B3A8u;
            goto label_67b3a8;
        }
    }
    ctx->pc = 0x67B3A8u;
label_67b3a8:
    // 0x67b3a8: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x67b3a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x67b3ac: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x67B3ACu;
    {
        const bool branch_taken_0x67b3ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67B3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B3ACu;
        // 0x67b3b0: 0x8f82a5bc  lw          $v0, -0x5A44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b3ac) {
            ctx->pc = 0x67B3F0u;
            goto label_67b3f0;
        }
    }
    ctx->pc = 0x67B3B4u;
    // 0x67b3b4: 0x8602000e  lh          $v0, 0xE($s0)
    ctx->pc = 0x67b3b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x67b3b8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x67B3B8u;
    {
        const bool branch_taken_0x67b3b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67B3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B3B8u;
        // 0x67b3bc: 0x8f82a5bc  lw          $v0, -0x5A44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b3b8) {
            ctx->pc = 0x67B3F0u;
            goto label_67b3f0;
        }
    }
    ctx->pc = 0x67B3C0u;
    // 0x67b3c0: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x67b3c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x67b3c4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x67b3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x67b3c8: 0x8603000a  lh          $v1, 0xA($s0)
    ctx->pc = 0x67b3c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x67b3cc: 0xa2950000  sb          $s5, 0x0($s4)
    ctx->pc = 0x67b3ccu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 21));
    // 0x67b3d0: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x67B3D0u;
    {
        const bool branch_taken_0x67b3d0 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x67B3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B3D0u;
        // 0x67b3d4: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b3d0) {
            ctx->pc = 0x67B3DCu;
            goto label_67b3dc;
        }
    }
    ctx->pc = 0x67B3D8u;
    // 0x67b3d8: 0x139823  negu        $s3, $s3
    ctx->pc = 0x67b3d8u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
label_67b3dc:
    // 0x67b3dc: 0x8604000e  lh          $a0, 0xE($s0)
    ctx->pc = 0x67b3dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
label_67b3e0:
    // 0x67b3e0: 0xc19ec3c  jal         func_67B0F0
    ctx->pc = 0x67B3E0u;
    SET_GPR_U32(ctx, 31, 0x67B3E8u);
    ctx->pc = 0x67B0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67B0F0u, 0x67B3E0u, 0x67B3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B3E8u;
label_67b3e8:
    // 0x67b3e8: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x67b3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x67b3ec: 0x8f82a5bc  lw          $v0, -0x5A44($gp)
    ctx->pc = 0x67b3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944188)));
label_67b3f0:
    // 0x67b3f0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x67b3f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_67b3f4:
    // 0x67b3f4: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x67b3f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x67b3f8: 0x1440ffaf  bnez        $v0, . + 4 + (-0x51 << 2)
    ctx->pc = 0x67B3F8u;
    {
        const bool branch_taken_0x67b3f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67B3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B3F8u;
        // 0x67b3fc: 0x24030012  addiu       $v1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b3f8) {
            ctx->pc = 0x67B2B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67b2b8;
        }
    }
    ctx->pc = 0x67B400u;
label_67b400:
    // 0x67b400: 0x8f82a5b8  lw          $v0, -0x5A48($gp)
    ctx->pc = 0x67b400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944184)));
    // 0x67b404: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x67b404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b408: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x67b408u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x67b40c: 0x1440ff9a  bnez        $v0, . + 4 + (-0x66 << 2)
    ctx->pc = 0x67B40Cu;
    {
        const bool branch_taken_0x67b40c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67B410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B40Cu;
        // 0x67b410: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b40c) {
            ctx->pc = 0x67B278u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67b278;
        }
    }
    ctx->pc = 0x67B414u;
label_67b414:
    // 0x67b414: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x67b414u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x67b418: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x67b418u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b41c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x67b41cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x67b420: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x67b420u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x67b424: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x67b424u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x67b428: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x67b428u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x67b42c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x67b42cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x67b430: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x67b430u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67b434: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x67b434u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67b438: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x67b438u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67b43c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67b43cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67b440: 0x3e00008  jr          $ra
    ctx->pc = 0x67B440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67B444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B440u;
        // 0x67b444: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67B440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67B448u;
}
