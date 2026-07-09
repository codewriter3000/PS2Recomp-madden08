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

// Function: FUN_003fa580
// Address: 0x3fa580 - 0x3fa6e0
void FUN_003fa580_0x3fa580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fa580_0x3fa580");
#endif

    switch (ctx->pc) {
        case 0x3fa5d4u: goto label_3fa5d4;
        case 0x3fa5ecu: goto label_3fa5ec;
        case 0x3fa5fcu: goto label_3fa5fc;
        case 0x3fa618u: goto label_3fa618;
        case 0x3fa660u: goto label_3fa660;
        case 0x3fa6a0u: goto label_3fa6a0;
        case 0x3fa6bcu: goto label_3fa6bc;
        default: break;
    }

    ctx->pc = 0x3fa580u;

    // 0x3fa580: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3fa580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3fa584: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3fa584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3fa588: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3fa588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3fa58c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3fa58cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3fa590: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3fa590u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa594: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3fa594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3fa598: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3fa598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3fa59c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3fa59cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa5a0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fa5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fa5a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fa5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa5a8: 0x24492060  addiu       $t1, $v0, 0x2060
    ctx->pc = 0x3fa5a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 8288));
    // 0x3fa5ac: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x3fa5acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3fa5b0: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x3fa5b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3fa5b4: 0x81270008  lb          $a3, 0x8($t1)
    ctx->pc = 0x3fa5b4u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x102068u));
    // 0x3fa5b8: 0x81280009  lb          $t0, 0x9($t1)
    ctx->pc = 0x3fa5b8u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x102069u));
    // 0x3fa5bc: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x3fa5bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fa5c0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x3fa5c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3fa5c4: 0xa3a70008  sb          $a3, 0x8($sp)
    ctx->pc = 0x3fa5c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 7));
    // 0x3fa5c8: 0xa3a80009  sb          $t0, 0x9($sp)
    ctx->pc = 0x3fa5c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 8));
    // 0x3fa5cc: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x3FA5CCu;
    SET_GPR_U32(ctx, 31, 0x3FA5D4u);
    ctx->pc = 0x3FA5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA5CCu;
    // 0x3fa5d0: 0x24a52070  addiu       $a1, $a1, 0x2070 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x3FA5CCu, 0x3FA5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA5D4u;
label_3fa5d4:
    // 0x3fa5d4: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x3FA5D4u;
    {
        const bool branch_taken_0x3fa5d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FA5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA5D4u;
        // 0x3fa5d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fa5d4) {
            ctx->pc = 0x3FA6CCu;
            goto label_3fa6cc;
        }
    }
    ctx->pc = 0x3FA5DCu;
    // 0x3fa5dc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fa5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fa5e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fa5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa5e4: 0xc0f8010  jal         func_3E0040
    ctx->pc = 0x3FA5E4u;
    SET_GPR_U32(ctx, 31, 0x3FA5ECu);
    ctx->pc = 0x3FA5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA5E4u;
    // 0x3fa5e8: 0x24a52078  addiu       $a1, $a1, 0x2078 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0040u, 0x3FA5E4u, 0x3FA5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA5ECu;
label_3fa5ec:
    // 0x3fa5ec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3FA5ECu;
    {
        const bool branch_taken_0x3fa5ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FA5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA5ECu;
        // 0x3fa5f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fa5ec) {
            ctx->pc = 0x3FA608u;
            goto label_3fa608;
        }
    }
    ctx->pc = 0x3FA5F4u;
    // 0x3fa5f4: 0xc0f8010  jal         func_3E0040
    ctx->pc = 0x3FA5F4u;
    SET_GPR_U32(ctx, 31, 0x3FA5FCu);
    ctx->pc = 0x3FA5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA5F4u;
    // 0x3fa5f8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0040u, 0x3FA5F4u, 0x3FA5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA5FCu;
label_3fa5fc:
    // 0x3fa5fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3fa5fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa600: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FA600u;
    {
        const bool branch_taken_0x3fa600 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FA604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA600u;
        // 0x3fa604: 0x24840009  addiu       $a0, $a0, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fa600) {
            ctx->pc = 0x3FA610u;
            goto label_3fa610;
        }
    }
    ctx->pc = 0x3FA608u;
label_3fa608:
    // 0x3fa608: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x3FA608u;
    {
        const bool branch_taken_0x3fa608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FA60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA608u;
        // 0x3fa60c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fa608) {
            ctx->pc = 0x3FA6CCu;
            goto label_3fa6cc;
        }
    }
    ctx->pc = 0x3FA610u;
label_3fa610:
    // 0x3fa610: 0x26300030  addiu       $s0, $s1, 0x30
    ctx->pc = 0x3fa610u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x3fa614: 0x0  nop
    ctx->pc = 0x3fa614u;
    // NOP
label_3fa618:
    // 0x3fa618: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x3fa618u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3fa61c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FA61Cu;
    {
        const bool branch_taken_0x3fa61c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FA620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA61Cu;
        // 0x3fa620: 0x28420021  slti        $v0, $v0, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fa61c) {
            ctx->pc = 0x3FA62Cu;
            goto label_3fa62c;
        }
    }
    ctx->pc = 0x3FA624u;
    // 0x3fa624: 0x5440fffc  bnel        $v0, $zero, . + 4 + (-0x4 << 2)
    ctx->pc = 0x3FA624u;
    {
        const bool branch_taken_0x3fa624 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fa624) {
            ctx->pc = 0x3FA628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FA624u;
            // 0x3fa628: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FA618u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fa618;
        }
    }
    ctx->pc = 0x3FA62Cu;
label_3fa62c:
    // 0x3fa62c: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x3fa62cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3fa630: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3fa630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa634: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x3FA634u;
    {
        const bool branch_taken_0x3fa634 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FA638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA634u;
        // 0x3fa638: 0x90860000  lbu         $a2, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fa634) {
            ctx->pc = 0x3FA690u;
            goto label_3fa690;
        }
    }
    ctx->pc = 0x3FA63Cu;
    // 0x3fa63c: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x3fa63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x3fa640: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3FA640u;
    {
        const bool branch_taken_0x3fa640 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3FA644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA640u;
        // 0x3fa644: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fa640) {
            ctx->pc = 0x3FA690u;
            goto label_3fa690;
        }
    }
    ctx->pc = 0x3FA648u;
    // 0x3fa648: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3FA648u;
    {
        const bool branch_taken_0x3fa648 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3FA64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA648u;
        // 0x3fa64c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fa648) {
            ctx->pc = 0x3FA690u;
            goto label_3fa690;
        }
    }
    ctx->pc = 0x3FA650u;
    // 0x3fa650: 0x2409000d  addiu       $t1, $zero, 0xD
    ctx->pc = 0x3fa650u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x3fa654: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x3fa654u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3fa658: 0xe51821  addu        $v1, $a3, $a1
    ctx->pc = 0x3fa658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x3fa65c: 0x0  nop
    ctx->pc = 0x3fa65cu;
    // NOP
label_3fa660:
    // 0x3fa660: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3fa660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3fa664: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3fa664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3fa668: 0x28a2007f  slti        $v0, $a1, 0x7F
    ctx->pc = 0x3fa668u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)127) ? 1 : 0);
    // 0x3fa66c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3FA66Cu;
    {
        const bool branch_taken_0x3fa66c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FA670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA66Cu;
        // 0x3fa670: 0xa0660000  sb          $a2, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fa66c) {
            ctx->pc = 0x3FA690u;
            goto label_3fa690;
        }
    }
    ctx->pc = 0x3FA674u;
    // 0x3fa674: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x3fa674u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3fa678: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FA678u;
    {
        const bool branch_taken_0x3fa678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FA67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA678u;
        // 0x3fa67c: 0x90860000  lbu         $a2, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fa678) {
            ctx->pc = 0x3FA690u;
            goto label_3fa690;
        }
    }
    ctx->pc = 0x3FA680u;
    // 0x3fa680: 0x50490004  beql        $v0, $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FA680u;
    {
        const bool branch_taken_0x3fa680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
        if (branch_taken_0x3fa680) {
            ctx->pc = 0x3FA684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FA680u;
            // 0x3fa684: 0x2051021  addu        $v0, $s0, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FA694u;
            goto label_3fa694;
        }
    }
    ctx->pc = 0x3FA688u;
    // 0x3fa688: 0x1448fff5  bne         $v0, $t0, . + 4 + (-0xB << 2)
    ctx->pc = 0x3FA688u;
    {
        const bool branch_taken_0x3fa688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        ctx->pc = 0x3FA68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA688u;
        // 0x3fa68c: 0xe51821  addu        $v1, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fa688) {
            ctx->pc = 0x3FA660u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fa660;
        }
    }
    ctx->pc = 0x3FA690u;
label_3fa690:
    // 0x3fa690: 0x2051021  addu        $v0, $s0, $a1
    ctx->pc = 0x3fa690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_3fa694:
    // 0x3fa694: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fa694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa698: 0xc0fe91c  jal         func_3FA470
    ctx->pc = 0x3FA698u;
    SET_GPR_U32(ctx, 31, 0x3FA6A0u);
    ctx->pc = 0x3FA69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA698u;
    // 0x3fa69c: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA470u, 0x3FA698u, 0x3FA6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA6A0u;
label_3fa6a0:
    // 0x3fa6a0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3FA6A0u;
    {
        const bool branch_taken_0x3fa6a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FA6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA6A0u;
        // 0x3fa6a4: 0x2447ffd0  addiu       $a3, $v0, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fa6a0) {
            ctx->pc = 0x3FA6BCu;
            goto label_3fa6bc;
        }
    }
    ctx->pc = 0x3FA6A8u;
    // 0x3fa6a8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3fa6a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa6ac: 0xf13823  subu        $a3, $a3, $s1
    ctx->pc = 0x3fa6acu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
    // 0x3fa6b0: 0x262400b0  addiu       $a0, $s1, 0xB0
    ctx->pc = 0x3fa6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 176));
    // 0x3fa6b4: 0xc0f809a  jal         func_3E0268
    ctx->pc = 0x3FA6B4u;
    SET_GPR_U32(ctx, 31, 0x3FA6BCu);
    ctx->pc = 0x3FA6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA6B4u;
    // 0x3fa6b8: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0268u, 0x3FA6B4u, 0x3FA6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA6BCu;
label_3fa6bc:
    // 0x3fa6bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3fa6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fa6c0: 0xae2006e4  sw          $zero, 0x6E4($s1)
    ctx->pc = 0x3fa6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1764), GPR_U32(ctx, 0));
    // 0x3fa6c4: 0xa22201af  sb          $v0, 0x1AF($s1)
    ctx->pc = 0x3fa6c4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 431), (uint8_t)GPR_U32(ctx, 2));
    // 0x3fa6c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3fa6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3fa6cc:
    // 0x3fa6cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3fa6ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3fa6d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3fa6d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fa6d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3fa6d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fa6d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3FA6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FA6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA6D8u;
        // 0x3fa6dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FA6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FA6E0u;
}
