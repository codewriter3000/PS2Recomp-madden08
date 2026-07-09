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

// Function: sub_0078E238
// Address: 0x78e238 - 0x78e3e8
void sub_0078E238_0x78e238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078E238_0x78e238");
#endif

    switch (ctx->pc) {
        case 0x78e298u: goto label_78e298;
        case 0x78e31cu: goto label_78e31c;
        case 0x78e348u: goto label_78e348;
        case 0x78e38cu: goto label_78e38c;
        case 0x78e3c8u: goto label_78e3c8;
        default: break;
    }

    ctx->pc = 0x78e238u;

    // 0x78e238: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x78e238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x78e23c: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x78e23cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x78e240: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x78e240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x78e244: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78e244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x78e248: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x78e248u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78e24c: 0x8c6503cc  lw          $a1, 0x3CC($v1)
    ctx->pc = 0x78e24cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9503CCu));
    // 0x78e250: 0x24040090  addiu       $a0, $zero, 0x90
    ctx->pc = 0x78e250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x78e254: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x78e254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x78e258: 0x2442018  mult        $a0, $s2, $a0
    ctx->pc = 0x78e258u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x78e25c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x78e25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x78e260: 0x24426498  addiu       $v0, $v0, 0x6498
    ctx->pc = 0x78e260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25752));
    // 0x78e264: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x78e264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x78e268: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78e268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78e26c: 0x121940  sll         $v1, $s2, 5
    ctx->pc = 0x78e26cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 5));
    // 0x78e270: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x78e270u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x78e274: 0xa48821  addu        $s1, $a1, $a0
    ctx->pc = 0x78e274u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x78e278: 0x9222004e  lbu         $v0, 0x4E($s1)
    ctx->pc = 0x78e278u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 78)));
    // 0x78e27c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x78E27Cu;
    {
        const bool branch_taken_0x78e27c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78E280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E27Cu;
        // 0x78e280: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e27c) {
            ctx->pc = 0x78E2D4u;
            goto label_78e2d4;
        }
    }
    ctx->pc = 0x78E284u;
    // 0x78e284: 0x9042550c  lbu         $v0, 0x550C($v0)
    ctx->pc = 0x78e284u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 21772)));
    // 0x78e288: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x78E288u;
    {
        const bool branch_taken_0x78e288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78E28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E288u;
        // 0x78e28c: 0x3c130094  lui         $s3, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e288) {
            ctx->pc = 0x78E2B4u;
            goto label_78e2b4;
        }
    }
    ctx->pc = 0x78E290u;
    // 0x78e290: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x78e290u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78e294: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x78e294u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_78e298:
    // 0x78e298: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x78e298u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x78e29c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x78e29cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x78e2a0: 0x0  nop
    ctx->pc = 0x78e2a0u;
    // NOP
    // 0x78e2a4: 0x0  nop
    ctx->pc = 0x78e2a4u;
    // NOP
    // 0x78e2a8: 0x0  nop
    ctx->pc = 0x78e2a8u;
    // NOP
    // 0x78e2ac: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x78E2ACu;
    {
        const bool branch_taken_0x78e2ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x78E2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E2ACu;
        // 0x78e2b0: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e2ac) {
            ctx->pc = 0x78E298u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78e298;
        }
    }
    ctx->pc = 0x78E2B4u;
label_78e2b4:
    // 0x78e2b4: 0x8e635510  lw          $v1, 0x5510($s3)
    ctx->pc = 0x78e2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 21776)));
    // 0x78e2b8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x78e2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x78e2bc: 0x14620023  bne         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x78E2BCu;
    {
        const bool branch_taken_0x78e2bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x78E2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E2BCu;
        // 0x78e2c0: 0x8e625510  lw          $v0, 0x5510($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 21776)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e2bc) {
            ctx->pc = 0x78E34Cu;
            goto label_78e34c;
        }
    }
    ctx->pc = 0x78E2C4u;
    // 0x78e2c4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x78e2c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x78e2c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x78e2c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x78e2cc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x78E2CCu;
    {
        const bool branch_taken_0x78e2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78E2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E2CCu;
        // 0x78e2d0: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e2cc) {
            ctx->pc = 0x78E348u;
            goto label_78e348;
        }
    }
    ctx->pc = 0x78E2D4u;
label_78e2d4:
    // 0x78e2d4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78e2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x78e2d8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x78e2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x78e2dc: 0x8c435510  lw          $v1, 0x5510($v0)
    ctx->pc = 0x78e2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x945510u));
    // 0x78e2e0: 0x14640016  bne         $v1, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x78E2E0u;
    {
        const bool branch_taken_0x78e2e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x78E2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E2E0u;
        // 0x78e2e4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e2e0) {
            ctx->pc = 0x78E33Cu;
            goto label_78e33c;
        }
    }
    ctx->pc = 0x78E2E8u;
    // 0x78e2e8: 0x96220024  lhu         $v0, 0x24($s1)
    ctx->pc = 0x78e2e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x78e2ec: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x78e2ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x78e2f0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x78E2F0u;
    {
        const bool branch_taken_0x78e2f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78E2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E2F0u;
        // 0x78e2f4: 0x3403c000  ori         $v1, $zero, 0xC000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e2f0) {
            ctx->pc = 0x78E33Cu;
            goto label_78e33c;
        }
    }
    ctx->pc = 0x78E2F8u;
    // 0x78e2f8: 0x9624001c  lhu         $a0, 0x1C($s1)
    ctx->pc = 0x78e2f8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x78e2fc: 0x2482e000  addiu       $v0, $a0, -0x2000
    ctx->pc = 0x78e2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
    // 0x78e300: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x78e300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x78e304: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x78e304u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x78e308: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x78E308u;
    {
        const bool branch_taken_0x78e308 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x78E30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E308u;
        // 0x78e30c: 0x24848000  addiu       $a0, $a0, -0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e308) {
            ctx->pc = 0x78E33Cu;
            goto label_78e33c;
        }
    }
    ctx->pc = 0x78E310u;
    // 0x78e310: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x78e310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78e314: 0xc1e4904  jal         func_792410
    ctx->pc = 0x78E314u;
    SET_GPR_U32(ctx, 31, 0x78E31Cu);
    ctx->pc = 0x78E318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78E314u;
    // 0x78e318: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x792410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792410u, 0x78E314u, 0x78E31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78E31Cu;
label_78e31c:
    // 0x78e31c: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x78e31cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78e320: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x78e320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x78e324: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x78e324u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x78e328: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x78e328u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x78e32c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x78e32cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x78e330: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x78e330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x78e334: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x78E334u;
    {
        const bool branch_taken_0x78e334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78E338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E334u;
        // 0x78e338: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e334) {
            ctx->pc = 0x78E348u;
            goto label_78e348;
        }
    }
    ctx->pc = 0x78E33Cu;
label_78e33c:
    // 0x78e33c: 0x9624001c  lhu         $a0, 0x1C($s1)
    ctx->pc = 0x78e33cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x78e340: 0xc1e4904  jal         func_792410
    ctx->pc = 0x78E340u;
    SET_GPR_U32(ctx, 31, 0x78E348u);
    ctx->pc = 0x78E344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78E340u;
    // 0x78e344: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792410u, 0x78E340u, 0x78E348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78E348u;
label_78e348:
    // 0x78e348: 0x8e625510  lw          $v0, 0x5510($s3)
    ctx->pc = 0x78e348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 21776)));
label_78e34c:
    // 0x78e34c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x78E34Cu;
    {
        const bool branch_taken_0x78e34c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78E350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E34Cu;
        // 0x78e350: 0x96220024  lhu         $v0, 0x24($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e34c) {
            ctx->pc = 0x78E36Cu;
            goto label_78e36c;
        }
    }
    ctx->pc = 0x78E354u;
    // 0x78e354: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x78e354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x78e358: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x78E358u;
    {
        const bool branch_taken_0x78e358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78e358) {
            ctx->pc = 0x78E35Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78E358u;
            // 0x78e35c: 0x96220024  lhu         $v0, 0x24($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78E36Cu;
            goto label_78e36c;
        }
    }
    ctx->pc = 0x78E360u;
    // 0x78e360: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x78e360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78e364: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x78e364u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x78e368: 0x96220024  lhu         $v0, 0x24($s1)
    ctx->pc = 0x78e368u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 36)));
label_78e36c:
    // 0x78e36c: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x78e36cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x78e370: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x78E370u;
    {
        const bool branch_taken_0x78e370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78E374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E370u;
        // 0x78e374: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e370) {
            ctx->pc = 0x78E3C0u;
            goto label_78e3c0;
        }
    }
    ctx->pc = 0x78E378u;
    // 0x78e378: 0x9624001c  lhu         $a0, 0x1C($s1)
    ctx->pc = 0x78e378u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x78e37c: 0x8607001c  lh          $a3, 0x1C($s0)
    ctx->pc = 0x78e37cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x78e380: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x78e380u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78e384: 0xc1e3836  jal         func_78E0D8
    ctx->pc = 0x78E384u;
    SET_GPR_U32(ctx, 31, 0x78E38Cu);
    ctx->pc = 0x78E388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78E384u;
    // 0x78e388: 0x8608001e  lh          $t0, 0x1E($s0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E0D8u, 0x78E384u, 0x78E38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78E38Cu;
label_78e38c:
    // 0x78e38c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x78e38cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78e390: 0x3c0146ff  lui         $at, 0x46FF
    ctx->pc = 0x78e390u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18175 << 16));
    // 0x78e394: 0x3421fe00  ori         $at, $at, 0xFE00
    ctx->pc = 0x78e394u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65024);
    // 0x78e398: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x78e398u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x78e39c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x78e39cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x78e3a0: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x78e3a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x78e3a4: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x78e3a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x78e3a8: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x78e3a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x78e3ac: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x78e3acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x78e3b0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x78e3b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x78e3b4: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x78e3b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x78e3b8: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x78e3b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x78e3bc: 0xa602001e  sh          $v0, 0x1E($s0)
    ctx->pc = 0x78e3bcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 2));
label_78e3c0:
    // 0x78e3c0: 0xc1e380e  jal         func_78E038
    ctx->pc = 0x78E3C0u;
    SET_GPR_U32(ctx, 31, 0x78E3C8u);
    ctx->pc = 0x78E3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78E3C0u;
    // 0x78e3c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E038u, 0x78E3C0u, 0x78E3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78E3C8u;
label_78e3c8:
    // 0x78e3c8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x78e3c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x78e3cc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x78e3ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78e3d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x78e3d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78e3d4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x78e3d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78e3d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78e3d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78e3dc: 0x3e00008  jr          $ra
    ctx->pc = 0x78E3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78E3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E3DCu;
        // 0x78e3e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78E3DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78E3E4u;
    // 0x78e3e4: 0x0  nop
    ctx->pc = 0x78e3e4u;
    // NOP
}
