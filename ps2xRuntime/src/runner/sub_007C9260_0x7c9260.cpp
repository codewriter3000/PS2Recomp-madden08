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

// Function: sub_007C9260
// Address: 0x7c9260 - 0x7c9408
void sub_007C9260_0x7c9260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C9260_0x7c9260");
#endif

    switch (ctx->pc) {
        case 0x7c92dcu: goto label_7c92dc;
        case 0x7c93b0u: goto label_7c93b0;
        case 0x7c93bcu: goto label_7c93bc;
        default: break;
    }

    ctx->pc = 0x7c9260u;

    // 0x7c9260: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7c9260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7c9264: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c9264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7c9268: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7c9268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7c926c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7c926cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7c9270: 0x24518718  addiu       $s1, $v0, -0x78E8
    ctx->pc = 0x7c9270u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936344));
    // 0x7c9274: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7c9274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7c9278: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7c9278u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c927c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7c927cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7c9280: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7c9280u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9284: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7c9284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7c9288: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7c9288u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c928c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7c928cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7c9290: 0x24150003  addiu       $s5, $zero, 0x3
    ctx->pc = 0x7c9290u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7c9294: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7c9294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7c9298: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c9298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c929c: 0x8e270010  lw          $a3, 0x10($s1)
    ctx->pc = 0x7c929cu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x958728u));
    // 0x7c92a0: 0x10e0003c  beqz        $a3, . + 4 + (0x3C << 2)
    ctx->pc = 0x7C92A0u;
    {
        const bool branch_taken_0x7c92a0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C92A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C92A0u;
        // 0x7c92a4: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c92a0) {
            ctx->pc = 0x7C9394u;
            goto label_7c9394;
        }
    }
    ctx->pc = 0x7C92A8u;
    // 0x7c92a8: 0x92220025  lbu         $v0, 0x25($s1)
    ctx->pc = 0x7c92a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 37)));
    // 0x7c92ac: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7C92ACu;
    {
        const bool branch_taken_0x7c92ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c92ac) {
            ctx->pc = 0x7C9308u;
            goto label_7c9308;
        }
    }
    ctx->pc = 0x7C92B4u;
    // 0x7c92b4: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x7c92b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7c92b8: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x7c92b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7c92bc: 0x648023  subu        $s0, $v1, $a0
    ctx->pc = 0x7c92bcu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7c92c0: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x7c92c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x7c92c4: 0x242800b  movn        $s0, $s2, $v0
    ctx->pc = 0x7c92c4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
    // 0x7c92c8: 0x1a000007  blez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7C92C8u;
    {
        const bool branch_taken_0x7c92c8 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x7C92CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C92C8u;
        // 0x7c92cc: 0xe42821  addu        $a1, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c92c8) {
            ctx->pc = 0x7C92E8u;
            goto label_7c92e8;
        }
    }
    ctx->pc = 0x7C92D0u;
    // 0x7c92d0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7c92d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c92d4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7C92D4u;
    SET_GPR_U32(ctx, 31, 0x7C92DCu);
    ctx->pc = 0x7C92D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C92D4u;
    // 0x7c92d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7C92D4u, 0x7C92DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C92DCu;
label_7c92dc:
    // 0x7c92dc: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x7c92dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7c92e0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x7c92e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7c92e4: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x7c92e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_7c92e8:
    // 0x7c92e8: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x7c92e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x7c92ec: 0x2709821  addu        $s3, $s3, $s0
    ctx->pc = 0x7c92ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x7c92f0: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x7c92f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7c92f4: 0x2509023  subu        $s2, $s2, $s0
    ctx->pc = 0x7c92f4u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x7c92f8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x7c92f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7c92fc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7c92fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7c9300: 0xae23001c  sw          $v1, 0x1C($s1)
    ctx->pc = 0x7c9300u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
    // 0x7c9304: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x7c9304u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
label_7c9308:
    // 0x7c9308: 0x16400008  bnez        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x7C9308u;
    {
        const bool branch_taken_0x7c9308 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C930Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9308u;
        // 0x7c930c: 0x26c48718  addiu       $a0, $s6, -0x78E8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294936344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9308) {
            ctx->pc = 0x7C932Cu;
            goto label_7c932c;
        }
    }
    ctx->pc = 0x7C9310u;
    // 0x7c9310: 0x26c38718  addiu       $v1, $s6, -0x78E8
    ctx->pc = 0x7c9310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294936344));
    // 0x7c9314: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x7c9314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7c9318: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x7c9318u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x7c931c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7c931cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9320: 0xac740004  sw          $s4, 0x4($v1)
    ctx->pc = 0x7c9320u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 20));
    // 0x7c9324: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x7C9324u;
    {
        const bool branch_taken_0x7c9324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9324u;
        // 0x7c9328: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9324) {
            ctx->pc = 0x7C93DCu;
            goto label_7c93dc;
        }
    }
    ctx->pc = 0x7C932Cu;
label_7c932c:
    // 0x7c932c: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x7c932cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x7c9330: 0x245102a  slt         $v0, $s2, $a1
    ctx->pc = 0x7c9330u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7c9334: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7C9334u;
    {
        const bool branch_taken_0x7c9334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9334u;
        // 0x7c9338: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9334) {
            ctx->pc = 0x7C9368u;
            goto label_7c9368;
        }
    }
    ctx->pc = 0x7C933Cu;
    // 0x7c933c: 0xac93002c  sw          $s3, 0x2C($a0)
    ctx->pc = 0x7c933cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 19));
    // 0x7c9340: 0xac920034  sw          $s2, 0x34($a0)
    ctx->pc = 0x7c9340u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 18));
    // 0x7c9344: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7c9344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c9348: 0xa0820025  sb          $v0, 0x25($a0)
    ctx->pc = 0x7c9348u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 37), (uint8_t)GPR_U32(ctx, 2));
    // 0x7c934c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7c934cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9350: 0xac830028  sw          $v1, 0x28($a0)
    ctx->pc = 0x7c9350u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 3));
    // 0x7c9354: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x7c9354u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x7c9358: 0x8c930010  lw          $s3, 0x10($a0)
    ctx->pc = 0x7c9358u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7c935c: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x7c935cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x7c9360: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7C9360u;
    {
        const bool branch_taken_0x7c9360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9360u;
        // 0x7c9364: 0xa0800024  sb          $zero, 0x24($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 36), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9360) {
            ctx->pc = 0x7C9394u;
            goto label_7c9394;
        }
    }
    ctx->pc = 0x7C9368u;
label_7c9368:
    // 0x7c9368: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x7c9368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x7c936c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7c936cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7c9370: 0xac820028  sw          $v0, 0x28($a0)
    ctx->pc = 0x7c9370u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
    // 0x7c9374: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x7c9374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x7c9378: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x7c9378u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x7c937c: 0xac83001c  sw          $v1, 0x1C($a0)
    ctx->pc = 0x7c937cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
    // 0x7c9380: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x7c9380u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x7c9384: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x7c9384u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x7c9388: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x7c9388u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x7c938c: 0xa0800024  sb          $zero, 0x24($a0)
    ctx->pc = 0x7c938cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x7c9390: 0xa0800025  sb          $zero, 0x25($a0)
    ctx->pc = 0x7c9390u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 37), (uint8_t)GPR_U32(ctx, 0));
label_7c9394:
    // 0x7c9394: 0x26c38718  addiu       $v1, $s6, -0x78E8
    ctx->pc = 0x7c9394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294936344));
    // 0x7c9398: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x7c9398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7c939c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x7c939cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x7c93a0: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x7c93a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7c93a4: 0xac740004  sw          $s4, 0x4($v1)
    ctx->pc = 0x7c93a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 20));
    // 0x7c93a8: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x7c93a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x7c93ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7c93acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7c93b0:
    // 0x7c93b0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7c93b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c93b4: 0xc209c4c  jal         func_827130
    ctx->pc = 0x7C93B4u;
    SET_GPR_U32(ctx, 31, 0x7C93BCu);
    ctx->pc = 0x7C93B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C93B4u;
    // 0x7c93b8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827130u, 0x7C93B4u, 0x7C93BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C93BCu;
label_7c93bc:
    // 0x7c93bc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7c93bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7c93c0: 0x21c03  sra         $v1, $v0, 16
    ctx->pc = 0x7c93c0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7c93c4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C93C4u;
    {
        const bool branch_taken_0x7c93c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C93C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C93C4u;
        // 0x7c93c8: 0x26a2ffff  addiu       $v0, $s5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c93c4) {
            ctx->pc = 0x7C93D8u;
            goto label_7c93d8;
        }
    }
    ctx->pc = 0x7C93CCu;
    // 0x7c93cc: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x7c93ccu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7c93d0: 0x16b0fff7  bne         $s5, $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7C93D0u;
    {
        const bool branch_taken_0x7c93d0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 16));
        ctx->pc = 0x7C93D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C93D0u;
        // 0x7c93d4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c93d0) {
            ctx->pc = 0x7C93B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c93b0;
        }
    }
    ctx->pc = 0x7C93D8u;
label_7c93d8:
    // 0x7c93d8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7c93d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7c93dc:
    // 0x7c93dc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7c93dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7c93e0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7c93e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7c93e4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7c93e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c93e8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7c93e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c93ec: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7c93ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c93f0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7c93f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c93f4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7c93f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c93f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c93f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c93fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7C93FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C9400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C93FCu;
        // 0x7c9400: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C93FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C9404u;
    // 0x7c9404: 0x0  nop
    ctx->pc = 0x7c9404u;
    // NOP
}
