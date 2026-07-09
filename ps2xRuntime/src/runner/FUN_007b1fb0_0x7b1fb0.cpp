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

// Function: FUN_007b1fb0
// Address: 0x7b1fb0 - 0x7b21e0
void FUN_007b1fb0_0x7b1fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b1fb0_0x7b1fb0");
#endif

    switch (ctx->pc) {
        case 0x7b2040u: goto label_7b2040;
        case 0x7b20c8u: goto label_7b20c8;
        case 0x7b20ecu: goto label_7b20ec;
        case 0x7b2160u: goto label_7b2160;
        case 0x7b2198u: goto label_7b2198;
        case 0x7b21bcu: goto label_7b21bc;
        default: break;
    }

    ctx->pc = 0x7b1fb0u;

label_7b1fb0:
    // 0x7b1fb0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7b1fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7b1fb4: 0x93821a84  lbu         $v0, 0x1A84($gp)
    ctx->pc = 0x7b1fb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6788)));
    // 0x7b1fb8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7b1fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7b1fbc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7b1fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7b1fc0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b1fc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1fc4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7b1fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7b1fc8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7b1fc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1fcc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7b1fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7b1fd0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7b1fd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1fd4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7b1fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7b1fd8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7b1fd8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1fdc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7B1FDCu;
    {
        const bool branch_taken_0x7b1fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B1FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1FDCu;
        // 0x7b1fe0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1fdc) {
            ctx->pc = 0x7B1FF0u;
            goto label_7b1ff0;
        }
    }
    ctx->pc = 0x7B1FE4u;
    // 0x7b1fe4: 0x3c14001a  lui         $s4, 0x1A
    ctx->pc = 0x7b1fe4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)26 << 16));
    // 0x7b1fe8: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x7B1FE8u;
    {
        const bool branch_taken_0x7b1fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1FE8u;
        // 0x7b1fec: 0x36940002  ori         $s4, $s4, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1fe8) {
            ctx->pc = 0x7B21B4u;
            goto label_7b21b4;
        }
    }
    ctx->pc = 0x7B1FF0u;
label_7b1ff0:
    // 0x7b1ff0: 0x8f8258e0  lw          $v0, 0x58E0($gp)
    ctx->pc = 0x7b1ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22752)));
    // 0x7b1ff4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7b1ff4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1ff8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7b1ff8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7b1ffc: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x7B1FFCu;
    {
        const bool branch_taken_0x7b1ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1FFCu;
        // 0x7b2000: 0x2e620006  sltiu       $v0, $s3, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1ffc) {
            ctx->pc = 0x7B2140u;
            goto label_7b2140;
        }
    }
    ctx->pc = 0x7B2004u;
    // 0x7b2004: 0x10400069  beqz        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x7B2004u;
    {
        const bool branch_taken_0x7b2004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2004u;
        // 0x7b2008: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2004) {
            ctx->pc = 0x7B21ACu;
            goto label_7b21ac;
        }
    }
    ctx->pc = 0x7B200Cu;
    // 0x7b200c: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x7b200cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x7b2010: 0x2442ff00  addiu       $v0, $v0, -0x100
    ctx->pc = 0x7b2010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967040));
    // 0x7b2014: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7b2014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7b2018: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7b2018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b201c: 0x800008  jr          $a0
    ctx->pc = 0x7B201Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7B2024u: goto label_7b2024;
            case 0x7B2048u: goto label_7b2048;
            case 0x7B2060u: goto label_7b2060;
            case 0x7B2078u: goto label_7b2078;
            case 0x7B20D0u: goto label_7b20d0;
            case 0x7B20F4u: goto label_7b20f4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B201Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7B2024u;
label_7b2024:
    // 0x7b2024: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x7b2024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7b2028: 0x8f831a88  lw          $v1, 0x1A88($gp)
    ctx->pc = 0x7b2028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6792)));
    // 0x7b202c: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x7b202cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b2030: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b2030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2034: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7b2034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7b2038: 0xc1ec616  jal         func_7B1858
    ctx->pc = 0x7B2038u;
    SET_GPR_U32(ctx, 31, 0x7B2040u);
    ctx->pc = 0x7B203Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2038u;
    // 0x7b203c: 0xac510004  sw          $s1, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1858u, 0x7B2038u, 0x7B2040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2040u;
label_7b2040:
    // 0x7b2040: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x7B2040u;
    {
        const bool branch_taken_0x7b2040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b2040) {
            ctx->pc = 0x7B21B4u;
            goto label_7b21b4;
        }
    }
    ctx->pc = 0x7B2048u;
label_7b2048:
    // 0x7b2048: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x7b2048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7b204c: 0x8f831a88  lw          $v1, 0x1A88($gp)
    ctx->pc = 0x7b204cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6792)));
    // 0x7b2050: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x7b2050u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b2054: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7b2054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7b2058: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x7B2058u;
    {
        const bool branch_taken_0x7b2058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B205Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2058u;
        // 0x7b205c: 0xac51000c  sw          $s1, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2058) {
            ctx->pc = 0x7B21B4u;
            goto label_7b21b4;
        }
    }
    ctx->pc = 0x7B2060u;
label_7b2060:
    // 0x7b2060: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x7b2060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7b2064: 0x8f831a88  lw          $v1, 0x1A88($gp)
    ctx->pc = 0x7b2064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6792)));
    // 0x7b2068: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x7b2068u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b206c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7b206cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7b2070: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x7B2070u;
    {
        const bool branch_taken_0x7b2070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2070u;
        // 0x7b2074: 0xac510010  sw          $s1, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2070) {
            ctx->pc = 0x7B21B4u;
            goto label_7b21b4;
        }
    }
    ctx->pc = 0x7B2078u;
label_7b2078:
    // 0x7b2078: 0x1620000b  bnez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x7B2078u;
    {
        const bool branch_taken_0x7b2078 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B207Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2078u;
        // 0x7b207c: 0x2403001c  addiu       $v1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2078) {
            ctx->pc = 0x7B20A8u;
            goto label_7b20a8;
        }
    }
    ctx->pc = 0x7B2080u;
    // 0x7b2080: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x7b2080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7b2084: 0x8f851a88  lw          $a1, 0x1A88($gp)
    ctx->pc = 0x7b2084u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6792)));
    // 0x7b2088: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x7b2088u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7b208c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7b208cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7b2090: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x7b2090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
    // 0x7b2094: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x7b2094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x7b2098: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7b2098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7b209c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7b209cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7b20a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7B20A0u;
    {
        const bool branch_taken_0x7b20a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B20A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B20A0u;
        // 0x7b20a4: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b20a0) {
            ctx->pc = 0x7B20C0u;
            goto label_7b20c0;
        }
    }
    ctx->pc = 0x7B20A8u;
label_7b20a8:
    // 0x7b20a8: 0x8f841a88  lw          $a0, 0x1A88($gp)
    ctx->pc = 0x7b20a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6792)));
    // 0x7b20ac: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x7b20acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7b20b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7b20b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7b20b4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7b20b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b20b8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x7b20b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x7b20bc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7b20bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_7b20c0:
    // 0x7b20c0: 0xc1ec616  jal         func_7B1858
    ctx->pc = 0x7B20C0u;
    SET_GPR_U32(ctx, 31, 0x7B20C8u);
    ctx->pc = 0x7B20C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B20C0u;
    // 0x7b20c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1858u, 0x7B20C0u, 0x7B20C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B20C8u;
label_7b20c8:
    // 0x7b20c8: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x7B20C8u;
    {
        const bool branch_taken_0x7b20c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b20c8) {
            ctx->pc = 0x7B21B4u;
            goto label_7b21b4;
        }
    }
    ctx->pc = 0x7B20D0u;
label_7b20d0:
    // 0x7b20d0: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x7b20d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7b20d4: 0x8f831a88  lw          $v1, 0x1A88($gp)
    ctx->pc = 0x7b20d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6792)));
    // 0x7b20d8: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x7b20d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b20dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b20dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b20e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7b20e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7b20e4: 0xc1ec642  jal         func_7B1908
    ctx->pc = 0x7B20E4u;
    SET_GPR_U32(ctx, 31, 0x7B20ECu);
    ctx->pc = 0x7B20E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B20E4u;
    // 0x7b20e8: 0xac510008  sw          $s1, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1908u, 0x7B20E4u, 0x7B20ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B20ECu;
label_7b20ec:
    // 0x7b20ec: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x7B20ECu;
    {
        const bool branch_taken_0x7b20ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b20ec) {
            ctx->pc = 0x7B21B4u;
            goto label_7b21b4;
        }
    }
    ctx->pc = 0x7B20F4u;
label_7b20f4:
    // 0x7b20f4: 0x1620000b  bnez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x7B20F4u;
    {
        const bool branch_taken_0x7b20f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B20F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B20F4u;
        // 0x7b20f8: 0x2403001c  addiu       $v1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b20f4) {
            ctx->pc = 0x7B2124u;
            goto label_7b2124;
        }
    }
    ctx->pc = 0x7B20FCu;
    // 0x7b20fc: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x7b20fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7b2100: 0x8f851a88  lw          $a1, 0x1A88($gp)
    ctx->pc = 0x7b2100u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6792)));
    // 0x7b2104: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x7b2104u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7b2108: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7b2108u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7b210c: 0x3463feff  ori         $v1, $v1, 0xFEFF
    ctx->pc = 0x7b210cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65279);
    // 0x7b2110: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x7b2110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x7b2114: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7b2114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7b2118: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7b2118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7b211c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x7B211Cu;
    {
        const bool branch_taken_0x7b211c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B211Cu;
        // 0x7b2120: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b211c) {
            ctx->pc = 0x7B21B4u;
            goto label_7b21b4;
        }
    }
    ctx->pc = 0x7B2124u;
label_7b2124:
    // 0x7b2124: 0x8f841a88  lw          $a0, 0x1A88($gp)
    ctx->pc = 0x7b2124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6792)));
    // 0x7b2128: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x7b2128u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7b212c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7b212cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7b2130: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7b2130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b2134: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7b2134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7b2138: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x7B2138u;
    {
        const bool branch_taken_0x7b2138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B213Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2138u;
        // 0x7b213c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2138) {
            ctx->pc = 0x7B21B4u;
            goto label_7b21b4;
        }
    }
    ctx->pc = 0x7B2140u;
label_7b2140:
    // 0x7b2140: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7b2140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7b2144: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7b2144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7b2148: 0x56020019  bnel        $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x7B2148u;
    {
        const bool branch_taken_0x7b2148 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x7b2148) {
            ctx->pc = 0x7B214Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B2148u;
            // 0x7b214c: 0x3c14001a  lui         $s4, 0x1A (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)26 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B21B0u;
            goto label_7b21b0;
        }
    }
    ctx->pc = 0x7B2150u;
    // 0x7b2150: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7b2150u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2154: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7B2154u;
    {
        const bool branch_taken_0x7b2154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2154u;
        // 0x7b2158: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2154) {
            ctx->pc = 0x7B2168u;
            goto label_7b2168;
        }
    }
    ctx->pc = 0x7B215Cu;
    // 0x7b215c: 0x0  nop
    ctx->pc = 0x7b215cu;
    // NOP
label_7b2160:
    // 0x7b2160: 0x2652001c  addiu       $s2, $s2, 0x1C
    ctx->pc = 0x7b2160u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
    // 0x7b2164: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7b2164u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7b2168:
    // 0x7b2168: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x7b2168u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7b216c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7B216Cu;
    {
        const bool branch_taken_0x7b216c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B216Cu;
        // 0x7b2170: 0x8f821a88  lw          $v0, 0x1A88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b216c) {
            ctx->pc = 0x7B21B4u;
            goto label_7b21b4;
        }
    }
    ctx->pc = 0x7B2174u;
    // 0x7b2174: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x7b2174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x7b2178: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7b2178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7b217c: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x7b217cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x7b2180: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7B2180u;
    {
        const bool branch_taken_0x7b2180 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B2184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2180u;
        // 0x7b2184: 0x8f8358e0  lw          $v1, 0x58E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22752)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2180) {
            ctx->pc = 0x7B2160u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b2160;
        }
    }
    ctx->pc = 0x7B2188u;
    // 0x7b2188: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b2188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b218c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7b218cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2190: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x7B2190u;
    SET_GPR_U32(ctx, 31, 0x7B2198u);
    ctx->pc = 0x7B2194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2190u;
    // 0x7b2194: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    goto label_7b1fb0;
    ctx->pc = 0x7B2198u;
label_7b2198:
    // 0x7b2198: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7b2198u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b219c: 0x1280fff0  beqz        $s4, . + 4 + (-0x10 << 2)
    ctx->pc = 0x7B219Cu;
    {
        const bool branch_taken_0x7b219c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B21A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B219Cu;
        // 0x7b21a0: 0x8f8358e0  lw          $v1, 0x58E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22752)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b219c) {
            ctx->pc = 0x7B2160u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b2160;
        }
    }
    ctx->pc = 0x7B21A4u;
    // 0x7b21a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B21A4u;
    {
        const bool branch_taken_0x7b21a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b21a4) {
            ctx->pc = 0x7B21B4u;
            goto label_7b21b4;
        }
    }
    ctx->pc = 0x7B21ACu;
label_7b21ac:
    // 0x7b21ac: 0x3c14001a  lui         $s4, 0x1A
    ctx->pc = 0x7b21acu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)26 << 16));
label_7b21b0:
    // 0x7b21b0: 0x36940003  ori         $s4, $s4, 0x3
    ctx->pc = 0x7b21b0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)3);
label_7b21b4:
    // 0x7b21b4: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B21B4u;
    SET_GPR_U32(ctx, 31, 0x7B21BCu);
    ctx->pc = 0x7B21B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B21B4u;
    // 0x7b21b8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B21B4u, 0x7B21BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B21BCu;
label_7b21bc:
    // 0x7b21bc: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x7b21bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b21c0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7b21c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b21c4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7b21c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b21c8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7b21c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b21cc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7b21ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b21d0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7b21d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b21d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b21d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b21d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7B21D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B21DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B21D8u;
        // 0x7b21dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B21D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B21E0u;
}
