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

// Function: sub_0031F950
// Address: 0x31f950 - 0x31fb00
void sub_0031F950_0x31f950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031F950_0x31f950");
#endif

    switch (ctx->pc) {
        case 0x31f950u: goto label_31f950;
        case 0x31f954u: goto label_31f954;
        case 0x31f958u: goto label_31f958;
        case 0x31f95cu: goto label_31f95c;
        case 0x31f960u: goto label_31f960;
        case 0x31f964u: goto label_31f964;
        case 0x31f968u: goto label_31f968;
        case 0x31f96cu: goto label_31f96c;
        case 0x31f970u: goto label_31f970;
        case 0x31f974u: goto label_31f974;
        case 0x31f978u: goto label_31f978;
        case 0x31f97cu: goto label_31f97c;
        case 0x31f980u: goto label_31f980;
        case 0x31f984u: goto label_31f984;
        case 0x31f988u: goto label_31f988;
        case 0x31f98cu: goto label_31f98c;
        case 0x31f990u: goto label_31f990;
        case 0x31f994u: goto label_31f994;
        case 0x31f998u: goto label_31f998;
        case 0x31f99cu: goto label_31f99c;
        case 0x31f9a0u: goto label_31f9a0;
        case 0x31f9a4u: goto label_31f9a4;
        case 0x31f9a8u: goto label_31f9a8;
        case 0x31f9acu: goto label_31f9ac;
        case 0x31f9b0u: goto label_31f9b0;
        case 0x31f9b4u: goto label_31f9b4;
        case 0x31f9b8u: goto label_31f9b8;
        case 0x31f9bcu: goto label_31f9bc;
        case 0x31f9c0u: goto label_31f9c0;
        case 0x31f9c4u: goto label_31f9c4;
        case 0x31f9c8u: goto label_31f9c8;
        case 0x31f9ccu: goto label_31f9cc;
        case 0x31f9d0u: goto label_31f9d0;
        case 0x31f9d4u: goto label_31f9d4;
        case 0x31f9d8u: goto label_31f9d8;
        case 0x31f9dcu: goto label_31f9dc;
        case 0x31f9e0u: goto label_31f9e0;
        case 0x31f9e4u: goto label_31f9e4;
        case 0x31f9e8u: goto label_31f9e8;
        case 0x31f9ecu: goto label_31f9ec;
        case 0x31f9f0u: goto label_31f9f0;
        case 0x31f9f4u: goto label_31f9f4;
        case 0x31f9f8u: goto label_31f9f8;
        case 0x31f9fcu: goto label_31f9fc;
        case 0x31fa00u: goto label_31fa00;
        case 0x31fa04u: goto label_31fa04;
        case 0x31fa08u: goto label_31fa08;
        case 0x31fa0cu: goto label_31fa0c;
        case 0x31fa10u: goto label_31fa10;
        case 0x31fa14u: goto label_31fa14;
        case 0x31fa18u: goto label_31fa18;
        case 0x31fa1cu: goto label_31fa1c;
        case 0x31fa20u: goto label_31fa20;
        case 0x31fa24u: goto label_31fa24;
        case 0x31fa28u: goto label_31fa28;
        case 0x31fa2cu: goto label_31fa2c;
        case 0x31fa30u: goto label_31fa30;
        case 0x31fa34u: goto label_31fa34;
        case 0x31fa38u: goto label_31fa38;
        case 0x31fa3cu: goto label_31fa3c;
        case 0x31fa40u: goto label_31fa40;
        case 0x31fa44u: goto label_31fa44;
        case 0x31fa48u: goto label_31fa48;
        case 0x31fa4cu: goto label_31fa4c;
        case 0x31fa50u: goto label_31fa50;
        case 0x31fa54u: goto label_31fa54;
        case 0x31fa58u: goto label_31fa58;
        case 0x31fa5cu: goto label_31fa5c;
        case 0x31fa60u: goto label_31fa60;
        case 0x31fa64u: goto label_31fa64;
        case 0x31fa68u: goto label_31fa68;
        case 0x31fa6cu: goto label_31fa6c;
        case 0x31fa70u: goto label_31fa70;
        case 0x31fa74u: goto label_31fa74;
        case 0x31fa78u: goto label_31fa78;
        case 0x31fa7cu: goto label_31fa7c;
        case 0x31fa80u: goto label_31fa80;
        case 0x31fa84u: goto label_31fa84;
        case 0x31fa88u: goto label_31fa88;
        case 0x31fa8cu: goto label_31fa8c;
        case 0x31fa90u: goto label_31fa90;
        case 0x31fa94u: goto label_31fa94;
        case 0x31fa98u: goto label_31fa98;
        case 0x31fa9cu: goto label_31fa9c;
        case 0x31faa0u: goto label_31faa0;
        case 0x31faa4u: goto label_31faa4;
        case 0x31faa8u: goto label_31faa8;
        case 0x31faacu: goto label_31faac;
        case 0x31fab0u: goto label_31fab0;
        case 0x31fab4u: goto label_31fab4;
        case 0x31fab8u: goto label_31fab8;
        case 0x31fabcu: goto label_31fabc;
        case 0x31fac0u: goto label_31fac0;
        case 0x31fac4u: goto label_31fac4;
        case 0x31fac8u: goto label_31fac8;
        case 0x31faccu: goto label_31facc;
        case 0x31fad0u: goto label_31fad0;
        case 0x31fad4u: goto label_31fad4;
        case 0x31fad8u: goto label_31fad8;
        case 0x31fadcu: goto label_31fadc;
        case 0x31fae0u: goto label_31fae0;
        case 0x31fae4u: goto label_31fae4;
        case 0x31fae8u: goto label_31fae8;
        case 0x31faecu: goto label_31faec;
        case 0x31faf0u: goto label_31faf0;
        case 0x31faf4u: goto label_31faf4;
        case 0x31faf8u: goto label_31faf8;
        case 0x31fafcu: goto label_31fafc;
        default: break;
    }

    ctx->pc = 0x31f950u;

label_31f950:
    // 0x31f950: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x31f950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_31f954:
    // 0x31f954: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x31f954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_31f958:
    // 0x31f958: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x31f958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_31f95c:
    // 0x31f95c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x31f95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_31f960:
    // 0x31f960: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x31f960u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31f964:
    // 0x31f964: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x31f964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_31f968:
    // 0x31f968: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x31f968u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31f96c:
    // 0x31f96c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x31f96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_31f970:
    // 0x31f970: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x31f970u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31f974:
    // 0x31f974: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x31f974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_31f978:
    // 0x31f978: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x31f978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_31f97c:
    // 0x31f97c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x31f97cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_31f980:
    // 0x31f980: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x31f980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_31f984:
    // 0x31f984: 0x94520002  lhu         $s2, 0x2($v0)
    ctx->pc = 0x31f984u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_31f988:
    // 0x31f988: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x31f988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_31f98c:
    // 0x31f98c: 0x24500007  addiu       $s0, $v0, 0x7
    ctx->pc = 0x31f98cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
label_31f990:
    // 0x31f990: 0x3c130089  lui         $s3, 0x89
    ctx->pc = 0x31f990u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)137 << 16));
label_31f994:
    // 0x31f994: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x31f994u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_31f998:
    // 0x31f998: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x31f998u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_31f99c:
    // 0x31f99c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_31f9a0:
    if (ctx->pc == 0x31F9A0u) {
        ctx->pc = 0x31F9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F99Cu;
        // 0x31f9a0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F9A4u;
        goto label_31f9a4;
    }
    ctx->pc = 0x31F99Cu;
    {
        const bool branch_taken_0x31f99c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F99Cu;
        // 0x31f9a0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f99c) {
            ctx->pc = 0x31F9B8u;
            goto label_31f9b8;
        }
    }
    ctx->pc = 0x31F9A4u;
label_31f9a4:
    // 0x31f9a4: 0x82050000  lb          $a1, 0x0($s0)
    ctx->pc = 0x31f9a4u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_31f9a8:
    // 0x31f9a8: 0xc1eb95a  jal         func_7AE568
label_31f9ac:
    if (ctx->pc == 0x31F9ACu) {
        ctx->pc = 0x31F9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F9A8u;
        // 0x31f9ac: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F9B0u;
        goto label_31f9b0;
    }
    ctx->pc = 0x31F9A8u;
    SET_GPR_U32(ctx, 31, 0x31F9B0u);
    ctx->pc = 0x31F9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F9A8u;
    // 0x31f9ac: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x31F9A8u, 0x31F9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F9B0u;
label_31f9b0:
    // 0x31f9b0: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
label_31f9b4:
    if (ctx->pc == 0x31F9B4u) {
        ctx->pc = 0x31F9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F9B0u;
        // 0x31f9b4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F9B8u;
        goto label_31f9b8;
    }
    ctx->pc = 0x31F9B0u;
    {
        const bool branch_taken_0x31f9b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31f9b0) {
            ctx->pc = 0x31F9B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31F9B0u;
            // 0x31f9b4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31F998u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31f998;
        }
    }
    ctx->pc = 0x31F9B8u;
label_31f9b8:
    // 0x31f9b8: 0x96622cc8  lhu         $v0, 0x2CC8($s3)
    ctx->pc = 0x31f9b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 11464)));
label_31f9bc:
    // 0x31f9bc: 0x26632cc8  addiu       $v1, $s3, 0x2CC8
    ctx->pc = 0x31f9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 11464));
label_31f9c0:
    // 0x31f9c0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x31f9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_31f9c4:
    // 0x31f9c4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31f9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_31f9c8:
    // 0x31f9c8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31f9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_31f9cc:
    // 0x31f9cc: 0x2513023  subu        $a2, $s2, $s1
    ctx->pc = 0x31f9ccu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
label_31f9d0:
    // 0x31f9d0: 0xa6622cc8  sh          $v0, 0x2CC8($s3)
    ctx->pc = 0x31f9d0u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 11464), (uint16_t)GPR_U32(ctx, 2));
label_31f9d4:
    // 0x31f9d4: 0xc0c7d9a  jal         func_31F668
label_31f9d8:
    if (ctx->pc == 0x31F9D8u) {
        ctx->pc = 0x31F9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F9D4u;
        // 0x31f9d8: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F9DCu;
        goto label_31f9dc;
    }
    ctx->pc = 0x31F9D4u;
    SET_GPR_U32(ctx, 31, 0x31F9DCu);
    ctx->pc = 0x31F9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F9D4u;
    // 0x31f9d8: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F668u, 0x31F9D4u, 0x31F9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F9DCu;
label_31f9dc:
    // 0x31f9dc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x31f9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_31f9e0:
    // 0x31f9e0: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x31f9e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_31f9e4:
    // 0x31f9e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31f9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_31f9e8:
    // 0x31f9e8: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x31f9e8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_31f9ec:
    // 0x31f9ec: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x31f9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31f9f0:
    // 0x31f9f0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31f9f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31f9f4:
    // 0x31f9f4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31f9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31f9f8:
    // 0x31f9f8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31f9f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31f9fc:
    // 0x31f9fc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31fa00:
    if (ctx->pc == 0x31FA00u) {
        ctx->pc = 0x31FA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F9FCu;
        // 0x31fa00: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31FA04u;
        goto label_31fa04;
    }
    ctx->pc = 0x31F9FCu;
    {
        const bool branch_taken_0x31f9fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31FA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F9FCu;
        // 0x31fa00: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f9fc) {
            ctx->pc = 0x31FA18u;
            goto label_31fa18;
        }
    }
    ctx->pc = 0x31FA04u;
label_31fa04:
    // 0x31fa04: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31fa04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31fa08:
    // 0x31fa08: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31fa08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31fa0c:
    // 0x31fa0c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31fa0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31fa10:
    // 0x31fa10: 0xa0f809  jalr        $a1
label_31fa14:
    if (ctx->pc == 0x31FA14u) {
        ctx->pc = 0x31FA18u;
        goto label_31fa18;
    }
    ctx->pc = 0x31FA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31FA18u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31FA10u, 0x31FA18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31FA18u;
label_31fa18:
    // 0x31fa18: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x31fa18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_31fa1c:
    // 0x31fa1c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x31fa1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_31fa20:
    // 0x31fa20: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31fa20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31fa24:
    // 0x31fa24: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31fa24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31fa28:
    // 0x31fa28: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31fa28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31fa2c:
    // 0x31fa2c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31fa30:
    if (ctx->pc == 0x31FA30u) {
        ctx->pc = 0x31FA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FA2Cu;
        // 0x31fa30: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31FA34u;
        goto label_31fa34;
    }
    ctx->pc = 0x31FA2Cu;
    {
        const bool branch_taken_0x31fa2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31FA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FA2Cu;
        // 0x31fa30: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fa2c) {
            ctx->pc = 0x31FA48u;
            goto label_31fa48;
        }
    }
    ctx->pc = 0x31FA34u;
label_31fa34:
    // 0x31fa34: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31fa34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31fa38:
    // 0x31fa38: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31fa38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31fa3c:
    // 0x31fa3c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31fa3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31fa40:
    // 0x31fa40: 0xa0f809  jalr        $a1
label_31fa44:
    if (ctx->pc == 0x31FA44u) {
        ctx->pc = 0x31FA48u;
        goto label_31fa48;
    }
    ctx->pc = 0x31FA40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31FA48u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31FA40u, 0x31FA48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31FA48u;
label_31fa48:
    // 0x31fa48: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x31fa48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31fa4c:
    // 0x31fa4c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x31fa4cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_31fa50:
    // 0x31fa50: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31fa50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_31fa54:
    // 0x31fa54: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x31fa54u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_31fa58:
    // 0x31fa58: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x31fa58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_31fa5c:
    // 0x31fa5c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31fa5cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31fa60:
    // 0x31fa60: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31fa60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31fa64:
    // 0x31fa64: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31fa64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31fa68:
    // 0x31fa68: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31fa6c:
    if (ctx->pc == 0x31FA6Cu) {
        ctx->pc = 0x31FA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FA68u;
        // 0x31fa6c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31FA70u;
        goto label_31fa70;
    }
    ctx->pc = 0x31FA68u;
    {
        const bool branch_taken_0x31fa68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31FA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FA68u;
        // 0x31fa6c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fa68) {
            ctx->pc = 0x31FA84u;
            goto label_31fa84;
        }
    }
    ctx->pc = 0x31FA70u;
label_31fa70:
    // 0x31fa70: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31fa70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31fa74:
    // 0x31fa74: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31fa74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31fa78:
    // 0x31fa78: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31fa78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31fa7c:
    // 0x31fa7c: 0xa0f809  jalr        $a1
label_31fa80:
    if (ctx->pc == 0x31FA80u) {
        ctx->pc = 0x31FA84u;
        goto label_31fa84;
    }
    ctx->pc = 0x31FA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31FA84u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31FA7Cu, 0x31FA84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31FA84u;
label_31fa84:
    // 0x31fa84: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x31fa84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31fa88:
    // 0x31fa88: 0xaec40000  sw          $a0, 0x0($s6)
    ctx->pc = 0x31fa88u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 4));
label_31fa8c:
    // 0x31fa8c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31fa8cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31fa90:
    // 0x31fa90: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31fa90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31fa94:
    // 0x31fa94: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31fa94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31fa98:
    // 0x31fa98: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31fa9c:
    if (ctx->pc == 0x31FA9Cu) {
        ctx->pc = 0x31FA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FA98u;
        // 0x31fa9c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31FAA0u;
        goto label_31faa0;
    }
    ctx->pc = 0x31FA98u;
    {
        const bool branch_taken_0x31fa98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31FA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FA98u;
        // 0x31fa9c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fa98) {
            ctx->pc = 0x31FAB4u;
            goto label_31fab4;
        }
    }
    ctx->pc = 0x31FAA0u;
label_31faa0:
    // 0x31faa0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31faa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31faa4:
    // 0x31faa4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31faa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31faa8:
    // 0x31faa8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31faa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31faac:
    // 0x31faac: 0xa0f809  jalr        $a1
label_31fab0:
    if (ctx->pc == 0x31FAB0u) {
        ctx->pc = 0x31FAB4u;
        goto label_31fab4;
    }
    ctx->pc = 0x31FAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31FAB4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31FAACu, 0x31FAB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31FAB4u;
label_31fab4:
    // 0x31fab4: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x31fab4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_31fab8:
    // 0x31fab8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x31fab8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_31fabc:
    // 0x31fabc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x31fabcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_31fac0:
    // 0x31fac0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x31fac0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_31fac4:
    // 0x31fac4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x31fac4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_31fac8:
    // 0x31fac8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x31fac8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_31facc:
    // 0x31facc: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x31faccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31fad0:
    // 0x31fad0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x31fad0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31fad4:
    // 0x31fad4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x31fad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_31fad8:
    // 0x31fad8: 0x3e00008  jr          $ra
label_31fadc:
    if (ctx->pc == 0x31FADCu) {
        ctx->pc = 0x31FADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FAD8u;
        // 0x31fadc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31FAE0u;
        goto label_31fae0;
    }
    ctx->pc = 0x31FAD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31FADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FAD8u;
        // 0x31fadc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31FAD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31FAE0u;
label_31fae0:
    // 0x31fae0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x31fae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_31fae4:
    // 0x31fae4: 0x0  nop
    ctx->pc = 0x31fae4u;
    // NOP
label_31fae8:
    // 0x31fae8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x31fae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_31faec:
    // 0x31faec: 0x0  nop
    ctx->pc = 0x31faecu;
    // NOP
label_31faf0:
    // 0x31faf0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x31faf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_31faf4:
    // 0x31faf4: 0x0  nop
    ctx->pc = 0x31faf4u;
    // NOP
label_31faf8:
    // 0x31faf8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x31faf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_31fafc:
    // 0x31fafc: 0x0  nop
    ctx->pc = 0x31fafcu;
    // NOP
}
