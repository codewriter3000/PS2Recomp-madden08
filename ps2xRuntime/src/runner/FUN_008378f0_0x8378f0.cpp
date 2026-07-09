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

// Function: FUN_008378f0
// Address: 0x8378f0 - 0x837a64
void FUN_008378f0_0x8378f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008378f0_0x8378f0");
#endif

    switch (ctx->pc) {
        case 0x8378f0u: goto label_8378f0;
        case 0x8378f4u: goto label_8378f4;
        case 0x8378f8u: goto label_8378f8;
        case 0x8378fcu: goto label_8378fc;
        case 0x837900u: goto label_837900;
        case 0x837904u: goto label_837904;
        case 0x837908u: goto label_837908;
        case 0x83790cu: goto label_83790c;
        case 0x837910u: goto label_837910;
        case 0x837914u: goto label_837914;
        case 0x837918u: goto label_837918;
        case 0x83791cu: goto label_83791c;
        case 0x837920u: goto label_837920;
        case 0x837924u: goto label_837924;
        case 0x837928u: goto label_837928;
        case 0x83792cu: goto label_83792c;
        case 0x837930u: goto label_837930;
        case 0x837934u: goto label_837934;
        case 0x837938u: goto label_837938;
        case 0x83793cu: goto label_83793c;
        case 0x837940u: goto label_837940;
        case 0x837944u: goto label_837944;
        case 0x837948u: goto label_837948;
        case 0x83794cu: goto label_83794c;
        case 0x837950u: goto label_837950;
        case 0x837954u: goto label_837954;
        case 0x837958u: goto label_837958;
        case 0x83795cu: goto label_83795c;
        case 0x837960u: goto label_837960;
        case 0x837964u: goto label_837964;
        case 0x837968u: goto label_837968;
        case 0x83796cu: goto label_83796c;
        case 0x837970u: goto label_837970;
        case 0x837974u: goto label_837974;
        case 0x837978u: goto label_837978;
        case 0x83797cu: goto label_83797c;
        case 0x837980u: goto label_837980;
        case 0x837984u: goto label_837984;
        case 0x837988u: goto label_837988;
        case 0x83798cu: goto label_83798c;
        case 0x837990u: goto label_837990;
        case 0x837994u: goto label_837994;
        case 0x837998u: goto label_837998;
        case 0x83799cu: goto label_83799c;
        case 0x8379a0u: goto label_8379a0;
        case 0x8379a4u: goto label_8379a4;
        case 0x8379a8u: goto label_8379a8;
        case 0x8379acu: goto label_8379ac;
        case 0x8379b0u: goto label_8379b0;
        case 0x8379b4u: goto label_8379b4;
        case 0x8379b8u: goto label_8379b8;
        case 0x8379bcu: goto label_8379bc;
        case 0x8379c0u: goto label_8379c0;
        case 0x8379c4u: goto label_8379c4;
        case 0x8379c8u: goto label_8379c8;
        case 0x8379ccu: goto label_8379cc;
        case 0x8379d0u: goto label_8379d0;
        case 0x8379d4u: goto label_8379d4;
        case 0x8379d8u: goto label_8379d8;
        case 0x8379dcu: goto label_8379dc;
        case 0x8379e0u: goto label_8379e0;
        case 0x8379e4u: goto label_8379e4;
        case 0x8379e8u: goto label_8379e8;
        case 0x8379ecu: goto label_8379ec;
        case 0x8379f0u: goto label_8379f0;
        case 0x8379f4u: goto label_8379f4;
        case 0x8379f8u: goto label_8379f8;
        case 0x8379fcu: goto label_8379fc;
        case 0x837a00u: goto label_837a00;
        case 0x837a04u: goto label_837a04;
        case 0x837a08u: goto label_837a08;
        case 0x837a0cu: goto label_837a0c;
        case 0x837a10u: goto label_837a10;
        case 0x837a14u: goto label_837a14;
        case 0x837a18u: goto label_837a18;
        case 0x837a1cu: goto label_837a1c;
        case 0x837a20u: goto label_837a20;
        case 0x837a24u: goto label_837a24;
        case 0x837a28u: goto label_837a28;
        case 0x837a2cu: goto label_837a2c;
        case 0x837a30u: goto label_837a30;
        case 0x837a34u: goto label_837a34;
        case 0x837a38u: goto label_837a38;
        case 0x837a3cu: goto label_837a3c;
        case 0x837a40u: goto label_837a40;
        case 0x837a44u: goto label_837a44;
        case 0x837a48u: goto label_837a48;
        case 0x837a4cu: goto label_837a4c;
        case 0x837a50u: goto label_837a50;
        case 0x837a54u: goto label_837a54;
        case 0x837a58u: goto label_837a58;
        case 0x837a5cu: goto label_837a5c;
        case 0x837a60u: goto label_837a60;
        default: break;
    }

    ctx->pc = 0x8378f0u;

label_8378f0:
    // 0x8378f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x8378f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_8378f4:
    // 0x8378f4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x8378f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_8378f8:
    // 0x8378f8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x8378f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_8378fc:
    // 0x8378fc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x8378fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_837900:
    // 0x837900: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x837900u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_837904:
    // 0x837904: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x837904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_837908:
    // 0x837908: 0x2630001c  addiu       $s0, $s1, 0x1C
    ctx->pc = 0x837908u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_83790c:
    // 0x83790c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x83790cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_837910:
    // 0x837910: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x837910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_837914:
    // 0x837914: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x837914u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
label_837918:
    // 0x837918: 0xc1e47c2  jal         func_791F08
label_83791c:
    if (ctx->pc == 0x83791Cu) {
        ctx->pc = 0x83791Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837918u;
        // 0x83791c: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837920u;
        goto label_837920;
    }
    ctx->pc = 0x837918u;
    SET_GPR_U32(ctx, 31, 0x837920u);
    ctx->pc = 0x83791Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x837918u;
    // 0x83791c: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x837918u, 0x837920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x837920u;
label_837920:
    // 0x837920: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x837920u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_837924:
    // 0x837924: 0x6630005  bgezl       $s3, . + 4 + (0x5 << 2)
label_837928:
    if (ctx->pc == 0x837928u) {
        ctx->pc = 0x837928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837924u;
        // 0x837928: 0x9222000e  lbu         $v0, 0xE($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83792Cu;
        goto label_83792c;
    }
    ctx->pc = 0x837924u;
    {
        const bool branch_taken_0x837924 = (GPR_S32(ctx, 19) >= 0);
        if (branch_taken_0x837924) {
            ctx->pc = 0x837928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x837924u;
            // 0x837928: 0x9222000e  lbu         $v0, 0xE($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83793Cu;
            goto label_83793c;
        }
    }
    ctx->pc = 0x83792Cu;
label_83792c:
    // 0x83792c: 0xc20de2e  jal         func_8378B8
label_837930:
    if (ctx->pc == 0x837930u) {
        ctx->pc = 0x837930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83792Cu;
        // 0x837930: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837934u;
        goto label_837934;
    }
    ctx->pc = 0x83792Cu;
    SET_GPR_U32(ctx, 31, 0x837934u);
    ctx->pc = 0x837930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83792Cu;
    // 0x837930: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8378B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8378B8u, 0x83792Cu, 0x837934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x837934u;
label_837934:
    // 0x837934: 0x10000043  b           . + 4 + (0x43 << 2)
label_837938:
    if (ctx->pc == 0x837938u) {
        ctx->pc = 0x837938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837934u;
        // 0x837938: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83793Cu;
        goto label_83793c;
    }
    ctx->pc = 0x837934u;
    {
        const bool branch_taken_0x837934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x837938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837934u;
        // 0x837938: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837934) {
            ctx->pc = 0x837A44u;
            goto label_837a44;
        }
    }
    ctx->pc = 0x83793Cu;
label_83793c:
    // 0x83793c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_837940:
    if (ctx->pc == 0x837940u) {
        ctx->pc = 0x837940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83793Cu;
        // 0x837940: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837944u;
        goto label_837944;
    }
    ctx->pc = 0x83793Cu;
    {
        const bool branch_taken_0x83793c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x837940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83793Cu;
        // 0x837940: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83793c) {
            ctx->pc = 0x837994u;
            goto label_837994;
        }
    }
    ctx->pc = 0x837944u;
label_837944:
    // 0x837944: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x837944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_837948:
    // 0x837948: 0x245441d8  addiu       $s4, $v0, 0x41D8
    ctx->pc = 0x837948u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 16856));
label_83794c:
    // 0x83794c: 0x0  nop
    ctx->pc = 0x83794cu;
    // NOP
label_837950:
    // 0x837950: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x837950u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_837954:
    // 0x837954: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x837954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_837958:
    // 0x837958: 0x50a2000a  beql        $a1, $v0, . + 4 + (0xA << 2)
label_83795c:
    if (ctx->pc == 0x83795Cu) {
        ctx->pc = 0x83795Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837958u;
        // 0x83795c: 0x9222000e  lbu         $v0, 0xE($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837960u;
        goto label_837960;
    }
    ctx->pc = 0x837958u;
    {
        const bool branch_taken_0x837958 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x837958) {
            ctx->pc = 0x83795Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x837958u;
            // 0x83795c: 0x9222000e  lbu         $v0, 0xE($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x837984u;
            goto label_837984;
        }
    }
    ctx->pc = 0x837960u;
label_837960:
    // 0x837960: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x837960u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_837964:
    // 0x837964: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x837964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_837968:
    // 0x837968: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x837968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_83796c:
    // 0x83796c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x83796cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_837970:
    // 0x837970: 0x60f809  jalr        $v1
label_837974:
    if (ctx->pc == 0x837974u) {
        ctx->pc = 0x837974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837970u;
        // 0x837974: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837978u;
        goto label_837978;
    }
    ctx->pc = 0x837970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x837978u);
        ctx->pc = 0x837974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837970u;
        // 0x837974: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837970u, 0x837978u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x837978u;
label_837978:
    // 0x837978: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x837978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_83797c:
    // 0x83797c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x83797cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_837980:
    // 0x837980: 0x9222000e  lbu         $v0, 0xE($s1)
    ctx->pc = 0x837980u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
label_837984:
    // 0x837984: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x837984u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_837988:
    // 0x837988: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x837988u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_83798c:
    // 0x83798c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_837990:
    if (ctx->pc == 0x837990u) {
        ctx->pc = 0x837990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83798Cu;
        // 0x837990: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837994u;
        goto label_837994;
    }
    ctx->pc = 0x83798Cu;
    {
        const bool branch_taken_0x83798c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x837990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83798Cu;
        // 0x837990: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83798c) {
            ctx->pc = 0x837950u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_837950;
        }
    }
    ctx->pc = 0x837994u;
label_837994:
    // 0x837994: 0x9222000f  lbu         $v0, 0xF($s1)
    ctx->pc = 0x837994u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 15)));
label_837998:
    // 0x837998: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_83799c:
    if (ctx->pc == 0x83799Cu) {
        ctx->pc = 0x83799Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837998u;
        // 0x83799c: 0x24030090  addiu       $v1, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8379A0u;
        goto label_8379a0;
    }
    ctx->pc = 0x837998u;
    {
        const bool branch_taken_0x837998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83799Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837998u;
        // 0x83799c: 0x24030090  addiu       $v1, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837998) {
            ctx->pc = 0x837A3Cu;
            goto label_837a3c;
        }
    }
    ctx->pc = 0x8379A0u;
label_8379a0:
    // 0x8379a0: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x8379a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_8379a4:
    // 0x8379a4: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x8379a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_8379a8:
    // 0x8379a8: 0x8c4503cc  lw          $a1, 0x3CC($v0)
    ctx->pc = 0x8379a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 972)));
label_8379ac:
    // 0x8379ac: 0x3c01447a  lui         $at, 0x447A
    ctx->pc = 0x8379acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17530 << 16));
label_8379b0:
    // 0x8379b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x8379b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_8379b4:
    // 0x8379b4: 0xa38821  addu        $s1, $a1, $v1
    ctx->pc = 0x8379b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_8379b8:
    // 0x8379b8: 0x96220020  lhu         $v0, 0x20($s1)
    ctx->pc = 0x8379b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
label_8379bc:
    // 0x8379bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x8379bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_8379c0:
    // 0x8379c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x8379c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_8379c4:
    // 0x8379c4: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x8379c4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[20] = ctx->f[1] / ctx->f[0];
label_8379c8:
    // 0x8379c8: 0xc20ecec  jal         func_83B3B0
label_8379cc:
    if (ctx->pc == 0x8379CCu) {
        ctx->pc = 0x8379CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8379C8u;
        // 0x8379cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8379D0u;
        goto label_8379d0;
    }
    ctx->pc = 0x8379C8u;
    SET_GPR_U32(ctx, 31, 0x8379D0u);
    ctx->pc = 0x8379CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8379C8u;
    // 0x8379cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83B3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83B3B0u, 0x8379C8u, 0x8379D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8379D0u;
label_8379d0:
    // 0x8379d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x8379d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8379d4:
    // 0x8379d4: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x8379d4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_8379d8:
    // 0x8379d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x8379d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_8379dc:
    // 0x8379dc: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x8379dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_8379e0:
    // 0x8379e0: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x8379e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
label_8379e4:
    // 0x8379e4: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x8379e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_8379e8:
    // 0x8379e8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x8379e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_8379ec:
    // 0x8379ec: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x8379ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_8379f0:
    // 0x8379f0: 0x5c600012  bgtzl       $v1, . + 4 + (0x12 << 2)
label_8379f4:
    if (ctx->pc == 0x8379F4u) {
        ctx->pc = 0x8379F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8379F0u;
        // 0x8379f4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8379F8u;
        goto label_8379f8;
    }
    ctx->pc = 0x8379F0u;
    {
        const bool branch_taken_0x8379f0 = (GPR_S32(ctx, 3) > 0);
        if (branch_taken_0x8379f0) {
            ctx->pc = 0x8379F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8379F0u;
            // 0x8379f4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x837A3Cu;
            goto label_837a3c;
        }
    }
    ctx->pc = 0x8379F8u;
label_8379f8:
    // 0x8379f8: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x8379f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_8379fc:
    // 0x8379fc: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x8379fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_837a00:
    // 0x837a00: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
label_837a04:
    if (ctx->pc == 0x837A04u) {
        ctx->pc = 0x837A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837A00u;
        // 0x837a04: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837A08u;
        goto label_837a08;
    }
    ctx->pc = 0x837A00u;
    {
        const bool branch_taken_0x837a00 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x837A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837A00u;
        // 0x837a04: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837a00) {
            ctx->pc = 0x837A18u;
            goto label_837a18;
        }
    }
    ctx->pc = 0x837A08u;
label_837a08:
    // 0x837a08: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x837a08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_837a0c:
    // 0x837a0c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x837a0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_837a10:
    // 0x837a10: 0x10000007  b           . + 4 + (0x7 << 2)
label_837a14:
    if (ctx->pc == 0x837A14u) {
        ctx->pc = 0x837A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837A10u;
        // 0x837a14: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x837A18u;
        goto label_837a18;
    }
    ctx->pc = 0x837A10u;
    {
        const bool branch_taken_0x837a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x837A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837A10u;
        // 0x837a14: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x837a10) {
            ctx->pc = 0x837A30u;
            goto label_837a30;
        }
    }
    ctx->pc = 0x837A18u;
label_837a18:
    // 0x837a18: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x837a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_837a1c:
    // 0x837a1c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x837a1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_837a20:
    // 0x837a20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x837a20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_837a24:
    // 0x837a24: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x837a24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_837a28:
    // 0x837a28: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x837a28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_837a2c:
    // 0x837a2c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x837a2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_837a30:
    // 0x837a30: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x837a30u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
label_837a34:
    // 0x837a34: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x837a34u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_837a38:
    // 0x837a38: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x837a38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_837a3c:
    // 0x837a3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x837a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_837a40:
    // 0x837a40: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x837a40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_837a44:
    // 0x837a44: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x837a44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_837a48:
    // 0x837a48: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x837a48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_837a4c:
    // 0x837a4c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x837a4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_837a50:
    // 0x837a50: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x837a50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_837a54:
    // 0x837a54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x837a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_837a58:
    // 0x837a58: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x837a58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_837a5c:
    // 0x837a5c: 0x3e00008  jr          $ra
label_837a60:
    if (ctx->pc == 0x837A60u) {
        ctx->pc = 0x837A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837A5Cu;
        // 0x837a60: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837A64u;
        goto label_fallthrough_0x837a5c;
    }
    ctx->pc = 0x837A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x837A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837A5Cu;
        // 0x837a60: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x837a5c:
    ctx->pc = 0x837A64u;
}
