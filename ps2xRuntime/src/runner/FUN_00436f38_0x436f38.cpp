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

// Function: FUN_00436f38
// Address: 0x436f38 - 0x4370fc
void FUN_00436f38_0x436f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00436f38_0x436f38");
#endif

    switch (ctx->pc) {
        case 0x436f5cu: goto label_436f5c;
        default: break;
    }

    ctx->pc = 0x436f38u;

    // 0x436f38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x436f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x436f3c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x436f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x436f40: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x436f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x436f44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x436f44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436f48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x436f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x436f4c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x436f4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436f50: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x436f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x436f54: 0xc1059ca  jal         func_416728
    ctx->pc = 0x436F54u;
    SET_GPR_U32(ctx, 31, 0x436F5Cu);
    ctx->pc = 0x436F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x436F54u;
    // 0x436f58: 0x96120016  lhu         $s2, 0x16($s0) (Delay Slot)
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x436F54u, 0x436F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x436F5Cu;
label_436f5c:
    // 0x436f5c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x436f5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436f60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x436f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x436f64: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x436F64u;
    {
        const bool branch_taken_0x436f64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x436F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F64u;
        // 0x436f68: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x436f64) {
            ctx->pc = 0x436FA4u;
            goto label_436fa4;
        }
    }
    ctx->pc = 0x436F6Cu;
    // 0x436f6c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x436F6Cu;
    {
        const bool branch_taken_0x436f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x436F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F6Cu;
        // 0x436f70: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436f6c) {
            ctx->pc = 0x436F84u;
            goto label_436f84;
        }
    }
    ctx->pc = 0x436F74u;
    // 0x436f74: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x436F74u;
    {
        const bool branch_taken_0x436f74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x436F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F74u;
        // 0x436f78: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436f74) {
            ctx->pc = 0x436F9Cu;
            goto label_436f9c;
        }
    }
    ctx->pc = 0x436F7Cu;
    // 0x436f7c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x436F7Cu;
    {
        const bool branch_taken_0x436f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F7Cu;
        // 0x436f80: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436f7c) {
            ctx->pc = 0x436FECu;
            goto label_436fec;
        }
    }
    ctx->pc = 0x436F84u;
label_436f84:
    // 0x436f84: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x436F84u;
    {
        const bool branch_taken_0x436f84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x436F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F84u;
        // 0x436f88: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436f84) {
            ctx->pc = 0x436FACu;
            goto label_436fac;
        }
    }
    ctx->pc = 0x436F8Cu;
    // 0x436f8c: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x436F8Cu;
    {
        const bool branch_taken_0x436f8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x436F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F8Cu;
        // 0x436f90: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436f8c) {
            ctx->pc = 0x436FC4u;
            goto label_436fc4;
        }
    }
    ctx->pc = 0x436F94u;
    // 0x436f94: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x436F94u;
    {
        const bool branch_taken_0x436f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F94u;
        // 0x436f98: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436f94) {
            ctx->pc = 0x436FECu;
            goto label_436fec;
        }
    }
    ctx->pc = 0x436F9Cu;
label_436f9c:
    // 0x436f9c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x436F9Cu;
    {
        const bool branch_taken_0x436f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436F9Cu;
        // 0x436fa0: 0x24439d88  addiu       $v1, $v0, -0x6278 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436f9c) {
            ctx->pc = 0x436FF0u;
            goto label_436ff0;
        }
    }
    ctx->pc = 0x436FA4u;
label_436fa4:
    // 0x436fa4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x436FA4u;
    {
        const bool branch_taken_0x436fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436FA4u;
        // 0x436fa8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436fa4) {
            ctx->pc = 0x436FECu;
            goto label_436fec;
        }
    }
    ctx->pc = 0x436FACu;
label_436fac:
    // 0x436fac: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x436facu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x436fb0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x436fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x436fb4: 0x24429808  addiu       $v0, $v0, -0x67F8
    ctx->pc = 0x436fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940680));
    // 0x436fb8: 0x27840d20  addiu       $a0, $gp, 0xD20
    ctx->pc = 0x436fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 3360));
    // 0x436fbc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x436FBCu;
    {
        const bool branch_taken_0x436fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436FBCu;
        // 0x436fc0: 0x24a39d88  addiu       $v1, $a1, -0x6278 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436fbc) {
            ctx->pc = 0x436FD8u;
            goto label_436fd8;
        }
    }
    ctx->pc = 0x436FC4u;
label_436fc4:
    // 0x436fc4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x436fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x436fc8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x436fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x436fcc: 0x24429d40  addiu       $v0, $v0, -0x62C0
    ctx->pc = 0x436fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942016));
    // 0x436fd0: 0x24a39d88  addiu       $v1, $a1, -0x6278
    ctx->pc = 0x436fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942088));
    // 0x436fd4: 0x27840d30  addiu       $a0, $gp, 0xD30
    ctx->pc = 0x436fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 3376));
label_436fd8:
    // 0x436fd8: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x436fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x436fdc: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x436fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x436fe0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x436fe0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436fe4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x436FE4u;
    {
        const bool branch_taken_0x436fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436FE4u;
        // 0x436fe8: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436fe4) {
            ctx->pc = 0x436FF8u;
            goto label_436ff8;
        }
    }
    ctx->pc = 0x436FECu;
label_436fec:
    // 0x436fec: 0x24439d88  addiu       $v1, $v0, -0x6278
    ctx->pc = 0x436fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942088));
label_436ff0:
    // 0x436ff0: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x436ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x436ff4: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x436ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_436ff8:
    // 0x436ff8: 0x24479d88  addiu       $a3, $v0, -0x6278
    ctx->pc = 0x436ff8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942088));
    // 0x436ffc: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x436ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x437000: 0x50600026  beql        $v1, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x437000u;
    {
        const bool branch_taken_0x437000 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x437000) {
            ctx->pc = 0x437004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x437000u;
            // 0x437004: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43709Cu;
            goto label_43709c;
        }
    }
    ctx->pc = 0x437008u;
    // 0x437008: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x437008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x43700c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x43700Cu;
    {
        const bool branch_taken_0x43700c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x437010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43700Cu;
        // 0x437010: 0x251102b  sltu        $v0, $s2, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x43700c) {
            ctx->pc = 0x437098u;
            goto label_437098;
        }
    }
    ctx->pc = 0x437014u;
    // 0x437014: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x437014u;
    {
        const bool branch_taken_0x437014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x437018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437014u;
        // 0x437018: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437014) {
            ctx->pc = 0x437098u;
            goto label_437098;
        }
    }
    ctx->pc = 0x43701Cu;
    // 0x43701c: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x43701cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x437020: 0x2442018  mult        $a0, $s2, $a0
    ctx->pc = 0x437020u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x437024: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x437024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x437028: 0x3442feff  ori         $v0, $v0, 0xFEFF
    ctx->pc = 0x437028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65279);
    // 0x43702c: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x43702cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x437030: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x437030u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x437034: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x437034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x437038: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x437038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x43703c: 0xe6020024  swc1        $f2, 0x24($s0)
    ctx->pc = 0x43703cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x437040: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x437040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x437044: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x437044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x437048: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x437048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x43704c: 0xe6010028  swc1        $f1, 0x28($s0)
    ctx->pc = 0x43704cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x437050: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x437050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x437054: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x437054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x437058: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x437058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43705c: 0xe6020030  swc1        $f2, 0x30($s0)
    ctx->pc = 0x43705cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x437060: 0xe6010034  swc1        $f1, 0x34($s0)
    ctx->pc = 0x437060u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x437064: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x437064u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x437068: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x437068u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x43706c: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x43706cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x437070: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x437070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x437074: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x437074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x437078: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x437078u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x43707c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x43707cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x437080: 0xae050018  sw          $a1, 0x18($s0)
    ctx->pc = 0x437080u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 5));
    // 0x437084: 0xae030050  sw          $v1, 0x50($s0)
    ctx->pc = 0x437084u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3));
    // 0x437088: 0xae030044  sw          $v1, 0x44($s0)
    ctx->pc = 0x437088u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
    // 0x43708c: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x43708cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x437090: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x437090u;
    {
        const bool branch_taken_0x437090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x437094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437090u;
        // 0x437094: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437090) {
            ctx->pc = 0x4370E0u;
            goto label_4370e0;
        }
    }
    ctx->pc = 0x437098u;
label_437098:
    // 0x437098: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x437098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_43709c:
    // 0x43709c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x43709cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x4370a0: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4370a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4370a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4370a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4370a8: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x4370a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4370ac: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x4370acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x4370b0: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x4370b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x4370b4: 0xe6010034  swc1        $f1, 0x34($s0)
    ctx->pc = 0x4370b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x4370b8: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x4370b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x4370bc: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x4370bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x4370c0: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x4370c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x4370c4: 0xe6010030  swc1        $f1, 0x30($s0)
    ctx->pc = 0x4370c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x4370c8: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x4370c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x4370cc: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x4370ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x4370d0: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x4370d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x4370d4: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x4370d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x4370d8: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x4370d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    // 0x4370dc: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x4370dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
label_4370e0:
    // 0x4370e0: 0xae00017c  sw          $zero, 0x17C($s0)
    ctx->pc = 0x4370e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 0));
    // 0x4370e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4370e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4370e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4370e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4370ec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4370ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4370f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4370f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4370f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4370F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4370F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4370F4u;
        // 0x4370f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4370F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4370FCu;
}
