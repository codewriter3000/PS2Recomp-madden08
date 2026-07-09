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

// Function: sub_0033A948
// Address: 0x33a948 - 0x33aa00
void sub_0033A948_0x33a948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033A948_0x33a948");
#endif

    switch (ctx->pc) {
        case 0x33a948u: goto label_33a948;
        case 0x33a94cu: goto label_33a94c;
        case 0x33a950u: goto label_33a950;
        case 0x33a954u: goto label_33a954;
        case 0x33a958u: goto label_33a958;
        case 0x33a95cu: goto label_33a95c;
        case 0x33a960u: goto label_33a960;
        case 0x33a964u: goto label_33a964;
        case 0x33a968u: goto label_33a968;
        case 0x33a96cu: goto label_33a96c;
        case 0x33a970u: goto label_33a970;
        case 0x33a974u: goto label_33a974;
        case 0x33a978u: goto label_33a978;
        case 0x33a97cu: goto label_33a97c;
        case 0x33a980u: goto label_33a980;
        case 0x33a984u: goto label_33a984;
        case 0x33a988u: goto label_33a988;
        case 0x33a98cu: goto label_33a98c;
        case 0x33a990u: goto label_33a990;
        case 0x33a994u: goto label_33a994;
        case 0x33a998u: goto label_33a998;
        case 0x33a99cu: goto label_33a99c;
        case 0x33a9a0u: goto label_33a9a0;
        case 0x33a9a4u: goto label_33a9a4;
        case 0x33a9a8u: goto label_33a9a8;
        case 0x33a9acu: goto label_33a9ac;
        case 0x33a9b0u: goto label_33a9b0;
        case 0x33a9b4u: goto label_33a9b4;
        case 0x33a9b8u: goto label_33a9b8;
        case 0x33a9bcu: goto label_33a9bc;
        case 0x33a9c0u: goto label_33a9c0;
        case 0x33a9c4u: goto label_33a9c4;
        case 0x33a9c8u: goto label_33a9c8;
        case 0x33a9ccu: goto label_33a9cc;
        case 0x33a9d0u: goto label_33a9d0;
        case 0x33a9d4u: goto label_33a9d4;
        case 0x33a9d8u: goto label_33a9d8;
        case 0x33a9dcu: goto label_33a9dc;
        case 0x33a9e0u: goto label_33a9e0;
        case 0x33a9e4u: goto label_33a9e4;
        case 0x33a9e8u: goto label_33a9e8;
        case 0x33a9ecu: goto label_33a9ec;
        case 0x33a9f0u: goto label_33a9f0;
        case 0x33a9f4u: goto label_33a9f4;
        case 0x33a9f8u: goto label_33a9f8;
        case 0x33a9fcu: goto label_33a9fc;
        default: break;
    }

    ctx->pc = 0x33a948u;

label_33a948:
    // 0x33a948: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x33a948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_33a94c:
    // 0x33a94c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x33a94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_33a950:
    // 0x33a950: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33a950u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33a954:
    // 0x33a954: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x33a954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_33a958:
    // 0x33a958: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33a958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_33a95c:
    // 0x33a95c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x33a95cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33a960:
    // 0x33a960: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x33a960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_33a964:
    // 0x33a964: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x33a964u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_33a968:
    // 0x33a968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33a968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33a96c:
    // 0x33a96c: 0xc0cea46  jal         func_33A918
label_33a970:
    if (ctx->pc == 0x33A970u) {
        ctx->pc = 0x33A970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A96Cu;
        // 0x33a970: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A974u;
        goto label_33a974;
    }
    ctx->pc = 0x33A96Cu;
    SET_GPR_U32(ctx, 31, 0x33A974u);
    ctx->pc = 0x33A970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A96Cu;
    // 0x33a970: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A918u, 0x33A96Cu, 0x33A974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A974u;
label_33a974:
    // 0x33a974: 0xae020de8  sw          $v0, 0xDE8($s0)
    ctx->pc = 0x33a974u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3560), GPR_U32(ctx, 2));
label_33a978:
    // 0x33a978: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x33a978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_33a97c:
    // 0x33a97c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x33a97cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_33a980:
    // 0x33a980: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x33a980u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_33a984:
    // 0x33a984: 0xa0f809  jalr        $a1
label_33a988:
    if (ctx->pc == 0x33A988u) {
        ctx->pc = 0x33A988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A984u;
        // 0x33a988: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A98Cu;
        goto label_33a98c;
    }
    ctx->pc = 0x33A984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x33A98Cu);
        ctx->pc = 0x33A988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A984u;
        // 0x33a988: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A984u, 0x33A98Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33A98Cu;
label_33a98c:
    // 0x33a98c: 0x8e030de8  lw          $v1, 0xDE8($s0)
    ctx->pc = 0x33a98cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3560)));
label_33a990:
    // 0x33a990: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x33a990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_33a994:
    // 0x33a994: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x33a994u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_33a998:
    // 0x33a998: 0x8a220003  lwl         $v0, 0x3($s1)
    ctx->pc = 0x33a998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33a99c:
    // 0x33a99c: 0x9a220000  lwr         $v0, 0x0($s1)
    ctx->pc = 0x33a99cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33a9a0:
    // 0x33a9a0: 0xa862000b  swl         $v0, 0xB($v1)
    ctx->pc = 0x33a9a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33a9a4:
    // 0x33a9a4: 0xb8620008  swr         $v0, 0x8($v1)
    ctx->pc = 0x33a9a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33a9a8:
    // 0x33a9a8: 0x8e020de8  lw          $v0, 0xDE8($s0)
    ctx->pc = 0x33a9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3560)));
label_33a9ac:
    // 0x33a9ac: 0xac520024  sw          $s2, 0x24($v0)
    ctx->pc = 0x33a9acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 18));
label_33a9b0:
    // 0x33a9b0: 0x8e040de8  lw          $a0, 0xDE8($s0)
    ctx->pc = 0x33a9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3560)));
label_33a9b4:
    // 0x33a9b4: 0xc1eb8e2  jal         func_7AE388
label_33a9b8:
    if (ctx->pc == 0x33A9B8u) {
        ctx->pc = 0x33A9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A9B4u;
        // 0x33a9b8: 0x24840038  addiu       $a0, $a0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A9BCu;
        goto label_33a9bc;
    }
    ctx->pc = 0x33A9B4u;
    SET_GPR_U32(ctx, 31, 0x33A9BCu);
    ctx->pc = 0x33A9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A9B4u;
    // 0x33a9b8: 0x24840038  addiu       $a0, $a0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x33A9B4u, 0x33A9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A9BCu;
label_33a9bc:
    // 0x33a9bc: 0x96250002  lhu         $a1, 0x2($s1)
    ctx->pc = 0x33a9bcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
label_33a9c0:
    // 0x33a9c0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x33a9c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33a9c4:
    // 0x33a9c4: 0x96240000  lhu         $a0, 0x0($s1)
    ctx->pc = 0x33a9c4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_33a9c8:
    // 0x33a9c8: 0xc209b60  jal         func_826D80
label_33a9cc:
    if (ctx->pc == 0x33A9CCu) {
        ctx->pc = 0x33A9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A9C8u;
        // 0x33a9cc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A9D0u;
        goto label_33a9d0;
    }
    ctx->pc = 0x33A9C8u;
    SET_GPR_U32(ctx, 31, 0x33A9D0u);
    ctx->pc = 0x33A9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A9C8u;
    // 0x33a9cc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826D80u, 0x33A9C8u, 0x33A9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A9D0u;
label_33a9d0:
    // 0x33a9d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33a9d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33a9d4:
    // 0x33a9d4: 0xc0ce8fc  jal         func_33A3F0
label_33a9d8:
    if (ctx->pc == 0x33A9D8u) {
        ctx->pc = 0x33A9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A9D4u;
        // 0x33a9d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A9DCu;
        goto label_33a9dc;
    }
    ctx->pc = 0x33A9D4u;
    SET_GPR_U32(ctx, 31, 0x33A9DCu);
    ctx->pc = 0x33A9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A9D4u;
    // 0x33a9d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x33A9D4u, 0x33A9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A9DCu;
label_33a9dc:
    // 0x33a9dc: 0x8e020de8  lw          $v0, 0xDE8($s0)
    ctx->pc = 0x33a9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3560)));
label_33a9e0:
    // 0x33a9e0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x33a9e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33a9e4:
    // 0x33a9e4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x33a9e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33a9e8:
    // 0x33a9e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33a9e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33a9ec:
    // 0x33a9ec: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x33a9ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33a9f0:
    // 0x33a9f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33a9f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33a9f4:
    // 0x33a9f4: 0x3e00008  jr          $ra
label_33a9f8:
    if (ctx->pc == 0x33A9F8u) {
        ctx->pc = 0x33A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A9F4u;
        // 0x33a9f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33A9FCu;
        goto label_33a9fc;
    }
    ctx->pc = 0x33A9F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A9F4u;
        // 0x33a9f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A9F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33A9FCu;
label_33a9fc:
    // 0x33a9fc: 0x0  nop
    ctx->pc = 0x33a9fcu;
    // NOP
}
