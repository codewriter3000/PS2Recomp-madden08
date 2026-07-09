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

// Function: FUN_002b1940
// Address: 0x2b1940 - 0x2b1a10
void FUN_002b1940_0x2b1940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b1940_0x2b1940");
#endif

    switch (ctx->pc) {
        case 0x2b198cu: goto label_2b198c;
        case 0x2b19e4u: goto label_2b19e4;
        case 0x2b19f4u: goto label_2b19f4;
        default: break;
    }

    ctx->pc = 0x2b1940u;

    // 0x2b1940: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b1940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b1944: 0x8f82022c  lw          $v0, 0x22C($gp)
    ctx->pc = 0x2b1944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 556)));
    // 0x2b1948: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2b1948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2b194c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2b194cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2b1950: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b1950u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1954: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2b1954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2b1958: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2b1958u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b195c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b195cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b1960: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B1960u;
    {
        const bool branch_taken_0x2b1960 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B1964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1960u;
        // 0x2b1964: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1960) {
            ctx->pc = 0x2B1974u;
            goto label_2b1974;
        }
    }
    ctx->pc = 0x2B1968u;
    // 0x2b1968: 0x8f820230  lw          $v0, 0x230($gp)
    ctx->pc = 0x2b1968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 560)));
    // 0x2b196c: 0x52620022  beql        $s3, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2B196Cu;
    {
        const bool branch_taken_0x2b196c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b196c) {
            ctx->pc = 0x2B1970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B196Cu;
            // 0x2b1970: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B19F8u;
            goto label_2b19f8;
        }
    }
    ctx->pc = 0x2B1974u;
label_2b1974:
    // 0x2b1974: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x2b1974u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x2b1978: 0x8e2262c8  lw          $v0, 0x62C8($s1)
    ctx->pc = 0x2b1978u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8862C8u));
    // 0x2b197c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B197Cu;
    {
        const bool branch_taken_0x2b197c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B197Cu;
        // 0x2b1980: 0x263262c8  addiu       $s2, $s1, 0x62C8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 25288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b197c) {
            ctx->pc = 0x2B198Cu;
            goto label_2b198c;
        }
    }
    ctx->pc = 0x2B1984u;
    // 0x2b1984: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2B1984u;
    SET_GPR_U32(ctx, 31, 0x2B198Cu);
    ctx->pc = 0x2B1988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1984u;
    // 0x2b1988: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2B1984u, 0x2B198Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B198Cu;
label_2b198c:
    // 0x2b198c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2b198cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2b1990: 0xae2062c8  sw          $zero, 0x62C8($s1)
    ctx->pc = 0x2b1990u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 25288), GPR_U32(ctx, 0));
    // 0x2b1994: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2b1994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2b1998: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x2b1998u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x2b199c: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x2b199cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x2b19a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b19a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b19a4: 0xa6400004  sh          $zero, 0x4($s2)
    ctx->pc = 0x2b19a4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2b19a8: 0xaf930230  sw          $s3, 0x230($gp)
    ctx->pc = 0x2b19a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 560), GPR_U32(ctx, 19));
    // 0x2b19ac: 0xaf90022c  sw          $s0, 0x22C($gp)
    ctx->pc = 0x2b19acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 556), GPR_U32(ctx, 16));
    // 0x2b19b0: 0x1203000e  beq         $s0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2B19B0u;
    {
        const bool branch_taken_0x2b19b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x2B19B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B19B0u;
        // 0x2b19b4: 0xaf800228  sw          $zero, 0x228($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 552), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b19b0) {
            ctx->pc = 0x2B19ECu;
            goto label_2b19ec;
        }
    }
    ctx->pc = 0x2B19B8u;
    // 0x2b19b8: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x2b19b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2b19bc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B19BCu;
    {
        const bool branch_taken_0x2b19bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b19bc) {
            ctx->pc = 0x2B19C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B19BCu;
            // 0x2b19c0: 0x2a020004  slti        $v0, $s0, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B19D4u;
            goto label_2b19d4;
        }
    }
    ctx->pc = 0x2B19C4u;
    // 0x2b19c4: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B19C4u;
    {
        const bool branch_taken_0x2b19c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B19C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B19C4u;
        // 0x2b19c8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b19c4) {
            ctx->pc = 0x2B19DCu;
            goto label_2b19dc;
        }
    }
    ctx->pc = 0x2B19CCu;
    // 0x2b19cc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2B19CCu;
    {
        const bool branch_taken_0x2b19cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B19D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B19CCu;
        // 0x2b19d0: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b19cc) {
            ctx->pc = 0x2B19FCu;
            goto label_2b19fc;
        }
    }
    ctx->pc = 0x2B19D4u;
label_2b19d4:
    // 0x2b19d4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B19D4u;
    {
        const bool branch_taken_0x2b19d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B19D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B19D4u;
        // 0x2b19d8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b19d4) {
            ctx->pc = 0x2B19F8u;
            goto label_2b19f8;
        }
    }
    ctx->pc = 0x2B19DCu;
label_2b19dc:
    // 0x2b19dc: 0xc0ac5fa  jal         func_2B17E8
    ctx->pc = 0x2B19DCu;
    SET_GPR_U32(ctx, 31, 0x2B19E4u);
    ctx->pc = 0x2B19E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B19DCu;
    // 0x2b19e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B17E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B17E8u, 0x2B19DCu, 0x2B19E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B19E4u;
label_2b19e4:
    // 0x2b19e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B19E4u;
    {
        const bool branch_taken_0x2b19e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B19E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B19E4u;
        // 0x2b19e8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b19e4) {
            ctx->pc = 0x2B19F8u;
            goto label_2b19f8;
        }
    }
    ctx->pc = 0x2B19ECu;
label_2b19ec:
    // 0x2b19ec: 0xc0ac61e  jal         func_2B1878
    ctx->pc = 0x2B19ECu;
    SET_GPR_U32(ctx, 31, 0x2B19F4u);
    ctx->pc = 0x2B19F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B19ECu;
    // 0x2b19f0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1878u, 0x2B19ECu, 0x2B19F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B19F4u;
label_2b19f4:
    // 0x2b19f4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2b19f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2b19f8:
    // 0x2b19f8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2b19f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2b19fc:
    // 0x2b19fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b19fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b1a00: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2b1a00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b1a04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b1a04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b1a08: 0x3e00008  jr          $ra
    ctx->pc = 0x2B1A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B1A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1A08u;
        // 0x2b1a0c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B1A08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B1A10u;
}
