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

// Function: FUN_0030f940
// Address: 0x30f940 - 0x30fa30
void FUN_0030f940_0x30f940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030f940_0x30f940");
#endif

    switch (ctx->pc) {
        case 0x30f940u: goto label_30f940;
        case 0x30f944u: goto label_30f944;
        case 0x30f948u: goto label_30f948;
        case 0x30f94cu: goto label_30f94c;
        case 0x30f950u: goto label_30f950;
        case 0x30f954u: goto label_30f954;
        case 0x30f958u: goto label_30f958;
        case 0x30f95cu: goto label_30f95c;
        case 0x30f960u: goto label_30f960;
        case 0x30f964u: goto label_30f964;
        case 0x30f968u: goto label_30f968;
        case 0x30f96cu: goto label_30f96c;
        case 0x30f970u: goto label_30f970;
        case 0x30f974u: goto label_30f974;
        case 0x30f978u: goto label_30f978;
        case 0x30f97cu: goto label_30f97c;
        case 0x30f980u: goto label_30f980;
        case 0x30f984u: goto label_30f984;
        case 0x30f988u: goto label_30f988;
        case 0x30f98cu: goto label_30f98c;
        case 0x30f990u: goto label_30f990;
        case 0x30f994u: goto label_30f994;
        case 0x30f998u: goto label_30f998;
        case 0x30f99cu: goto label_30f99c;
        case 0x30f9a0u: goto label_30f9a0;
        case 0x30f9a4u: goto label_30f9a4;
        case 0x30f9a8u: goto label_30f9a8;
        case 0x30f9acu: goto label_30f9ac;
        case 0x30f9b0u: goto label_30f9b0;
        case 0x30f9b4u: goto label_30f9b4;
        case 0x30f9b8u: goto label_30f9b8;
        case 0x30f9bcu: goto label_30f9bc;
        case 0x30f9c0u: goto label_30f9c0;
        case 0x30f9c4u: goto label_30f9c4;
        case 0x30f9c8u: goto label_30f9c8;
        case 0x30f9ccu: goto label_30f9cc;
        case 0x30f9d0u: goto label_30f9d0;
        case 0x30f9d4u: goto label_30f9d4;
        case 0x30f9d8u: goto label_30f9d8;
        case 0x30f9dcu: goto label_30f9dc;
        case 0x30f9e0u: goto label_30f9e0;
        case 0x30f9e4u: goto label_30f9e4;
        case 0x30f9e8u: goto label_30f9e8;
        case 0x30f9ecu: goto label_30f9ec;
        case 0x30f9f0u: goto label_30f9f0;
        case 0x30f9f4u: goto label_30f9f4;
        case 0x30f9f8u: goto label_30f9f8;
        case 0x30f9fcu: goto label_30f9fc;
        case 0x30fa00u: goto label_30fa00;
        case 0x30fa04u: goto label_30fa04;
        case 0x30fa08u: goto label_30fa08;
        case 0x30fa0cu: goto label_30fa0c;
        case 0x30fa10u: goto label_30fa10;
        case 0x30fa14u: goto label_30fa14;
        case 0x30fa18u: goto label_30fa18;
        case 0x30fa1cu: goto label_30fa1c;
        case 0x30fa20u: goto label_30fa20;
        case 0x30fa24u: goto label_30fa24;
        case 0x30fa28u: goto label_30fa28;
        case 0x30fa2cu: goto label_30fa2c;
        default: break;
    }

    ctx->pc = 0x30f940u;

label_30f940:
    // 0x30f940: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x30f940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_30f944:
    // 0x30f944: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x30f944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30f948:
    // 0x30f948: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30f948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_30f94c:
    // 0x30f94c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x30f94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_30f950:
    // 0x30f950: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x30f950u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
label_30f954:
    // 0x30f954: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x30f954u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_30f958:
    // 0x30f958: 0x26233058  addiu       $v1, $s1, 0x3058
    ctx->pc = 0x30f958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 12376));
label_30f95c:
    // 0x30f95c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30f95cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30f960:
    // 0x30f960: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x30f960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_30f964:
    // 0x30f964: 0x40f809  jalr        $v0
label_30f968:
    if (ctx->pc == 0x30F968u) {
        ctx->pc = 0x30F968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F964u;
        // 0x30f968: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F96Cu;
        goto label_30f96c;
    }
    ctx->pc = 0x30F964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30F96Cu);
        ctx->pc = 0x30F968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F964u;
        // 0x30f968: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F964u, 0x30F96Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F96Cu;
label_30f96c:
    // 0x30f96c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30f96cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30f970:
    // 0x30f970: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x30f970u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_30f974:
    // 0x30f974: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x30f974u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_30f978:
    // 0x30f978: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30f978u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30f97c:
    // 0x30f97c: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_30f980:
    if (ctx->pc == 0x30F980u) {
        ctx->pc = 0x30F980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F97Cu;
        // 0x30f980: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F984u;
        goto label_30f984;
    }
    ctx->pc = 0x30F97Cu;
    {
        const bool branch_taken_0x30f97c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F97Cu;
        // 0x30f980: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f97c) {
            ctx->pc = 0x30F9E8u;
            goto label_30f9e8;
        }
    }
    ctx->pc = 0x30F984u;
label_30f984:
    // 0x30f984: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30f984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30f988:
    // 0x30f988: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30f988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30f98c:
    // 0x30f98c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30f98cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30f990:
    // 0x30f990: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30f990u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30f994:
    // 0x30f994: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30f994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30f998:
    // 0x30f998: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30f998u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30f99c:
    // 0x30f99c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30f99cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30f9a0:
    // 0x30f9a0: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30f9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30f9a4:
    // 0x30f9a4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30f9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30f9a8:
    // 0x30f9a8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30f9a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30f9ac:
    // 0x30f9ac: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30f9b0:
    if (ctx->pc == 0x30F9B0u) {
        ctx->pc = 0x30F9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F9ACu;
        // 0x30f9b0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F9B4u;
        goto label_30f9b4;
    }
    ctx->pc = 0x30F9ACu;
    {
        const bool branch_taken_0x30f9ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30f9ac) {
            ctx->pc = 0x30F9B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30F9ACu;
            // 0x30f9b0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30F9C8u;
            goto label_30f9c8;
        }
    }
    ctx->pc = 0x30F9B4u;
label_30f9b4:
    // 0x30f9b4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30f9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30f9b8:
    // 0x30f9b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30f9b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30f9bc:
    // 0x30f9bc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30f9bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30f9c0:
    // 0x30f9c0: 0x10000006  b           . + 4 + (0x6 << 2)
label_30f9c4:
    if (ctx->pc == 0x30F9C4u) {
        ctx->pc = 0x30F9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F9C0u;
        // 0x30f9c4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F9C8u;
        goto label_30f9c8;
    }
    ctx->pc = 0x30F9C0u;
    {
        const bool branch_taken_0x30f9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F9C0u;
        // 0x30f9c4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f9c0) {
            ctx->pc = 0x30F9DCu;
            goto label_30f9dc;
        }
    }
    ctx->pc = 0x30F9C8u;
label_30f9c8:
    // 0x30f9c8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30f9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30f9cc:
    // 0x30f9cc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30f9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30f9d0:
    // 0x30f9d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30f9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30f9d4:
    // 0x30f9d4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30f9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30f9d8:
    // 0x30f9d8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30f9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30f9dc:
    // 0x30f9dc: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30f9dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30f9e0:
    // 0x30f9e0: 0x1000000d  b           . + 4 + (0xD << 2)
label_30f9e4:
    if (ctx->pc == 0x30F9E4u) {
        ctx->pc = 0x30F9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F9E0u;
        // 0x30f9e4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F9E8u;
        goto label_30f9e8;
    }
    ctx->pc = 0x30F9E0u;
    {
        const bool branch_taken_0x30f9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F9E0u;
        // 0x30f9e4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f9e0) {
            ctx->pc = 0x30FA18u;
            goto label_30fa18;
        }
    }
    ctx->pc = 0x30F9E8u;
label_30f9e8:
    // 0x30f9e8: 0x8e223058  lw          $v0, 0x3058($s1)
    ctx->pc = 0x30f9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12376)));
label_30f9ec:
    // 0x30f9ec: 0x40f809  jalr        $v0
label_30f9f0:
    if (ctx->pc == 0x30F9F0u) {
        ctx->pc = 0x30F9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F9ECu;
        // 0x30f9f0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F9F4u;
        goto label_30f9f4;
    }
    ctx->pc = 0x30F9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30F9F4u);
        ctx->pc = 0x30F9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F9ECu;
        // 0x30f9f0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F9ECu, 0x30F9F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F9F4u;
label_30f9f4:
    // 0x30f9f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30f9f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30f9f8:
    // 0x30f9f8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30f9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30f9fc:
    // 0x30f9fc: 0xc0ca318  jal         func_328C60
label_30fa00:
    if (ctx->pc == 0x30FA00u) {
        ctx->pc = 0x30FA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F9FCu;
        // 0x30fa00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FA04u;
        goto label_30fa04;
    }
    ctx->pc = 0x30F9FCu;
    SET_GPR_U32(ctx, 31, 0x30FA04u);
    ctx->pc = 0x30FA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F9FCu;
    // 0x30fa00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30F9FCu, 0x30FA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30FA04u;
label_30fa04:
    // 0x30fa04: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30fa04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30fa08:
    // 0x30fa08: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30fa08u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30fa0c:
    // 0x30fa0c: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30fa0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30fa10:
    // 0x30fa10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30fa10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30fa14:
    // 0x30fa14: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30fa14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30fa18:
    // 0x30fa18: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x30fa18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30fa1c:
    // 0x30fa1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30fa1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30fa20:
    // 0x30fa20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30fa20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30fa24:
    // 0x30fa24: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x30fa24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30fa28:
    // 0x30fa28: 0x3e00008  jr          $ra
label_30fa2c:
    if (ctx->pc == 0x30FA2Cu) {
        ctx->pc = 0x30FA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FA28u;
        // 0x30fa2c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30FA30u;
        goto label_fallthrough_0x30fa28;
    }
    ctx->pc = 0x30FA28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30FA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30FA28u;
        // 0x30fa2c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30FA28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30fa28:
    ctx->pc = 0x30FA30u;
}
