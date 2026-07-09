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

// Function: FUN_007ea208
// Address: 0x7ea208 - 0x7ea420
void FUN_007ea208_0x7ea208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ea208_0x7ea208");
#endif

    switch (ctx->pc) {
        case 0x7ea248u: goto label_7ea248;
        case 0x7ea274u: goto label_7ea274;
        case 0x7ea29cu: goto label_7ea29c;
        case 0x7ea2a8u: goto label_7ea2a8;
        case 0x7ea334u: goto label_7ea334;
        case 0x7ea378u: goto label_7ea378;
        case 0x7ea38cu: goto label_7ea38c;
        case 0x7ea394u: goto label_7ea394;
        case 0x7ea3d8u: goto label_7ea3d8;
        case 0x7ea3e0u: goto label_7ea3e0;
        case 0x7ea3f4u: goto label_7ea3f4;
        case 0x7ea404u: goto label_7ea404;
        default: break;
    }

    ctx->pc = 0x7ea208u;

    // 0x7ea208: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7ea208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7ea20c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7ea20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7ea210: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7ea210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7ea214: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7ea214u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea218: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7ea218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7ea21c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7ea21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7ea220: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ea220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ea224: 0x86220048  lh          $v0, 0x48($s1)
    ctx->pc = 0x7ea224u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x7ea228: 0x10400076  beqz        $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x7EA228u;
    {
        const bool branch_taken_0x7ea228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EA22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA228u;
        // 0x7ea22c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ea228) {
            ctx->pc = 0x7EA404u;
            goto label_7ea404;
        }
    }
    ctx->pc = 0x7EA230u;
    // 0x7ea230: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x7ea230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x7ea234: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7ea234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7ea238: 0x10620073  beq         $v1, $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x7EA238u;
    {
        const bool branch_taken_0x7ea238 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EA23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA238u;
        // 0x7ea23c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ea238) {
            ctx->pc = 0x7EA408u;
            goto label_7ea408;
        }
    }
    ctx->pc = 0x7EA240u;
    // 0x7ea240: 0xc1fa7ec  jal         func_7E9FB0
    ctx->pc = 0x7EA240u;
    SET_GPR_U32(ctx, 31, 0x7EA248u);
    ctx->pc = 0x7EA244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA240u;
    // 0x7ea244: 0x26300050  addiu       $s0, $s1, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9FB0u, 0x7EA240u, 0x7EA248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA248u;
label_7ea248:
    // 0x7ea248: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7ea248u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea24c: 0x8e020098  lw          $v0, 0x98($s0)
    ctx->pc = 0x7ea24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 152)));
    // 0x7ea250: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x7ea250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7ea254: 0xae030098  sw          $v1, 0x98($s0)
    ctx->pc = 0x7ea254u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 3));
    // 0x7ea258: 0x93821f72  lbu         $v0, 0x1F72($gp)
    ctx->pc = 0x7ea258u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8050)));
    // 0x7ea25c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7EA25Cu;
    {
        const bool branch_taken_0x7ea25c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EA260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA25Cu;
        // 0x7ea260: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ea25c) {
            ctx->pc = 0x7EA26Cu;
            goto label_7ea26c;
        }
    }
    ctx->pc = 0x7EA264u;
    // 0x7ea264: 0x54400068  bnel        $v0, $zero, . + 4 + (0x68 << 2)
    ctx->pc = 0x7EA264u;
    {
        const bool branch_taken_0x7ea264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ea264) {
            ctx->pc = 0x7EA268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EA264u;
            // 0x7ea268: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EA408u;
            goto label_7ea408;
        }
    }
    ctx->pc = 0x7EA26Cu;
label_7ea26c:
    // 0x7ea26c: 0xc20a454  jal         func_829150
    ctx->pc = 0x7EA26Cu;
    SET_GPR_U32(ctx, 31, 0x7EA274u);
    ctx->pc = 0x7EA270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA26Cu;
    // 0x7ea270: 0x26240080  addiu       $a0, $s1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829150u, 0x7EA26Cu, 0x7EA274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA274u;
label_7ea274:
    // 0x7ea274: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7EA274u;
    {
        const bool branch_taken_0x7ea274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EA278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA274u;
        // 0x7ea278: 0x93821f70  lbu         $v0, 0x1F70($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8048)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ea274) {
            ctx->pc = 0x7EA2C0u;
            goto label_7ea2c0;
        }
    }
    ctx->pc = 0x7EA27Cu;
    // 0x7ea27c: 0x9622004a  lhu         $v0, 0x4A($s1)
    ctx->pc = 0x7ea27cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 74)));
    // 0x7ea280: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7ea280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x7ea284: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x7ea284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7ea288: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x7EA288u;
    {
        const bool branch_taken_0x7ea288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EA28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA288u;
        // 0x7ea28c: 0xa622004a  sh          $v0, 0x4A($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 74), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ea288) {
            ctx->pc = 0x7EA2B0u;
            goto label_7ea2b0;
        }
    }
    ctx->pc = 0x7EA290u;
    // 0x7ea290: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ea290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea294: 0xc1faa64  jal         func_7EA990
    ctx->pc = 0x7EA294u;
    SET_GPR_U32(ctx, 31, 0x7EA29Cu);
    ctx->pc = 0x7EA298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA294u;
    // 0x7ea298: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EA990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EA990u, 0x7EA294u, 0x7EA29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA29Cu;
label_7ea29c:
    // 0x7ea29c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ea29cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea2a0: 0xc1fa9ae  jal         func_7EA6B8
    ctx->pc = 0x7EA2A0u;
    SET_GPR_U32(ctx, 31, 0x7EA2A8u);
    ctx->pc = 0x7EA2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA2A0u;
    // 0x7ea2a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EA6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EA6B8u, 0x7EA2A0u, 0x7EA2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA2A8u;
label_7ea2a8:
    // 0x7ea2a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7EA2A8u;
    {
        const bool branch_taken_0x7ea2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EA2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA2A8u;
        // 0x7ea2ac: 0x93821f70  lbu         $v0, 0x1F70($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8048)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ea2a8) {
            ctx->pc = 0x7EA2C0u;
            goto label_7ea2c0;
        }
    }
    ctx->pc = 0x7EA2B0u;
label_7ea2b0:
    // 0x7ea2b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7ea2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ea2b4: 0xa3821f70  sb          $v0, 0x1F70($gp)
    ctx->pc = 0x7ea2b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 8048), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ea2b8: 0xa3821f71  sb          $v0, 0x1F71($gp)
    ctx->pc = 0x7ea2b8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 8049), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ea2bc: 0x93821f70  lbu         $v0, 0x1F70($gp)
    ctx->pc = 0x7ea2bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8048)));
label_7ea2c0:
    // 0x7ea2c0: 0x54400051  bnel        $v0, $zero, . + 4 + (0x51 << 2)
    ctx->pc = 0x7EA2C0u;
    {
        const bool branch_taken_0x7ea2c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ea2c0) {
            ctx->pc = 0x7EA2C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EA2C0u;
            // 0x7ea2c4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EA408u;
            goto label_7ea408;
        }
    }
    ctx->pc = 0x7EA2C8u;
    // 0x7ea2c8: 0x52600034  beql        $s3, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x7EA2C8u;
    {
        const bool branch_taken_0x7ea2c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ea2c8) {
            ctx->pc = 0x7EA2CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EA2C8u;
            // 0x7ea2cc: 0x8e070000  lw          $a3, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EA39Cu;
            goto label_7ea39c;
        }
    }
    ctx->pc = 0x7EA2D0u;
    // 0x7ea2d0: 0x8e020090  lw          $v0, 0x90($s0)
    ctx->pc = 0x7ea2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x7ea2d4: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x7EA2D4u;
    {
        const bool branch_taken_0x7ea2d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ea2d4) {
            ctx->pc = 0x7EA2D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EA2D4u;
            // 0x7ea2d8: 0x8e070000  lw          $a3, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EA33Cu;
            goto label_7ea33c;
        }
    }
    ctx->pc = 0x7EA2DCu;
    // 0x7ea2dc: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x7ea2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ea2e0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7ea2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7ea2e4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x7ea2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7ea2e8: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x7ea2e8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x7ea2ec: 0x65382a  slt         $a3, $v1, $a1
    ctx->pc = 0x7ea2ecu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7ea2f0: 0x24a6000f  addiu       $a2, $a1, 0xF
    ctx->pc = 0x7ea2f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
    // 0x7ea2f4: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x7ea2f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x7ea2f8: 0x2482000f  addiu       $v0, $a0, 0xF
    ctx->pc = 0x7ea2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 15));
    // 0x7ea2fc: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x7ea2fcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x7ea300: 0xa7300b  movn        $a2, $a1, $a3
    ctx->pc = 0x7ea300u;
    if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
    // 0x7ea304: 0x63103  sra         $a2, $a2, 4
    ctx->pc = 0x7ea304u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 4));
    // 0x7ea308: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7ea308u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x7ea30c: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x7ea30cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x7ea310: 0x8e03008c  lw          $v1, 0x8C($s0)
    ctx->pc = 0x7ea310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
    // 0x7ea314: 0x3508ffc0  ori         $t0, $t0, 0xFFC0
    ctx->pc = 0x7ea314u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65472);
    // 0x7ea318: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x7ea318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x7ea31c: 0x2463003f  addiu       $v1, $v1, 0x3F
    ctx->pc = 0x7ea31cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
    // 0x7ea320: 0x681824  and         $v1, $v1, $t0
    ctx->pc = 0x7ea320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 8));
    // 0x7ea324: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x7ea324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea328: 0x63280  sll         $a2, $a2, 10
    ctx->pc = 0x7ea328u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 10));
    // 0x7ea32c: 0xc20a420  jal         func_829080
    ctx->pc = 0x7EA32Cu;
    SET_GPR_U32(ctx, 31, 0x7EA334u);
    ctx->pc = 0x7EA330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA32Cu;
    // 0x7ea330: 0xae030090  sw          $v1, 0x90($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829080u, 0x7EA32Cu, 0x7EA334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA334u;
label_7ea334:
    // 0x7ea334: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x7EA334u;
    {
        const bool branch_taken_0x7ea334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EA338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA334u;
        // 0x7ea338: 0x8e02002c  lw          $v0, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ea334) {
            ctx->pc = 0x7EA3E4u;
            goto label_7ea3e4;
        }
    }
    ctx->pc = 0x7EA33Cu;
label_7ea33c:
    // 0x7ea33c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7ea33cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7ea340: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x7ea340u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7ea344: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x7ea344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x7ea348: 0x67402a  slt         $t0, $v1, $a3
    ctx->pc = 0x7ea348u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x7ea34c: 0x24e6000f  addiu       $a2, $a3, 0xF
    ctx->pc = 0x7ea34cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 15));
    // 0x7ea350: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x7ea350u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7ea354: 0x24a2000f  addiu       $v0, $a1, 0xF
    ctx->pc = 0x7ea354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
    // 0x7ea358: 0xe8300b  movn        $a2, $a3, $t0
    ctx->pc = 0x7ea358u;
    if (GPR_U64(ctx, 8) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 7));
    // 0x7ea35c: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x7ea35cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x7ea360: 0x63103  sra         $a2, $a2, 4
    ctx->pc = 0x7ea360u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 4));
    // 0x7ea364: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7ea364u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x7ea368: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x7ea368u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x7ea36c: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x7ea36cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7ea370: 0xc20a420  jal         func_829080
    ctx->pc = 0x7EA370u;
    SET_GPR_U32(ctx, 31, 0x7EA378u);
    ctx->pc = 0x7EA374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA370u;
    // 0x7ea374: 0x63280  sll         $a2, $a2, 10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829080u, 0x7EA370u, 0x7EA378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA378u;
label_7ea378:
    // 0x7ea378: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x7ea378u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7ea37c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x7ea37cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7ea380: 0x8e050090  lw          $a1, 0x90($s0)
    ctx->pc = 0x7ea380u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x7ea384: 0xc1fab96  jal         func_7EAE58
    ctx->pc = 0x7EA384u;
    SET_GPR_U32(ctx, 31, 0x7EA38Cu);
    ctx->pc = 0x7EA388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA384u;
    // 0x7ea388: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EAE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EAE58u, 0x7EA384u, 0x7EA38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA38Cu;
label_7ea38c:
    // 0x7ea38c: 0xc1fab5e  jal         func_7EAD78
    ctx->pc = 0x7EA38Cu;
    SET_GPR_U32(ctx, 31, 0x7EA394u);
    ctx->pc = 0x7EA390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA38Cu;
    // 0x7ea390: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EAD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EAD78u, 0x7EA38Cu, 0x7EA394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA394u;
label_7ea394:
    // 0x7ea394: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x7EA394u;
    {
        const bool branch_taken_0x7ea394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EA398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA394u;
        // 0x7ea398: 0xae000090  sw          $zero, 0x90($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ea394) {
            ctx->pc = 0x7EA3E0u;
            goto label_7ea3e0;
        }
    }
    ctx->pc = 0x7EA39Cu;
label_7ea39c:
    // 0x7ea39c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7ea39cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7ea3a0: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x7ea3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7ea3a4: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x7ea3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x7ea3a8: 0x67402a  slt         $t0, $v1, $a3
    ctx->pc = 0x7ea3a8u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x7ea3ac: 0x24e6000f  addiu       $a2, $a3, 0xF
    ctx->pc = 0x7ea3acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 15));
    // 0x7ea3b0: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x7ea3b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7ea3b4: 0x24a2000f  addiu       $v0, $a1, 0xF
    ctx->pc = 0x7ea3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
    // 0x7ea3b8: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x7ea3b8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x7ea3bc: 0xe8300b  movn        $a2, $a3, $t0
    ctx->pc = 0x7ea3bcu;
    if (GPR_U64(ctx, 8) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 7));
    // 0x7ea3c0: 0x63103  sra         $a2, $a2, 4
    ctx->pc = 0x7ea3c0u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 4));
    // 0x7ea3c4: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7ea3c4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x7ea3c8: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x7ea3c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x7ea3cc: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x7ea3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7ea3d0: 0xc20a420  jal         func_829080
    ctx->pc = 0x7EA3D0u;
    SET_GPR_U32(ctx, 31, 0x7EA3D8u);
    ctx->pc = 0x7EA3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA3D0u;
    // 0x7ea3d4: 0x63280  sll         $a2, $a2, 10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829080u, 0x7EA3D0u, 0x7EA3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA3D8u;
label_7ea3d8:
    // 0x7ea3d8: 0xc1fab5e  jal         func_7EAD78
    ctx->pc = 0x7EA3D8u;
    SET_GPR_U32(ctx, 31, 0x7EA3E0u);
    ctx->pc = 0x7EA3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA3D8u;
    // 0x7ea3dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EAD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EAD78u, 0x7EA3D8u, 0x7EA3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA3E0u;
label_7ea3e0:
    // 0x7ea3e0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x7ea3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_7ea3e4:
    // 0x7ea3e4: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EA3E4u;
    {
        const bool branch_taken_0x7ea3e4 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x7ea3e4) {
            ctx->pc = 0x7EA3FCu;
            goto label_7ea3fc;
        }
    }
    ctx->pc = 0x7EA3ECu;
    // 0x7ea3ec: 0xc1fa83a  jal         func_7EA0E8
    ctx->pc = 0x7EA3ECu;
    SET_GPR_U32(ctx, 31, 0x7EA3F4u);
    ctx->pc = 0x7EA3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA3ECu;
    // 0x7ea3f0: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EA0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EA0E8u, 0x7EA3ECu, 0x7EA3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA3F4u;
label_7ea3f4:
    // 0x7ea3f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7EA3F4u;
    {
        const bool branch_taken_0x7ea3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EA3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA3F4u;
        // 0x7ea3f8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ea3f4) {
            ctx->pc = 0x7EA408u;
            goto label_7ea408;
        }
    }
    ctx->pc = 0x7EA3FCu;
label_7ea3fc:
    // 0x7ea3fc: 0xc1f7488  jal         func_7DD220
    ctx->pc = 0x7EA3FCu;
    SET_GPR_U32(ctx, 31, 0x7EA404u);
    ctx->pc = 0x7DD220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD220u, 0x7EA3FCu, 0x7EA404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA404u;
label_7ea404:
    // 0x7ea404: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7ea404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7ea408:
    // 0x7ea408: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7ea408u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ea40c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7ea40cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ea410: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7ea410u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ea414: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ea414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ea418: 0x3e00008  jr          $ra
    ctx->pc = 0x7EA418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EA41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA418u;
        // 0x7ea41c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EA418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EA420u;
}
