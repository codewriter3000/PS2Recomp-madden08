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

// Function: sub_004C5800
// Address: 0x4c5800 - 0x4c7438
void sub_004C5800_0x4c5800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004C5800_0x4c5800");
#endif

    switch (ctx->pc) {
        case 0x4c5838u: goto label_4c5838;
        case 0x4c5844u: goto label_4c5844;
        case 0x4c5858u: goto label_4c5858;
        case 0x4c5894u: goto label_4c5894;
        case 0x4c58b0u: goto label_4c58b0;
        case 0x4c58c8u: goto label_4c58c8;
        case 0x4c58d8u: goto label_4c58d8;
        case 0x4c58e4u: goto label_4c58e4;
        case 0x4c58fcu: goto label_4c58fc;
        case 0x4c594cu: goto label_4c594c;
        case 0x4c5a1cu: goto label_4c5a1c;
        case 0x4c5a40u: goto label_4c5a40;
        case 0x4c5a94u: goto label_4c5a94;
        case 0x4c5ab8u: goto label_4c5ab8;
        case 0x4c5ae0u: goto label_4c5ae0;
        case 0x4c5c04u: goto label_4c5c04;
        case 0x4c5c10u: goto label_4c5c10;
        case 0x4c5c88u: goto label_4c5c88;
        case 0x4c5ca8u: goto label_4c5ca8;
        case 0x4c5cd4u: goto label_4c5cd4;
        case 0x4c5cdcu: goto label_4c5cdc;
        case 0x4c5cecu: goto label_4c5cec;
        case 0x4c5cf8u: goto label_4c5cf8;
        case 0x4c5d08u: goto label_4c5d08;
        case 0x4c5d18u: goto label_4c5d18;
        case 0x4c5d48u: goto label_4c5d48;
        case 0x4c5d5cu: goto label_4c5d5c;
        case 0x4c5d78u: goto label_4c5d78;
        case 0x4c5e00u: goto label_4c5e00;
        case 0x4c5e08u: goto label_4c5e08;
        case 0x4c5e18u: goto label_4c5e18;
        case 0x4c5e28u: goto label_4c5e28;
        case 0x4c5e54u: goto label_4c5e54;
        case 0x4c5e94u: goto label_4c5e94;
        case 0x4c5eb0u: goto label_4c5eb0;
        case 0x4c5ec0u: goto label_4c5ec0;
        case 0x4c5eccu: goto label_4c5ecc;
        case 0x4c5f40u: goto label_4c5f40;
        case 0x4c5fe4u: goto label_4c5fe4;
        case 0x4c6008u: goto label_4c6008;
        case 0x4c6014u: goto label_4c6014;
        case 0x4c6028u: goto label_4c6028;
        case 0x4c605cu: goto label_4c605c;
        case 0x4c6098u: goto label_4c6098;
        case 0x4c60dcu: goto label_4c60dc;
        case 0x4c60f0u: goto label_4c60f0;
        case 0x4c6100u: goto label_4c6100;
        case 0x4c6148u: goto label_4c6148;
        case 0x4c6158u: goto label_4c6158;
        case 0x4c6174u: goto label_4c6174;
        case 0x4c6184u: goto label_4c6184;
        case 0x4c619cu: goto label_4c619c;
        case 0x4c61b0u: goto label_4c61b0;
        case 0x4c61bcu: goto label_4c61bc;
        case 0x4c61c4u: goto label_4c61c4;
        case 0x4c61d4u: goto label_4c61d4;
        case 0x4c61e4u: goto label_4c61e4;
        case 0x4c620cu: goto label_4c620c;
        case 0x4c6214u: goto label_4c6214;
        case 0x4c6224u: goto label_4c6224;
        case 0x4c62b8u: goto label_4c62b8;
        case 0x4c62e0u: goto label_4c62e0;
        case 0x4c62f8u: goto label_4c62f8;
        case 0x4c6304u: goto label_4c6304;
        case 0x4c6318u: goto label_4c6318;
        case 0x4c634cu: goto label_4c634c;
        case 0x4c637cu: goto label_4c637c;
        case 0x4c6388u: goto label_4c6388;
        case 0x4c63a8u: goto label_4c63a8;
        case 0x4c63b8u: goto label_4c63b8;
        case 0x4c63c8u: goto label_4c63c8;
        case 0x4c63d8u: goto label_4c63d8;
        case 0x4c63e8u: goto label_4c63e8;
        case 0x4c63f8u: goto label_4c63f8;
        case 0x4c6438u: goto label_4c6438;
        case 0x4c644cu: goto label_4c644c;
        case 0x4c6458u: goto label_4c6458;
        case 0x4c6460u: goto label_4c6460;
        case 0x4c647cu: goto label_4c647c;
        case 0x4c64a0u: goto label_4c64a0;
        case 0x4c64bcu: goto label_4c64bc;
        case 0x4c64d8u: goto label_4c64d8;
        case 0x4c6538u: goto label_4c6538;
        case 0x4c6560u: goto label_4c6560;
        case 0x4c657cu: goto label_4c657c;
        case 0x4c660cu: goto label_4c660c;
        case 0x4c6618u: goto label_4c6618;
        case 0x4c6708u: goto label_4c6708;
        case 0x4c6880u: goto label_4c6880;
        case 0x4c6898u: goto label_4c6898;
        case 0x4c6948u: goto label_4c6948;
        case 0x4c6958u: goto label_4c6958;
        case 0x4c6994u: goto label_4c6994;
        case 0x4c6a64u: goto label_4c6a64;
        case 0x4c6a74u: goto label_4c6a74;
        case 0x4c6ab0u: goto label_4c6ab0;
        case 0x4c6ac8u: goto label_4c6ac8;
        case 0x4c6ae4u: goto label_4c6ae4;
        case 0x4c6af8u: goto label_4c6af8;
        case 0x4c6b00u: goto label_4c6b00;
        case 0x4c6b2cu: goto label_4c6b2c;
        case 0x4c6b54u: goto label_4c6b54;
        case 0x4c6b6cu: goto label_4c6b6c;
        case 0x4c6b74u: goto label_4c6b74;
        case 0x4c6b84u: goto label_4c6b84;
        case 0x4c6bc8u: goto label_4c6bc8;
        case 0x4c6bd8u: goto label_4c6bd8;
        case 0x4c6c58u: goto label_4c6c58;
        case 0x4c6c68u: goto label_4c6c68;
        case 0x4c6c78u: goto label_4c6c78;
        case 0x4c6c7cu: goto label_4c6c7c;
        case 0x4c6c9cu: goto label_4c6c9c;
        case 0x4c6ca8u: goto label_4c6ca8;
        case 0x4c6cb8u: goto label_4c6cb8;
        case 0x4c6d00u: goto label_4c6d00;
        case 0x4c6d24u: goto label_4c6d24;
        case 0x4c6d7cu: goto label_4c6d7c;
        case 0x4c6d98u: goto label_4c6d98;
        case 0x4c6da8u: goto label_4c6da8;
        case 0x4c6dc4u: goto label_4c6dc4;
        case 0x4c6e60u: goto label_4c6e60;
        case 0x4c6e68u: goto label_4c6e68;
        case 0x4c6e78u: goto label_4c6e78;
        case 0x4c6ef8u: goto label_4c6ef8;
        case 0x4c6f08u: goto label_4c6f08;
        case 0x4c6f14u: goto label_4c6f14;
        case 0x4c6f28u: goto label_4c6f28;
        case 0x4c6fd8u: goto label_4c6fd8;
        case 0x4c7018u: goto label_4c7018;
        case 0x4c7024u: goto label_4c7024;
        case 0x4c703cu: goto label_4c703c;
        case 0x4c704cu: goto label_4c704c;
        case 0x4c7060u: goto label_4c7060;
        case 0x4c7084u: goto label_4c7084;
        case 0x4c7094u: goto label_4c7094;
        case 0x4c70f4u: goto label_4c70f4;
        case 0x4c7150u: goto label_4c7150;
        case 0x4c718cu: goto label_4c718c;
        case 0x4c71b4u: goto label_4c71b4;
        case 0x4c7204u: goto label_4c7204;
        case 0x4c726cu: goto label_4c726c;
        case 0x4c7280u: goto label_4c7280;
        case 0x4c7290u: goto label_4c7290;
        case 0x4c729cu: goto label_4c729c;
        case 0x4c72c0u: goto label_4c72c0;
        case 0x4c72fcu: goto label_4c72fc;
        case 0x4c7330u: goto label_4c7330;
        case 0x4c7388u: goto label_4c7388;
        case 0x4c73b4u: goto label_4c73b4;
        case 0x4c73c0u: goto label_4c73c0;
        default: break;
    }

    ctx->pc = 0x4c5800u;

label_4c5800:
    // 0x4c5800: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4c5800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4c5804: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4c5804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4c5808: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4c5808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4c580c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4c580cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5810: 0xe7b60090  swc1        $f22, 0x90($sp)
    ctx->pc = 0x4c5810u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4c5814: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4c5814u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5818: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x4c5818u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x4c581c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4c581cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4c5820: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4c5820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4c5824: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4c5824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4c5828: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4c5828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4c582c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4c582cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4c5830: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4C5830u;
    SET_GPR_U32(ctx, 31, 0x4C5838u);
    ctx->pc = 0x4C5834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5830u;
    // 0x4c5834: 0xe7b40080  swc1        $f20, 0x80($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4C5830u, 0x4C5838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5838u;
label_4c5838:
    // 0x4c5838: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x4c5838u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4c583c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4C583Cu;
    SET_GPR_U32(ctx, 31, 0x4C5844u);
    ctx->pc = 0x4C5840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C583Cu;
    // 0x4c5840: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4C583Cu, 0x4C5844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5844u;
label_4c5844:
    // 0x4c5844: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4c5844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4c5848: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x4C5848u;
    {
        const bool branch_taken_0x4c5848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4C584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5848u;
        // 0x4c584c: 0x4600b546  mov.s       $f21, $f22 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5848) {
            ctx->pc = 0x4C588Cu;
            goto label_4c588c;
        }
    }
    ctx->pc = 0x4C5850u;
    // 0x4c5850: 0xc186744  jal         func_619D10
    ctx->pc = 0x4C5850u;
    SET_GPR_U32(ctx, 31, 0x4C5858u);
    ctx->pc = 0x619D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619D10u, 0x4C5850u, 0x4C5858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5858u;
label_4c5858:
    // 0x4c5858: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4c5858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4c585c: 0x104300a1  beq         $v0, $v1, . + 4 + (0xA1 << 2)
    ctx->pc = 0x4C585Cu;
    {
        const bool branch_taken_0x4c585c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4C5860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C585Cu;
        // 0x4c5860: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c585c) {
            ctx->pc = 0x4C5AE4u;
            goto label_4c5ae4;
        }
    }
    ctx->pc = 0x4C5864u;
    // 0x4c5864: 0x92830b93  lbu         $v1, 0xB93($s4)
    ctx->pc = 0x4c5864u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2963)));
    // 0x4c5868: 0x38620010  xori        $v0, $v1, 0x10
    ctx->pc = 0x4c5868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)16);
    // 0x4c586c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C586Cu;
    {
        const bool branch_taken_0x4c586c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C586Cu;
        // 0x4c5870: 0x3862000e  xori        $v0, $v1, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)14);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c586c) {
            ctx->pc = 0x4C588Cu;
            goto label_4c588c;
        }
    }
    ctx->pc = 0x4C5874u;
    // 0x4c5874: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C5874u;
    {
        const bool branch_taken_0x4c5874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5874u;
        // 0x4c5878: 0x38620018  xori        $v0, $v1, 0x18 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)24);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5874) {
            ctx->pc = 0x4C588Cu;
            goto label_4c588c;
        }
    }
    ctx->pc = 0x4C587Cu;
    // 0x4c587c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C587Cu;
    {
        const bool branch_taken_0x4c587c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C587Cu;
        // 0x4c5880: 0x3862000b  xori        $v0, $v1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)11);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c587c) {
            ctx->pc = 0x4C588Cu;
            goto label_4c588c;
        }
    }
    ctx->pc = 0x4C5884u;
    // 0x4c5884: 0x14400098  bnez        $v0, . + 4 + (0x98 << 2)
    ctx->pc = 0x4C5884u;
    {
        const bool branch_taken_0x4c5884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C5888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5884u;
        // 0x4c5888: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5884) {
            ctx->pc = 0x4C5AE8u;
            goto label_4c5ae8;
        }
    }
    ctx->pc = 0x4C588Cu;
label_4c588c:
    // 0x4c588c: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C588Cu;
    SET_GPR_U32(ctx, 31, 0x4C5894u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C588Cu, 0x4C5894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5894u;
label_4c5894:
    // 0x4c5894: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4c5894u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5898: 0x12600030  beqz        $s3, . + 4 + (0x30 << 2)
    ctx->pc = 0x4C5898u;
    {
        const bool branch_taken_0x4c5898 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C589Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5898u;
        // 0x4c589c: 0x267001b0  addiu       $s0, $s3, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5898) {
            ctx->pc = 0x4C595Cu;
            goto label_4c595c;
        }
    }
    ctx->pc = 0x4C58A0u;
    // 0x4c58a0: 0x269101b0  addiu       $s1, $s4, 0x1B0
    ctx->pc = 0x4c58a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x4c58a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4c58a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c58a8: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4C58A8u;
    SET_GPR_U32(ctx, 31, 0x4C58B0u);
    ctx->pc = 0x4C58ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C58A8u;
    // 0x4c58ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4C58A8u, 0x4C58B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C58B0u;
label_4c58b0:
    // 0x4c58b0: 0x3c12003f  lui         $s2, 0x3F
    ctx->pc = 0x4c58b0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)63 << 16));
    // 0x4c58b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4c58b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c58b8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4c58b8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4c58bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4c58bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c58c0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C58C0u;
    SET_GPR_U32(ctx, 31, 0x4C58C8u);
    ctx->pc = 0x4C58C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C58C0u;
    // 0x4c58c4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C58C0u, 0x4C58C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C58C8u;
label_4c58c8:
    // 0x4c58c8: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x4c58c8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x4c58cc: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4c58ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c58d0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C58D0u;
    SET_GPR_U32(ctx, 31, 0x4C58D8u);
    ctx->pc = 0x4C58D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C58D0u;
    // 0x4c58d4: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C58D0u, 0x4C58D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C58D8u;
label_4c58d8:
    // 0x4c58d8: 0x8e6501d0  lw          $a1, 0x1D0($s3)
    ctx->pc = 0x4c58d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
    // 0x4c58dc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C58DCu;
    SET_GPR_U32(ctx, 31, 0x4C58E4u);
    ctx->pc = 0x4C58E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C58DCu;
    // 0x4c58e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C58DCu, 0x4C58E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C58E4u;
label_4c58e4:
    // 0x4c58e4: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x4c58e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c58e8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C58E8u;
    {
        const bool branch_taken_0x4c58e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c58e8) {
            ctx->pc = 0x4C5910u;
            goto label_4c5910;
        }
    }
    ctx->pc = 0x4C58F0u;
    // 0x4c58f0: 0x8e8401c8  lw          $a0, 0x1C8($s4)
    ctx->pc = 0x4c58f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
    // 0x4c58f4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C58F4u;
    SET_GPR_U32(ctx, 31, 0x4C58FCu);
    ctx->pc = 0x4C58F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C58F4u;
    // 0x4c58f8: 0x8e6501c8  lw          $a1, 0x1C8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C58F4u, 0x4C58FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C58FCu;
label_4c58fc:
    // 0x4c58fc: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x4c58fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c5900: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x4c5900u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x4c5904: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c5904u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c5908: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C5908u;
    {
        const bool branch_taken_0x4c5908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c5908) {
            ctx->pc = 0x4C5918u;
            goto label_4c5918;
        }
    }
    ctx->pc = 0x4C5910u;
label_4c5910:
    // 0x4c5910: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4c5910u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4c5914: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c5914u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4c5918:
    // 0x4c5918: 0x0  nop
    ctx->pc = 0x4c5918u;
    // NOP
    // 0x4c591c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x4c591cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c5920: 0x0  nop
    ctx->pc = 0x4c5920u;
    // NOP
    // 0x4c5924: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4C5924u;
    {
        const bool branch_taken_0x4c5924 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C5928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5924u;
        // 0x4c5928: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5924) {
            ctx->pc = 0x4C5940u;
            goto label_4c5940;
        }
    }
    ctx->pc = 0x4C592Cu;
    // 0x4c592c: 0x3c013ba3  lui         $at, 0x3BA3
    ctx->pc = 0x4c592cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15267 << 16));
    // 0x4c5930: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4c5930u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4c5934: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4c5934u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4c5938: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4c5938u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c593c: 0x4600ad86  mov.s       $f22, $f21
    ctx->pc = 0x4c593cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[21]);
label_4c5940:
    // 0x4c5940: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x4c5940u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x4c5944: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x4C5944u;
    SET_GPR_U32(ctx, 31, 0x4C594Cu);
    ctx->pc = 0x4C5948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5944u;
    // 0x4c5948: 0x92850001  lbu         $a1, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x4C5944u, 0x4C594Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C594Cu;
label_4c594c:
    // 0x4c594c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C594Cu;
    {
        const bool branch_taken_0x4c594c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C594Cu;
        // 0x4c5950: 0xc78081f4  lwc1        $f0, -0x7E0C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935028)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c594c) {
            ctx->pc = 0x4C595Cu;
            goto label_4c595c;
        }
    }
    ctx->pc = 0x4C5954u;
    // 0x4c5954: 0x4600b582  mul.s       $f22, $f22, $f0
    ctx->pc = 0x4c5954u;
    ctx->f[22] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    // 0x4c5958: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x4c5958u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
label_4c595c:
    // 0x4c595c: 0x12a00061  beqz        $s5, . + 4 + (0x61 << 2)
    ctx->pc = 0x4C595Cu;
    {
        const bool branch_taken_0x4c595c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C595Cu;
        // 0x4c5960: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c595c) {
            ctx->pc = 0x4C5AE4u;
            goto label_4c5ae4;
        }
    }
    ctx->pc = 0x4C5964u;
    // 0x4c5964: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C5964u;
    {
        const bool branch_taken_0x4c5964 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5964u;
        // 0x4c5968: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5964) {
            ctx->pc = 0x4C597Cu;
            goto label_4c597c;
        }
    }
    ctx->pc = 0x4C596Cu;
    // 0x4c596c: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x4c596cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4c5970: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4c5970u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4c5974: 0x5064005c  beql        $v1, $a0, . + 4 + (0x5C << 2)
    ctx->pc = 0x4C5974u;
    {
        const bool branch_taken_0x4c5974 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x4c5974) {
            ctx->pc = 0x4C5978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C5974u;
            // 0x4c5978: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C5AE8u;
            goto label_4c5ae8;
        }
    }
    ctx->pc = 0x4C597Cu;
label_4c597c:
    // 0x4c597c: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x4c597cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x4c5980: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4c5980u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4c5984: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c5984u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c5988: 0xc6600b14  lwc1        $f0, 0xB14($s3)
    ctx->pc = 0x4c5988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 2836)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c598c: 0x86820ba0  lh          $v0, 0xBA0($s4)
    ctx->pc = 0x4c598cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2976)));
    // 0x4c5990: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4c5990u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4c5994: 0xc6820b14  lwc1        $f2, 0xB14($s4)
    ctx->pc = 0x4c5994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 2836)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4c5998: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x4c5998u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4c599c: 0x0  nop
    ctx->pc = 0x4c599cu;
    // NOP
    // 0x4c59a0: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x4c59a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x4c59a4: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x4c59a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x4c59a8: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x4c59a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x4c59ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c59acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c59b0: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4c59b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c59b4: 0x0  nop
    ctx->pc = 0x4c59b4u;
    // NOP
    // 0x4c59b8: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x4C59B8u;
    {
        const bool branch_taken_0x4c59b8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C59BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C59B8u;
        // 0x4c59bc: 0x460118c2  mul.s       $f3, $f3, $f1 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c59b8) {
            ctx->pc = 0x4C59E8u;
            goto label_4c59e8;
        }
    }
    ctx->pc = 0x4C59C0u;
    // 0x4c59c0: 0xc6600b18  lwc1        $f0, 0xB18($s3)
    ctx->pc = 0x4c59c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 2840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c59c4: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4c59c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4c59c8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4c59c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4c59cc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c59ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c59d0: 0xc6820b18  lwc1        $f2, 0xB18($s4)
    ctx->pc = 0x4c59d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 2840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4c59d4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4c59d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4c59d8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4c59d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c59dc: 0x0  nop
    ctx->pc = 0x4c59dcu;
    // NOP
    // 0x4c59e0: 0x45020020  bc1fl       . + 4 + (0x20 << 2)
    ctx->pc = 0x4C59E0u;
    {
        const bool branch_taken_0x4c59e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c59e0) {
            ctx->pc = 0x4C59E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C59E0u;
            // 0x4c59e4: 0x4603ad42  mul.s       $f21, $f21, $f3 (Delay Slot)
            ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C5A64u;
            goto label_4c5a64;
        }
    }
    ctx->pc = 0x4C59E8u;
label_4c59e8:
    // 0x4c59e8: 0x3c013f7e  lui         $at, 0x3F7E
    ctx->pc = 0x4c59e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16254 << 16));
    // 0x4c59ec: 0x3421b852  ori         $at, $at, 0xB852
    ctx->pc = 0x4c59ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47186);
    // 0x4c59f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c59f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c59f4: 0x4603b582  mul.s       $f22, $f22, $f3
    ctx->pc = 0x4c59f4u;
    ctx->f[22] = FPU_MUL_S(ctx->f[22], ctx->f[3]);
    // 0x4c59f8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c59f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c59fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c59fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c5a00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c5a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5a04: 0x46001882  mul.s       $f2, $f3, $f0
    ctx->pc = 0x4c5a04u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x4c5a08: 0x4600b002  mul.s       $f0, $f22, $f0
    ctx->pc = 0x4c5a08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    // 0x4c5a0c: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x4c5a0cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x4c5a10: 0x4601b542  mul.s       $f21, $f22, $f1
    ctx->pc = 0x4c5a10u;
    ctx->f[21] = FPU_MUL_S(ctx->f[22], ctx->f[1]);
    // 0x4c5a14: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4C5A14u;
    SET_GPR_U32(ctx, 31, 0x4C5A1Cu);
    ctx->pc = 0x4C5A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5A14u;
    // 0x4c5a18: 0x46030582  mul.s       $f22, $f0, $f3 (Delay Slot)
    ctx->f[22] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4C5A14u, 0x4C5A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5A1Cu;
label_4c5a1c:
    // 0x4c5a1c: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x4c5a1cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x4c5a20: 0x46160834  c.lt.s      $f1, $f22
    ctx->pc = 0x4c5a20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c5a24: 0x0  nop
    ctx->pc = 0x4c5a24u;
    // NOP
    // 0x4c5a28: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4C5A28u;
    {
        const bool branch_taken_0x4c5a28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C5A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5A28u;
        // 0x4c5a2c: 0x3c040092  lui         $a0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5a28) {
            ctx->pc = 0x4C5A48u;
            goto label_4c5a48;
        }
    }
    ctx->pc = 0x4C5A30u;
    // 0x4c5a30: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4c5a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5a34: 0x2484ce80  addiu       $a0, $a0, -0x3180
    ctx->pc = 0x4c5a34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
    // 0x4c5a38: 0xc15daa2  jal         func_576A88
    ctx->pc = 0x4C5A38u;
    SET_GPR_U32(ctx, 31, 0x4C5A40u);
    ctx->pc = 0x4C5A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5A38u;
    // 0x4c5a3c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576A88u, 0x4C5A38u, 0x4C5A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5A40u;
label_4c5a40:
    // 0x4c5a40: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x4C5A40u;
    {
        const bool branch_taken_0x4c5a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5A40u;
        // 0x4c5a44: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5a40) {
            ctx->pc = 0x4C5AE4u;
            goto label_4c5ae4;
        }
    }
    ctx->pc = 0x4C5A48u;
label_4c5a48:
    // 0x4c5a48: 0x4615b000  add.s       $f0, $f22, $f21
    ctx->pc = 0x4c5a48u;
    ctx->f[0] = FPU_ADD_S(ctx->f[22], ctx->f[21]);
    // 0x4c5a4c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c5a4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c5a50: 0x0  nop
    ctx->pc = 0x4c5a50u;
    // NOP
    // 0x4c5a54: 0x45000022  bc1f        . + 4 + (0x22 << 2)
    ctx->pc = 0x4C5A54u;
    {
        const bool branch_taken_0x4c5a54 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C5A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5A54u;
        // 0x4c5a58: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5a54) {
            ctx->pc = 0x4C5AE0u;
            goto label_4c5ae0;
        }
    }
    ctx->pc = 0x4C5A5Cu;
    // 0x4c5a5c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4C5A5Cu;
    {
        const bool branch_taken_0x4c5a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c5a5c) {
            ctx->pc = 0x4C5AACu;
            goto label_4c5aac;
        }
    }
    ctx->pc = 0x4C5A64u;
label_4c5a64:
    // 0x4c5a64: 0x3c013f7e  lui         $at, 0x3F7E
    ctx->pc = 0x4c5a64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16254 << 16));
    // 0x4c5a68: 0x3421b852  ori         $at, $at, 0xB852
    ctx->pc = 0x4c5a68u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47186);
    // 0x4c5a6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c5a6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c5a70: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c5a70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c5a74: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c5a74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c5a78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c5a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5a7c: 0x46001882  mul.s       $f2, $f3, $f0
    ctx->pc = 0x4c5a7cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x4c5a80: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x4c5a80u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x4c5a84: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x4c5a84u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x4c5a88: 0x4601ad82  mul.s       $f22, $f21, $f1
    ctx->pc = 0x4c5a88u;
    ctx->f[22] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x4c5a8c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4C5A8Cu;
    SET_GPR_U32(ctx, 31, 0x4C5A94u);
    ctx->pc = 0x4C5A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5A8Cu;
    // 0x4c5a90: 0x46030542  mul.s       $f21, $f0, $f3 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4C5A8Cu, 0x4C5A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5A94u;
label_4c5a94:
    // 0x4c5a94: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x4c5a94u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x4c5a98: 0x46150834  c.lt.s      $f1, $f21
    ctx->pc = 0x4c5a98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c5a9c: 0x0  nop
    ctx->pc = 0x4c5a9cu;
    // NOP
    // 0x4c5aa0: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4C5AA0u;
    {
        const bool branch_taken_0x4c5aa0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C5AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5AA0u;
        // 0x4c5aa4: 0x3c040092  lui         $a0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5aa0) {
            ctx->pc = 0x4C5AC0u;
            goto label_4c5ac0;
        }
    }
    ctx->pc = 0x4C5AA8u;
    // 0x4c5aa8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4c5aa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4c5aac:
    // 0x4c5aac: 0x2484ce80  addiu       $a0, $a0, -0x3180
    ctx->pc = 0x4c5aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
    // 0x4c5ab0: 0xc15daa2  jal         func_576A88
    ctx->pc = 0x4C5AB0u;
    SET_GPR_U32(ctx, 31, 0x4C5AB8u);
    ctx->pc = 0x4C5AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5AB0u;
    // 0x4c5ab4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576A88u, 0x4C5AB0u, 0x4C5AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5AB8u;
label_4c5ab8:
    // 0x4c5ab8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4C5AB8u;
    {
        const bool branch_taken_0x4c5ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5AB8u;
        // 0x4c5abc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5ab8) {
            ctx->pc = 0x4C5AE4u;
            goto label_4c5ae4;
        }
    }
    ctx->pc = 0x4C5AC0u;
label_4c5ac0:
    // 0x4c5ac0: 0x4616a800  add.s       $f0, $f21, $f22
    ctx->pc = 0x4c5ac0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[22]);
    // 0x4c5ac4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c5ac4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c5ac8: 0x0  nop
    ctx->pc = 0x4c5ac8u;
    // NOP
    // 0x4c5acc: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4C5ACCu;
    {
        const bool branch_taken_0x4c5acc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C5AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5ACCu;
        // 0x4c5ad0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5acc) {
            ctx->pc = 0x4C5AE0u;
            goto label_4c5ae0;
        }
    }
    ctx->pc = 0x4C5AD4u;
    // 0x4c5ad4: 0x2484ce80  addiu       $a0, $a0, -0x3180
    ctx->pc = 0x4c5ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
    // 0x4c5ad8: 0xc15daa2  jal         func_576A88
    ctx->pc = 0x4C5AD8u;
    SET_GPR_U32(ctx, 31, 0x4C5AE0u);
    ctx->pc = 0x4C5ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5AD8u;
    // 0x4c5adc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576A88u, 0x4C5AD8u, 0x4C5AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5AE0u;
label_4c5ae0:
    // 0x4c5ae0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4c5ae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4c5ae4:
    // 0x4c5ae4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4c5ae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4c5ae8:
    // 0x4c5ae8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4c5ae8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c5aec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4c5aecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c5af0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4c5af0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c5af4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4c5af4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c5af8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4c5af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c5afc: 0xc7b60090  lwc1        $f22, 0x90($sp)
    ctx->pc = 0x4c5afcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4c5b00: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x4c5b00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4c5b04: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x4c5b04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4c5b08: 0x3e00008  jr          $ra
    ctx->pc = 0x4C5B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C5B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5B08u;
        // 0x4c5b0c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C5B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C5B10u;
    // 0x4c5b10: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4c5b10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4c5b14: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4c5b14u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c5b18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4c5b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4c5b1c: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4c5b1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4c5b20: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4c5b20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4c5b24: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c5b24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c5b28: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x4c5b28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4c5b2c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4c5b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4c5b30: 0x24090015  addiu       $t1, $zero, 0x15
    ctx->pc = 0x4c5b30u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4c5b34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c5b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c5b38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4c5b38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5b3c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4c5b3cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4c5b40: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x4c5b40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x4c5b44: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4c5b44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4c5b48: 0xc60001cc  lwc1        $f0, 0x1CC($s0)
    ctx->pc = 0x4c5b48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c5b4c: 0x26060150  addiu       $a2, $s0, 0x150
    ctx->pc = 0x4c5b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4c5b50: 0x3c013d70  lui         $at, 0x3D70
    ctx->pc = 0x4c5b50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15728 << 16));
    // 0x4c5b54: 0x3421f0f2  ori         $at, $at, 0xF0F2
    ctx->pc = 0x4c5b54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61682);
    // 0x4c5b58: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c5b58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c5b5c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x4c5b5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5b60: 0x0  nop
    ctx->pc = 0x4c5b60u;
    // NOP
    // 0x4c5b64: 0x0  nop
    ctx->pc = 0x4c5b64u;
    // NOP
    // 0x4c5b68: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4c5b68u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4c5b6c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4c5b6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4c5b70: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4c5b70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4c5b74: 0xe6000150  swc1        $f0, 0x150($s0)
    ctx->pc = 0x4c5b74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 336), bits); }
    // 0x4c5b78: 0xe4c30004  swc1        $f3, 0x4($a2)
    ctx->pc = 0x4c5b78u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x4c5b7c: 0xa0c00013  sb          $zero, 0x13($a2)
    ctx->pc = 0x4c5b7cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 19), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c5b80: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x4c5b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4c5b84: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x4c5b84u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x4c5b88: 0x8e0701c8  lw          $a3, 0x1C8($s0)
    ctx->pc = 0x4c5b88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4c5b8c: 0xa0c00010  sb          $zero, 0x10($a2)
    ctx->pc = 0x4c5b8cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c5b90: 0xacc7000c  sw          $a3, 0xC($a2)
    ctx->pc = 0x4c5b90u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 7));
    // 0x4c5b94: 0x86020ba0  lh          $v0, 0xBA0($s0)
    ctx->pc = 0x4c5b94u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2976)));
    // 0x4c5b98: 0x86030bb0  lh          $v1, 0xBB0($s0)
    ctx->pc = 0x4c5b98u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2992)));
    // 0x4c5b9c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4c5b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4c5ba0: 0x103402a  slt         $t0, $t0, $v1
    ctx->pc = 0x4c5ba0u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4c5ba4: 0x2462001f  addiu       $v0, $v1, 0x1F
    ctx->pc = 0x4c5ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 31));
    // 0x4c5ba8: 0x68100b  movn        $v0, $v1, $t0
    ctx->pc = 0x4c5ba8u;
    if (GPR_U64(ctx, 8) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x4c5bac: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x4c5bacu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x4c5bb0: 0x1224823  subu        $t1, $t1, $v0
    ctx->pc = 0x4c5bb0u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x4c5bb4: 0xa0c90011  sb          $t1, 0x11($a2)
    ctx->pc = 0x4c5bb4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 17), (uint8_t)GPR_U32(ctx, 9));
    // 0x4c5bb8: 0x86020ba0  lh          $v0, 0xBA0($s0)
    ctx->pc = 0x4c5bb8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2976)));
    // 0x4c5bbc: 0xa0c00015  sb          $zero, 0x15($a2)
    ctx->pc = 0x4c5bbcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c5bc0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4c5bc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c5bc4: 0x0  nop
    ctx->pc = 0x4c5bc4u;
    // NOP
    // 0x4c5bc8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4c5bc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4c5bcc: 0xa0c00014  sb          $zero, 0x14($a2)
    ctx->pc = 0x4c5bccu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c5bd0: 0xa0c00016  sb          $zero, 0x16($a2)
    ctx->pc = 0x4c5bd0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c5bd4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4c5bd4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4c5bd8: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x4c5bd8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x4c5bdc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4c5bdcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4c5be0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4c5be0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4c5be4: 0xa0c20012  sb          $v0, 0x12($a2)
    ctx->pc = 0x4c5be4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 18), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c5be8: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4c5be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4c5bec: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x4c5becu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4c5bf0: 0xa0c20017  sb          $v0, 0x17($a2)
    ctx->pc = 0x4c5bf0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 23), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c5bf4: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4c5bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4c5bf8: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4c5bf8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4c5bfc: 0xc131500  jal         func_4C5400
    ctx->pc = 0x4C5BFCu;
    SET_GPR_U32(ctx, 31, 0x4C5C04u);
    ctx->pc = 0x4C5C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5BFCu;
    // 0x4c5c00: 0xa0c20018  sb          $v0, 0x18($a2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 6), 24), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C5400u, 0x4C5BFCu, 0x4C5C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5C04u;
label_4c5c04:
    // 0x4c5c04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c5c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5c08: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x4C5C08u;
    SET_GPR_U32(ctx, 31, 0x4C5C10u);
    ctx->pc = 0x4C5C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5C08u;
    // 0x4c5c0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x4C5C08u, 0x4C5C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5C10u;
label_4c5c10:
    // 0x4c5c10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4c5c10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c5c14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4c5c14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5c18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c5c18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c5c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x4C5C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C5C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5C1Cu;
        // 0x4c5c20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C5C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C5C24u;
    // 0x4c5c24: 0x0  nop
    ctx->pc = 0x4c5c24u;
    // NOP
    // 0x4c5c28: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x4c5c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x4c5c2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4c5c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c5c30: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x4c5c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x4c5c34: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4c5c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4c5c38: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x4c5c38u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x4c5c3c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4c5c3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5c40: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x4c5c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x4c5c44: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x4c5c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x4c5c48: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x4c5c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x4c5c4c: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x4c5c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x4c5c50: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x4c5c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x4c5c54: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x4c5c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x4c5c58: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x4c5c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
    // 0x4c5c5c: 0x7fbe0100  sq          $fp, 0x100($sp)
    ctx->pc = 0x4c5c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 30));
    // 0x4c5c60: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x4c5c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x4c5c64: 0xe7b50198  swc1        $f21, 0x198($sp)
    ctx->pc = 0x4c5c64u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 408), bits); }
    // 0x4c5c68: 0xe7b40190  swc1        $f20, 0x190($sp)
    ctx->pc = 0x4c5c68u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
    // 0x4c5c6c: 0xafa000cc  sw          $zero, 0xCC($sp)
    ctx->pc = 0x4c5c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 0));
    // 0x4c5c70: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x4c5c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x4c5c74: 0xafa000e4  sw          $zero, 0xE4($sp)
    ctx->pc = 0x4c5c74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 0));
    // 0x4c5c78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C5C78u;
    {
        const bool branch_taken_0x4c5c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5C78u;
        // 0x4c5c7c: 0xafa300e8  sw          $v1, 0xE8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5c78) {
            ctx->pc = 0x4C5C90u;
            goto label_4c5c90;
        }
    }
    ctx->pc = 0x4C5C80u;
    // 0x4c5c80: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x4C5C80u;
    SET_GPR_U32(ctx, 31, 0x4C5C88u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x4C5C80u, 0x4C5C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5C88u;
label_4c5c88:
    // 0x4c5c88: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4C5C88u;
    {
        const bool branch_taken_0x4c5c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5C88u;
        // 0x4c5c8c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5c88) {
            ctx->pc = 0x4C5C98u;
            goto label_4c5c98;
        }
    }
    ctx->pc = 0x4C5C90u;
label_4c5c90:
    // 0x4c5c90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4c5c90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5c94: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4c5c94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4c5c98:
    // 0x4c5c98: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C5C98u;
    {
        const bool branch_taken_0x4c5c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c5c98) {
            ctx->pc = 0x4C5CB4u;
            goto label_4c5cb4;
        }
    }
    ctx->pc = 0x4C5CA0u;
    // 0x4c5ca0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4C5CA0u;
    SET_GPR_U32(ctx, 31, 0x4C5CA8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4C5CA0u, 0x4C5CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5CA8u;
label_4c5ca8:
    // 0x4c5ca8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x4c5ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4c5cac: 0x104305c6  beq         $v0, $v1, . + 4 + (0x5C6 << 2)
    ctx->pc = 0x4C5CACu;
    {
        const bool branch_taken_0x4c5cac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4C5CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5CACu;
        // 0x4c5cb0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5cac) {
            ctx->pc = 0x4C73C8u;
            goto label_4c73c8;
        }
    }
    ctx->pc = 0x4C5CB4u;
label_4c5cb4:
    // 0x4c5cb4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4c5cb4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c5cb8: 0x267201b0  addiu       $s2, $s3, 0x1B0
    ctx->pc = 0x4c5cb8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x4c5cbc: 0x26740150  addiu       $s4, $s3, 0x150
    ctx->pc = 0x4c5cbcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 336));
    // 0x4c5cc0: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x4c5cc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4c5cc4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4c5cc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4c5cc8: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x4c5cc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x4c5ccc: 0xc13110e  jal         func_4C4438
    ctx->pc = 0x4C5CCCu;
    SET_GPR_U32(ctx, 31, 0x4C5CD4u);
    ctx->pc = 0x4C5CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5CCCu;
    // 0x4c5cd0: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C4438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C4438u, 0x4C5CCCu, 0x4C5CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5CD4u;
label_4c5cd4:
    // 0x4c5cd4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4C5CD4u;
    SET_GPR_U32(ctx, 31, 0x4C5CDCu);
    ctx->pc = 0x4C5CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5CD4u;
    // 0x4c5cd8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4C5CD4u, 0x4C5CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5CDCu;
label_4c5cdc:
    // 0x4c5cdc: 0x92700001  lbu         $s0, 0x1($s3)
    ctx->pc = 0x4c5cdcu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4c5ce0: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x4c5ce0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5ce4: 0xc186728  jal         func_619CA0
    ctx->pc = 0x4C5CE4u;
    SET_GPR_U32(ctx, 31, 0x4C5CECu);
    ctx->pc = 0x4C5CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5CE4u;
    // 0x4c5ce8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x4C5CE4u, 0x4C5CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5CECu;
label_4c5cec:
    // 0x4c5cec: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x4c5cecu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5cf0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4C5CF0u;
    SET_GPR_U32(ctx, 31, 0x4C5CF8u);
    ctx->pc = 0x4C5CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5CF0u;
    // 0x4c5cf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4C5CF0u, 0x4C5CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5CF8u;
label_4c5cf8:
    // 0x4c5cf8: 0x10510011  beq         $v0, $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x4C5CF8u;
    {
        const bool branch_taken_0x4c5cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x4C5CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5CF8u;
        // 0x4c5cfc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5cf8) {
            ctx->pc = 0x4C5D40u;
            goto label_4c5d40;
        }
    }
    ctx->pc = 0x4C5D00u;
    // 0x4c5d00: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4C5D00u;
    SET_GPR_U32(ctx, 31, 0x4C5D08u);
    ctx->pc = 0x4C5D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5D00u;
    // 0x4c5d04: 0x3a040001  xori        $a0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4C5D00u, 0x4C5D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5D08u;
label_4c5d08:
    // 0x4c5d08: 0x1451000d  bne         $v0, $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x4C5D08u;
    {
        const bool branch_taken_0x4c5d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x4C5D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5D08u;
        // 0x4c5d0c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5d08) {
            ctx->pc = 0x4C5D40u;
            goto label_4c5d40;
        }
    }
    ctx->pc = 0x4C5D10u;
    // 0x4c5d10: 0xc186744  jal         func_619D10
    ctx->pc = 0x4C5D10u;
    SET_GPR_U32(ctx, 31, 0x4C5D18u);
    ctx->pc = 0x619D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619D10u, 0x4C5D10u, 0x4C5D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5D18u;
label_4c5d18:
    // 0x4c5d18: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C5D18u;
    {
        const bool branch_taken_0x4c5d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c5d18) {
            ctx->pc = 0x4C5D1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C5D18u;
            // 0x4c5d1c: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C5D3Cu;
            goto label_4c5d3c;
        }
    }
    ctx->pc = 0x4C5D20u;
    // 0x4c5d20: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C5D20u;
    {
        const bool branch_taken_0x4c5d20 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5D20u;
        // 0x4c5d24: 0x241e0003  addiu       $fp, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5d20) {
            ctx->pc = 0x4C5D3Cu;
            goto label_4c5d3c;
        }
    }
    ctx->pc = 0x4C5D28u;
    // 0x4c5d28: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x4c5d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x4c5d2c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4c5d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x4c5d30: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4c5d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4c5d34: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4C5D34u;
    {
        const bool branch_taken_0x4c5d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c5d34) {
            ctx->pc = 0x4C5D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C5D34u;
            // 0x4c5d38: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C5D3Cu;
            goto label_4c5d3c;
        }
    }
    ctx->pc = 0x4C5D3Cu;
label_4c5d3c:
    // 0x4c5d3c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4c5d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4c5d40:
    // 0x4c5d40: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x4C5D40u;
    SET_GPR_U32(ctx, 31, 0x4C5D48u);
    ctx->pc = 0x4C5D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5D40u;
    // 0x4c5d44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x4C5D40u, 0x4C5D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5D48u;
label_4c5d48:
    // 0x4c5d48: 0x92830016  lbu         $v1, 0x16($s4)
    ctx->pc = 0x4c5d48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 22)));
    // 0x4c5d4c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C5D4Cu;
    {
        const bool branch_taken_0x4c5d4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5D4Cu;
        // 0x4c5d50: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5d4c) {
            ctx->pc = 0x4C5D70u;
            goto label_4c5d70;
        }
    }
    ctx->pc = 0x4C5D54u;
    // 0x4c5d54: 0xc131554  jal         func_4C5550
    ctx->pc = 0x4C5D54u;
    SET_GPR_U32(ctx, 31, 0x4C5D5Cu);
    ctx->pc = 0x4C5D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5D54u;
    // 0x4c5d58: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C5550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C5550u, 0x4C5D54u, 0x4C5D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5D5Cu;
label_4c5d5c:
    // 0x4c5d5c: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x4c5d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x4c5d60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c5d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c5d64: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x4c5d64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4c5d68: 0x10820598  beq         $a0, $v0, . + 4 + (0x598 << 2)
    ctx->pc = 0x4C5D68u;
    {
        const bool branch_taken_0x4c5d68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C5D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5D68u;
        // 0x4c5d6c: 0x7bb00180  lq          $s0, 0x180($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5d68) {
            ctx->pc = 0x4C73CCu;
            goto label_4c73cc;
        }
    }
    ctx->pc = 0x4C5D70u;
label_4c5d70:
    // 0x4c5d70: 0xc18a838  jal         func_62A0E0
    ctx->pc = 0x4C5D70u;
    SET_GPR_U32(ctx, 31, 0x4C5D78u);
    ctx->pc = 0x62A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62A0E0u, 0x4C5D70u, 0x4C5D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5D78u;
label_4c5d78:
    // 0x4c5d78: 0x12a00096  beqz        $s5, . + 4 + (0x96 << 2)
    ctx->pc = 0x4C5D78u;
    {
        const bool branch_taken_0x4c5d78 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5D78u;
        // 0x4c5d7c: 0xafa200dc  sw          $v0, 0xDC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5d78) {
            ctx->pc = 0x4C5FD4u;
            goto label_4c5fd4;
        }
    }
    ctx->pc = 0x4C5D80u;
    // 0x4c5d80: 0xc6a101b0  lwc1        $f1, 0x1B0($s5)
    ctx->pc = 0x4c5d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c5d84: 0x26b001b0  addiu       $s0, $s5, 0x1B0
    ctx->pc = 0x4c5d84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x4c5d88: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x4c5d88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4c5d8c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x4c5d8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c5d90: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x4c5d90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4c5d94: 0xc6010028  lwc1        $f1, 0x28($s0)
    ctx->pc = 0x4c5d94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c5d98: 0xe7a10030  swc1        $f1, 0x30($sp)
    ctx->pc = 0x4c5d98u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4c5d9c: 0xc600002c  lwc1        $f0, 0x2C($s0)
    ctx->pc = 0x4c5d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c5da0: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x4c5da0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x4c5da4: 0xc6010030  lwc1        $f1, 0x30($s0)
    ctx->pc = 0x4c5da4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c5da8: 0xe7a10038  swc1        $f1, 0x38($sp)
    ctx->pc = 0x4c5da8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x4c5dac: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x4c5dacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x4c5db0: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x4c5db0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c5db4: 0xafa500c0  sw          $a1, 0xC0($sp)
    ctx->pc = 0x4c5db4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 5));
    // 0x4c5db8: 0xe7a000c4  swc1        $f0, 0xC4($sp)
    ctx->pc = 0x4c5db8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x4c5dbc: 0x8ea3031c  lw          $v1, 0x31C($s5)
    ctx->pc = 0x4c5dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 796)));
    // 0x4c5dc0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4c5dc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4c5dc4: 0x2442ffde  addiu       $v0, $v0, -0x22
    ctx->pc = 0x4c5dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967262));
    // 0x4c5dc8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4c5dc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4c5dcc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4C5DCCu;
    {
        const bool branch_taken_0x4c5dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5DCCu;
        // 0x4c5dd0: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5dcc) {
            ctx->pc = 0x4C5E00u;
            goto label_4c5e00;
        }
    }
    ctx->pc = 0x4C5DD4u;
    // 0x4c5dd4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4c5dd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4c5dd8: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4c5dd8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c5ddc: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x4c5ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4c5de0: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4c5de0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4c5de4: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4c5de4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4c5de8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c5de8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c5dec: 0x0  nop
    ctx->pc = 0x4c5decu;
    // NOP
    // 0x4c5df0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4c5df0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4c5df4: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x4c5df4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x4c5df8: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4C5DF8u;
    SET_GPR_U32(ctx, 31, 0x4C5E00u);
    ctx->pc = 0x4C5DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5DF8u;
    // 0x4c5dfc: 0xe7a000c4  swc1        $f0, 0xC4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4C5DF8u, 0x4C5E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5E00u;
label_4c5e00:
    // 0x4c5e00: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4C5E00u;
    SET_GPR_U32(ctx, 31, 0x4C5E08u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4C5E00u, 0x4C5E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5E08u;
label_4c5e08:
    // 0x4c5e08: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4C5E08u;
    {
        const bool branch_taken_0x4c5e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5E08u;
        // 0x4c5e0c: 0x27a20010  addiu       $v0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5e08) {
            ctx->pc = 0x4C5E48u;
            goto label_4c5e48;
        }
    }
    ctx->pc = 0x4C5E10u;
    // 0x4c5e10: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x4C5E10u;
    SET_GPR_U32(ctx, 31, 0x4C5E18u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x4C5E10u, 0x4C5E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5E18u;
label_4c5e18:
    // 0x4c5e18: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4C5E18u;
    {
        const bool branch_taken_0x4c5e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C5E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5E18u;
        // 0x4c5e1c: 0x27a20010  addiu       $v0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5e18) {
            ctx->pc = 0x4C5E48u;
            goto label_4c5e48;
        }
    }
    ctx->pc = 0x4C5E20u;
    // 0x4c5e20: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4C5E20u;
    SET_GPR_U32(ctx, 31, 0x4C5E28u);
    ctx->pc = 0x4C5E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5E20u;
    // 0x4c5e24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4C5E20u, 0x4C5E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5E28u;
label_4c5e28:
    // 0x4c5e28: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C5E28u;
    {
        const bool branch_taken_0x4c5e28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C5E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5E28u;
        // 0x4c5e2c: 0x27a20010  addiu       $v0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5e28) {
            ctx->pc = 0x4C5E48u;
            goto label_4c5e48;
        }
    }
    ctx->pc = 0x4C5E30u;
    // 0x4c5e30: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4c5e30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c5e34: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4c5e34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4c5e38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c5e38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c5e3c: 0x0  nop
    ctx->pc = 0x4c5e3cu;
    // NOP
    // 0x4c5e40: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4c5e40u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4c5e44: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x4c5e44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_4c5e48:
    // 0x4c5e48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4c5e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5e4c: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x4C5E4Cu;
    SET_GPR_U32(ctx, 31, 0x4C5E54u);
    ctx->pc = 0x4C5E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5E4Cu;
    // 0x4c5e50: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x4C5E4Cu, 0x4C5E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5E54u;
label_4c5e54:
    // 0x4c5e54: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C5E54u;
    {
        const bool branch_taken_0x4c5e54 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5E54u;
        // 0x4c5e58: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5e54) {
            ctx->pc = 0x4C5E74u;
            goto label_4c5e74;
        }
    }
    ctx->pc = 0x4C5E5Cu;
    // 0x4c5e5c: 0x8ea3031c  lw          $v1, 0x31C($s5)
    ctx->pc = 0x4c5e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 796)));
    // 0x4c5e60: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x4c5e60u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4c5e64: 0x2462ffde  addiu       $v0, $v1, -0x22
    ctx->pc = 0x4c5e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967262));
    // 0x4c5e68: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4c5e68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4c5e6c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4C5E6Cu;
    {
        const bool branch_taken_0x4c5e6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C5E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5E6Cu;
        // 0x4c5e70: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5e6c) {
            ctx->pc = 0x4C5E9Cu;
            goto label_4c5e9c;
        }
    }
    ctx->pc = 0x4C5E74u;
label_4c5e74:
    // 0x4c5e74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4c5e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5e78: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4c5e78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5e7c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x4c5e7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4c5e80: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x4c5e80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x4c5e84: 0x27a800c4  addiu       $t0, $sp, 0xC4
    ctx->pc = 0x4c5e84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x4c5e88: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x4c5e88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4c5e8c: 0xc131412  jal         func_4C5048
    ctx->pc = 0x4C5E8Cu;
    SET_GPR_U32(ctx, 31, 0x4C5E94u);
    ctx->pc = 0x4C5E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5E8Cu;
    // 0x4c5e90: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C5048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C5048u, 0x4C5E8Cu, 0x4C5E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5E94u;
label_4c5e94:
    // 0x4c5e94: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4C5E94u;
    {
        const bool branch_taken_0x4c5e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c5e94) {
            ctx->pc = 0x4C5EC4u;
            goto label_4c5ec4;
        }
    }
    ctx->pc = 0x4C5E9Cu;
label_4c5e9c:
    // 0x4c5e9c: 0x24020023  addiu       $v0, $zero, 0x23
    ctx->pc = 0x4c5e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x4c5ea0: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C5EA0u;
    {
        const bool branch_taken_0x4c5ea0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c5ea0) {
            ctx->pc = 0x4C5EC4u;
            goto label_4c5ec4;
        }
    }
    ctx->pc = 0x4C5EA8u;
    // 0x4c5ea8: 0xc144956  jal         func_512558
    ctx->pc = 0x4C5EA8u;
    SET_GPR_U32(ctx, 31, 0x4C5EB0u);
    ctx->pc = 0x4C5EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5EA8u;
    // 0x4c5eac: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512558u, 0x4C5EA8u, 0x4C5EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5EB0u;
label_4c5eb0:
    // 0x4c5eb0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C5EB0u;
    {
        const bool branch_taken_0x4c5eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c5eb0) {
            ctx->pc = 0x4C5EC4u;
            goto label_4c5ec4;
        }
    }
    ctx->pc = 0x4C5EB8u;
    // 0x4c5eb8: 0xc144948  jal         func_512520
    ctx->pc = 0x4C5EB8u;
    SET_GPR_U32(ctx, 31, 0x4C5EC0u);
    ctx->pc = 0x4C5EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5EB8u;
    // 0x4c5ebc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512520u, 0x4C5EB8u, 0x4C5EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5EC0u;
label_4c5ec0:
    // 0x4c5ec0: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x4c5ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
label_4c5ec4:
    // 0x4c5ec4: 0xc181624  jal         func_605890
    ctx->pc = 0x4C5EC4u;
    SET_GPR_U32(ctx, 31, 0x4C5ECCu);
    ctx->pc = 0x4C5EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5EC4u;
    // 0x4c5ec8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x4C5EC4u, 0x4C5ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5ECCu;
label_4c5ecc:
    // 0x4c5ecc: 0x2c420078  sltiu       $v0, $v0, 0x78
    ctx->pc = 0x4c5eccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x4c5ed0: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x4C5ED0u;
    {
        const bool branch_taken_0x4c5ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c5ed0) {
            ctx->pc = 0x4C5FACu;
            goto label_4c5fac;
        }
    }
    ctx->pc = 0x4C5ED8u;
    // 0x4c5ed8: 0x92a20b30  lbu         $v0, 0xB30($s5)
    ctx->pc = 0x4c5ed8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 2864)));
    // 0x4c5edc: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x4C5EDCu;
    {
        const bool branch_taken_0x4c5edc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C5EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5EDCu;
        // 0x4c5ee0: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5edc) {
            ctx->pc = 0x4C5FACu;
            goto label_4c5fac;
        }
    }
    ctx->pc = 0x4C5EE4u;
    // 0x4c5ee4: 0x3c03ff63  lui         $v1, 0xFF63
    ctx->pc = 0x4c5ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65379 << 16));
    // 0x4c5ee8: 0x34638e38  ori         $v1, $v1, 0x8E38
    ctx->pc = 0x4c5ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36408);
    // 0x4c5eec: 0x3c020047  lui         $v0, 0x47
    ctx->pc = 0x4c5eecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)71 << 16));
    // 0x4c5ef0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x4c5ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x4c5ef4: 0x34421c70  ori         $v0, $v0, 0x1C70
    ctx->pc = 0x4c5ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7280);
    // 0x4c5ef8: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x4c5ef8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x4c5efc: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4C5EFCu;
    {
        const bool branch_taken_0x4c5efc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5EFCu;
        // 0x4c5f00: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5efc) {
            ctx->pc = 0x4C5F78u;
            goto label_4c5f78;
        }
    }
    ctx->pc = 0x4C5F04u;
    // 0x4c5f04: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4c5f04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4c5f08: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4c5f08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4c5f0c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c5f0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c5f10: 0xc7a000c4  lwc1        $f0, 0xC4($sp)
    ctx->pc = 0x4c5f10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c5f14: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4c5f14u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4c5f18: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4c5f18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4c5f1c: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4c5f1cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4c5f20: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4c5f20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4c5f24: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4c5f24u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4c5f28: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x4c5f28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c5f2c: 0x0  nop
    ctx->pc = 0x4c5f2cu;
    // NOP
    // 0x4c5f30: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x4C5F30u;
    {
        const bool branch_taken_0x4c5f30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c5f30) {
            ctx->pc = 0x4C5FACu;
            goto label_4c5fac;
        }
    }
    ctx->pc = 0x4C5F38u;
    // 0x4c5f38: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4C5F38u;
    SET_GPR_U32(ctx, 31, 0x4C5F40u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4C5F38u, 0x4C5F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5F40u;
label_4c5f40:
    // 0x4c5f40: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4c5f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4c5f44: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4c5f44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4c5f48: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c5f48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c5f4c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4c5f4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4c5f50: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4c5f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4c5f54: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4c5f54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x4c5f58: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4c5f58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4c5f5c: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x4c5f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c5f60: 0xc6c10004  lwc1        $f1, 0x4($s6)
    ctx->pc = 0x4c5f60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c5f64: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4c5f64u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4c5f68: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c5f68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c5f6c: 0x0  nop
    ctx->pc = 0x4c5f6cu;
    // NOP
    // 0x4c5f70: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x4C5F70u;
    {
        const bool branch_taken_0x4c5f70 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c5f70) {
            ctx->pc = 0x4C5FACu;
            goto label_4c5fac;
        }
    }
    ctx->pc = 0x4C5F78u;
label_4c5f78:
    // 0x4c5f78: 0xc6c00004  lwc1        $f0, 0x4($s6)
    ctx->pc = 0x4c5f78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c5f7c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4c5f7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4c5f80: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c5f80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c5f84: 0xc66201b4  lwc1        $f2, 0x1B4($s3)
    ctx->pc = 0x4c5f84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4c5f88: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4c5f88u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4c5f8c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4c5f8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c5f90: 0x0  nop
    ctx->pc = 0x4c5f90u;
    // NOP
    // 0x4c5f94: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4C5F94u;
    {
        const bool branch_taken_0x4c5f94 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C5F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5F94u;
        // 0x4c5f98: 0x2fc20003  sltiu       $v0, $fp, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5f94) {
            ctx->pc = 0x4C5FACu;
            goto label_4c5fac;
        }
    }
    ctx->pc = 0x4C5F9Cu;
    // 0x4c5f9c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C5F9Cu;
    {
        const bool branch_taken_0x4c5f9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c5f9c) {
            ctx->pc = 0x4C5FACu;
            goto label_4c5fac;
        }
    }
    ctx->pc = 0x4C5FA4u;
    // 0x4c5fa4: 0x92820017  lbu         $v0, 0x17($s4)
    ctx->pc = 0x4c5fa4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 23)));
    // 0x4c5fa8: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x4c5fa8u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4c5fac:
    // 0x4c5fac: 0x122000ec  beqz        $s1, . + 4 + (0xEC << 2)
    ctx->pc = 0x4C5FACu;
    {
        const bool branch_taken_0x4c5fac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5FACu;
        // 0x4c5fb0: 0x3c0200c0  lui         $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5fac) {
            ctx->pc = 0x4C6360u;
            goto label_4c6360;
        }
    }
    ctx->pc = 0x4C5FB4u;
    // 0x4c5fb4: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x4c5fb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c5fb8: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x4c5fb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x4c5fbc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4c5fbcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4c5fc0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c5fc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c5fc4: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x4c5fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x4c5fc8: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x4c5fc8u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x4c5fcc: 0x100000e4  b           . + 4 + (0xE4 << 2)
    ctx->pc = 0x4C5FCCu;
    {
        const bool branch_taken_0x4c5fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5FCCu;
        // 0x4c5fd0: 0xe7a000c4  swc1        $f0, 0xC4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5fcc) {
            ctx->pc = 0x4C6360u;
            goto label_4c6360;
        }
    }
    ctx->pc = 0x4C5FD4u;
label_4c5fd4:
    // 0x4c5fd4: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x4c5fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4c5fd8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4c5fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5fdc: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x4C5FDCu;
    SET_GPR_U32(ctx, 31, 0x4C5FE4u);
    ctx->pc = 0x4C5FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5FDCu;
    // 0x4c5fe0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x4C5FDCu, 0x4C5FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5FE4u;
label_4c5fe4:
    // 0x4c5fe4: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x4C5FE4u;
    {
        const bool branch_taken_0x4c5fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5FE4u;
        // 0x4c5fe8: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5fe4) {
            ctx->pc = 0x4C61A4u;
            goto label_4c61a4;
        }
    }
    ctx->pc = 0x4C5FECu;
    // 0x4c5fec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4c5fecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c5ff0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4c5ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5ff4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4c5ff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5ff8: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x4c5ff8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4c5ffc: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x4c5ffcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x4c6000: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4C6000u;
    SET_GPR_U32(ctx, 31, 0x4C6008u);
    ctx->pc = 0x4C6004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6000u;
    // 0x4c6004: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4C6000u, 0x4C6008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6008u;
label_4c6008:
    // 0x4c6008: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4c6008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c600c: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4C600Cu;
    SET_GPR_U32(ctx, 31, 0x4C6014u);
    ctx->pc = 0x4C6010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C600Cu;
    // 0x4c6010: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4C600Cu, 0x4C6014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6014u;
label_4c6014:
    // 0x4c6014: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4c6014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4c6018: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x4C6018u;
    {
        const bool branch_taken_0x4c6018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4c6018) {
            ctx->pc = 0x4C6088u;
            goto label_4c6088;
        }
    }
    ctx->pc = 0x4C6020u;
    // 0x4c6020: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4C6020u;
    SET_GPR_U32(ctx, 31, 0x4C6028u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4C6020u, 0x4C6028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6028u;
label_4c6028:
    // 0x4c6028: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4c6028u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4c602c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4c602cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4c6030: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4c6030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4c6034: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4c6034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x4c6038: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4c6038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4c603c: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x4c603cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c6040: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x4c6040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c6044: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c6044u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c6048: 0x0  nop
    ctx->pc = 0x4c6048u;
    // NOP
    // 0x4c604c: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x4C604Cu;
    {
        const bool branch_taken_0x4c604c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c604c) {
            ctx->pc = 0x4C6088u;
            goto label_4c6088;
        }
    }
    ctx->pc = 0x4C6054u;
    // 0x4c6054: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4C6054u;
    SET_GPR_U32(ctx, 31, 0x4C605Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4C6054u, 0x4C605Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C605Cu;
label_4c605c:
    // 0x4c605c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4c605cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4c6060: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4c6060u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4c6064: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4c6064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4c6068: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x4c6068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x4c606c: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x4c606cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x4c6070: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x4c6070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c6074: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x4c6074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c6078: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c6078u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c607c: 0x0  nop
    ctx->pc = 0x4c607cu;
    // NOP
    // 0x4c6080: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4C6080u;
    {
        const bool branch_taken_0x4c6080 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c6080) {
            ctx->pc = 0x4C6084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C6080u;
            // 0x4c6084: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C6088u;
            goto label_4c6088;
        }
    }
    ctx->pc = 0x4C6088u;
label_4c6088:
    // 0x4c6088: 0x1200004c  beqz        $s0, . + 4 + (0x4C << 2)
    ctx->pc = 0x4C6088u;
    {
        const bool branch_taken_0x4c6088 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c6088) {
            ctx->pc = 0x4C61BCu;
            goto label_4c61bc;
        }
    }
    ctx->pc = 0x4C6090u;
    // 0x4c6090: 0xc14748a  jal         func_51D228
    ctx->pc = 0x4C6090u;
    SET_GPR_U32(ctx, 31, 0x4C6098u);
    ctx->pc = 0x51D228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D228u, 0x4C6090u, 0x4C6098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6098u;
label_4c6098:
    // 0x4c6098: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4c6098u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c609c: 0x12a0000d  beqz        $s5, . + 4 + (0xD << 2)
    ctx->pc = 0x4C609Cu;
    {
        const bool branch_taken_0x4c609c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C60A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C609Cu;
        // 0x4c60a0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c609c) {
            ctx->pc = 0x4C60D4u;
            goto label_4c60d4;
        }
    }
    ctx->pc = 0x4C60A4u;
    // 0x4c60a4: 0xc6a001b0  lwc1        $f0, 0x1B0($s5)
    ctx->pc = 0x4c60a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c60a8: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4c60a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4c60ac: 0xc6a101b4  lwc1        $f1, 0x1B4($s5)
    ctx->pc = 0x4c60acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c60b0: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x4c60b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4c60b4: 0xc6a001d8  lwc1        $f0, 0x1D8($s5)
    ctx->pc = 0x4c60b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c60b8: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x4c60b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4c60bc: 0xc6a101dc  lwc1        $f1, 0x1DC($s5)
    ctx->pc = 0x4c60bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c60c0: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x4c60c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x4c60c4: 0xc6a001e0  lwc1        $f0, 0x1E0($s5)
    ctx->pc = 0x4c60c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c60c8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4c60c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c60cc: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x4C60CCu;
    {
        const bool branch_taken_0x4c60cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C60D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C60CCu;
        // 0x4c60d0: 0xe7a00038  swc1        $f0, 0x38($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c60cc) {
            ctx->pc = 0x4C61BCu;
            goto label_4c61bc;
        }
    }
    ctx->pc = 0x4C60D4u;
label_4c60d4:
    // 0x4c60d4: 0xc147494  jal         func_51D250
    ctx->pc = 0x4C60D4u;
    SET_GPR_U32(ctx, 31, 0x4C60DCu);
    ctx->pc = 0x4C60D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C60D4u;
    // 0x4c60d8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D250u, 0x4C60D4u, 0x4C60DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C60DCu;
label_4c60dc:
    // 0x4c60dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c60dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c60e0: 0x12000036  beqz        $s0, . + 4 + (0x36 << 2)
    ctx->pc = 0x4C60E0u;
    {
        const bool branch_taken_0x4c60e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C60E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C60E0u;
        // 0x4c60e4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c60e0) {
            ctx->pc = 0x4C61BCu;
            goto label_4c61bc;
        }
    }
    ctx->pc = 0x4C60E8u;
    // 0x4c60e8: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4C60E8u;
    SET_GPR_U32(ctx, 31, 0x4C60F0u);
    ctx->pc = 0x4C60ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C60E8u;
    // 0x4c60ec: 0x266501b0  addiu       $a1, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4C60E8u, 0x4C60F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C60F0u;
label_4c60f0:
    // 0x4c60f0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4c60f0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4c60f4: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x4c60f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4c60f8: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4C60F8u;
    SET_GPR_U32(ctx, 31, 0x4C6100u);
    ctx->pc = 0x4C60FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C60F8u;
    // 0x4c60fc: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4C60F8u, 0x4C6100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6100u;
label_4c6100:
    // 0x4c6100: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x4c6100u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x4c6104: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x4c6104u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x4c6108: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c6108u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c610c: 0x0  nop
    ctx->pc = 0x4c610cu;
    // NOP
    // 0x4c6110: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4c6110u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c6114: 0x0  nop
    ctx->pc = 0x4c6114u;
    // NOP
    // 0x4c6118: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x4C6118u;
    {
        const bool branch_taken_0x4c6118 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c6118) {
            ctx->pc = 0x4C6160u;
            goto label_4c6160;
        }
    }
    ctx->pc = 0x4C6120u;
    // 0x4c6120: 0x3c014280  lui         $at, 0x4280
    ctx->pc = 0x4c6120u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17024 << 16));
    // 0x4c6124: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c6124u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c6128: 0x0  nop
    ctx->pc = 0x4c6128u;
    // NOP
    // 0x4c612c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c612cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c6130: 0x0  nop
    ctx->pc = 0x4c6130u;
    // NOP
    // 0x4c6134: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4C6134u;
    {
        const bool branch_taken_0x4c6134 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C6138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6134u;
        // 0x4c6138: 0x3c05002a  lui         $a1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6134) {
            ctx->pc = 0x4C6160u;
            goto label_4c6160;
        }
    }
    ctx->pc = 0x4C613Cu;
    // 0x4c613c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4c613cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6140: 0xc183d24  jal         func_60F490
    ctx->pc = 0x4C6140u;
    SET_GPR_U32(ctx, 31, 0x4C6148u);
    ctx->pc = 0x4C6144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6140u;
    // 0x4c6144: 0x34a5aaaa  ori         $a1, $a1, 0xAAAA (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)43690);
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F490u, 0x4C6140u, 0x4C6148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6148u;
label_4c6148:
    // 0x4c6148: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C6148u;
    {
        const bool branch_taken_0x4c6148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6148u;
        // 0x4c614c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6148) {
            ctx->pc = 0x4C6160u;
            goto label_4c6160;
        }
    }
    ctx->pc = 0x4C6150u;
    // 0x4c6150: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4C6150u;
    SET_GPR_U32(ctx, 31, 0x4C6158u);
    ctx->pc = 0x4C6154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6150u;
    // 0x4c6154: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4C6150u, 0x4C6158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6158u;
label_4c6158:
    // 0x4c6158: 0x86630ba0  lh          $v1, 0xBA0($s3)
    ctx->pc = 0x4c6158u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2976)));
    // 0x4c615c: 0x43882b  sltu        $s1, $v0, $v1
    ctx->pc = 0x4c615cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_4c6160:
    // 0x4c6160: 0x12200016  beqz        $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x4C6160u;
    {
        const bool branch_taken_0x4c6160 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C6164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6160u;
        // 0x4c6164: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6160) {
            ctx->pc = 0x4C61BCu;
            goto label_4c61bc;
        }
    }
    ctx->pc = 0x4C6168u;
    // 0x4c6168: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4c6168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c616c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4C616Cu;
    SET_GPR_U32(ctx, 31, 0x4C6174u);
    ctx->pc = 0x4C6170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C616Cu;
    // 0x4c6170: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4C616Cu, 0x4C6174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6174u;
label_4c6174:
    // 0x4c6174: 0x24030039  addiu       $v1, $zero, 0x39
    ctx->pc = 0x4c6174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x4c6178: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4c6178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c617c: 0xc1472e8  jal         func_51CBA0
    ctx->pc = 0x4C617Cu;
    SET_GPR_U32(ctx, 31, 0x4C6184u);
    ctx->pc = 0x4C6180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C617Cu;
    // 0x4c6180: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CBA0u, 0x4C617Cu, 0x4C6184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6184u;
label_4c6184:
    // 0x4c6184: 0x8e65031c  lw          $a1, 0x31C($s3)
    ctx->pc = 0x4c6184u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4c6188: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x4c6188u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c618c: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x4c618cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c6190: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c6190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6194: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4C6194u;
    SET_GPR_U32(ctx, 31, 0x4C619Cu);
    ctx->pc = 0x4C6198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6194u;
    // 0x4c6198: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4C6194u, 0x4C619Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C619Cu;
label_4c619c:
    // 0x4c619c: 0x1000048a  b           . + 4 + (0x48A << 2)
    ctx->pc = 0x4C619Cu;
    {
        const bool branch_taken_0x4c619c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C61A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C619Cu;
        // 0x4c61a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c619c) {
            ctx->pc = 0x4C73C8u;
            goto label_4c73c8;
        }
    }
    ctx->pc = 0x4C61A4u;
label_4c61a4:
    // 0x4c61a4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4c61a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c61a8: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4C61A8u;
    SET_GPR_U32(ctx, 31, 0x4C61B0u);
    ctx->pc = 0x4C61ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C61A8u;
    // 0x4c61ac: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4C61A8u, 0x4C61B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C61B0u;
label_4c61b0:
    // 0x4c61b0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4c61b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c61b4: 0xc147552  jal         func_51D548
    ctx->pc = 0x4C61B4u;
    SET_GPR_U32(ctx, 31, 0x4C61BCu);
    ctx->pc = 0x4C61B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C61B4u;
    // 0x4c61b8: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x4C61B4u, 0x4C61BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C61BCu;
label_4c61bc:
    // 0x4c61bc: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x4C61BCu;
    SET_GPR_U32(ctx, 31, 0x4C61C4u);
    ctx->pc = 0x4C61C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C61BCu;
    // 0x4c61c0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x4C61BCu, 0x4C61C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C61C4u;
label_4c61c4:
    // 0x4c61c4: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x4c61c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c61c8: 0xc7ad0030  lwc1        $f13, 0x30($sp)
    ctx->pc = 0x4c61c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4c61cc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C61CCu;
    SET_GPR_U32(ctx, 31, 0x4C61D4u);
    ctx->pc = 0x4C61D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C61CCu;
    // 0x4c61d0: 0xe7a000c4  swc1        $f0, 0xC4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C61CCu, 0x4C61D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C61D4u;
label_4c61d4:
    // 0x4c61d4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x4c61d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4c61d8: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x4c61d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x4c61dc: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x4C61DCu;
    SET_GPR_U32(ctx, 31, 0x4C61E4u);
    ctx->pc = 0x4C61E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C61DCu;
    // 0x4c61e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x4C61DCu, 0x4C61E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C61E4u;
label_4c61e4:
    // 0x4c61e4: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x4c61e4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x4c61e8: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x4c61e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4c61ec: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x4c61ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c61f0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4c61f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c61f4: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x4c61f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c61f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4c61f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c61fc: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x4c61fcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4c6200: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x4c6200u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x4c6204: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4C6204u;
    SET_GPR_U32(ctx, 31, 0x4C620Cu);
    ctx->pc = 0x4C6208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6204u;
    // 0x4c6208: 0xe7a00028  swc1        $f0, 0x28($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4C6204u, 0x4C620Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C620Cu;
label_4c620c:
    // 0x4c620c: 0xc187774  jal         func_61DDD0
    ctx->pc = 0x4C620Cu;
    SET_GPR_U32(ctx, 31, 0x4C6214u);
    ctx->pc = 0x4C6210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C620Cu;
    // 0x4c6210: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDD0u, 0x4C620Cu, 0x4C6214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6214u;
label_4c6214:
    // 0x4c6214: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x4C6214u;
    {
        const bool branch_taken_0x4c6214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C6218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6214u;
        // 0x4c6218: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6214) {
            ctx->pc = 0x4C62D8u;
            goto label_4c62d8;
        }
    }
    ctx->pc = 0x4C621Cu;
    // 0x4c621c: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x4C621Cu;
    SET_GPR_U32(ctx, 31, 0x4C6224u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x4C621Cu, 0x4C6224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6224u;
label_4c6224:
    // 0x4c6224: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x4C6224u;
    {
        const bool branch_taken_0x4c6224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C6228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6224u;
        // 0x4c6228: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6224) {
            ctx->pc = 0x4C62D8u;
            goto label_4c62d8;
        }
    }
    ctx->pc = 0x4C622Cu;
    // 0x4c622c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c622cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c6230: 0x12020029  beq         $s0, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4C6230u;
    {
        const bool branch_taken_0x4c6230 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C6234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6230u;
        // 0x4c6234: 0xc7a10024  lwc1        $f1, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6230) {
            ctx->pc = 0x4C62D8u;
            goto label_4c62d8;
        }
    }
    ctx->pc = 0x4C6238u;
    // 0x4c6238: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4c6238u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c623c: 0x0  nop
    ctx->pc = 0x4c623cu;
    // NOP
    // 0x4c6240: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c6240u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c6244: 0x0  nop
    ctx->pc = 0x4c6244u;
    // NOP
    // 0x4c6248: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4C6248u;
    {
        const bool branch_taken_0x4c6248 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c6248) {
            ctx->pc = 0x4C6260u;
            goto label_4c6260;
        }
    }
    ctx->pc = 0x4C6250u;
    // 0x4c6250: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c6250u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c6254: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c6254u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c6258: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4C6258u;
    {
        const bool branch_taken_0x4c6258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C625Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6258u;
        // 0x4c625c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6258) {
            ctx->pc = 0x4C6270u;
            goto label_4c6270;
        }
    }
    ctx->pc = 0x4C6260u;
label_4c6260:
    // 0x4c6260: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c6260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c6264: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c6264u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c6268: 0x0  nop
    ctx->pc = 0x4c6268u;
    // NOP
    // 0x4c626c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x4c626cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_4c6270:
    // 0x4c6270: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x4c6270u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x4c6274: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x4c6274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c6278: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4c6278u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c627c: 0x0  nop
    ctx->pc = 0x4c627cu;
    // NOP
    // 0x4c6280: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c6280u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c6284: 0x0  nop
    ctx->pc = 0x4c6284u;
    // NOP
    // 0x4c6288: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4C6288u;
    {
        const bool branch_taken_0x4c6288 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c6288) {
            ctx->pc = 0x4C62A0u;
            goto label_4c62a0;
        }
    }
    ctx->pc = 0x4C6290u;
    // 0x4c6290: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c6290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c6294: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c6294u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c6298: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4C6298u;
    {
        const bool branch_taken_0x4c6298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6298u;
        // 0x4c629c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6298) {
            ctx->pc = 0x4C62B0u;
            goto label_4c62b0;
        }
    }
    ctx->pc = 0x4C62A0u;
label_4c62a0:
    // 0x4c62a0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c62a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c62a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c62a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c62a8: 0x0  nop
    ctx->pc = 0x4c62a8u;
    // NOP
    // 0x4c62ac: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x4c62acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_4c62b0:
    // 0x4c62b0: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4C62B0u;
    SET_GPR_U32(ctx, 31, 0x4C62B8u);
    ctx->pc = 0x4C62B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C62B0u;
    // 0x4c62b4: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4C62B0u, 0x4C62B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C62B8u;
label_4c62b8:
    // 0x4c62b8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4c62b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4c62bc: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C62BCu;
    {
        const bool branch_taken_0x4c62bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C62C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C62BCu;
        // 0x4c62c0: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c62bc) {
            ctx->pc = 0x4C62D8u;
            goto label_4c62d8;
        }
    }
    ctx->pc = 0x4C62C4u;
    // 0x4c62c4: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4c62c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4c62c8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4c62c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4c62cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c62ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c62d0: 0x0  nop
    ctx->pc = 0x4c62d0u;
    // NOP
    // 0x4c62d4: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x4c62d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
label_4c62d8:
    // 0x4c62d8: 0xc178362  jal         func_5E0D88
    ctx->pc = 0x4C62D8u;
    SET_GPR_U32(ctx, 31, 0x4C62E0u);
    ctx->pc = 0x4C62DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C62D8u;
    // 0x4c62dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D88u, 0x4C62D8u, 0x4C62E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C62E0u;
label_4c62e0:
    // 0x4c62e0: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x4c62e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x4c62e4: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x4C62E4u;
    {
        const bool branch_taken_0x4c62e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c62e4) {
            ctx->pc = 0x4C62E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C62E4u;
            // 0x4c62e8: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C6364u;
            goto label_4c6364;
        }
    }
    ctx->pc = 0x4C62ECu;
    // 0x4c62ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4c62ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c62f0: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x4C62F0u;
    SET_GPR_U32(ctx, 31, 0x4C62F8u);
    ctx->pc = 0x4C62F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C62F0u;
    // 0x4c62f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x4C62F0u, 0x4C62F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C62F8u;
label_4c62f8:
    // 0x4c62f8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4c62f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c62fc: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4C62FCu;
    SET_GPR_U32(ctx, 31, 0x4C6304u);
    ctx->pc = 0x4C6300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C62FCu;
    // 0x4c6300: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4C62FCu, 0x4C6304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6304u;
label_4c6304:
    // 0x4c6304: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4c6304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4c6308: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C6308u;
    {
        const bool branch_taken_0x4c6308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4C630Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6308u;
        // 0x4c630c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6308) {
            ctx->pc = 0x4C6324u;
            goto label_4c6324;
        }
    }
    ctx->pc = 0x4C6310u;
    // 0x4c6310: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4C6310u;
    SET_GPR_U32(ctx, 31, 0x4C6318u);
    ctx->pc = 0x4C6314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6310u;
    // 0x4c6314: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4C6310u, 0x4C6318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6318u;
label_4c6318:
    // 0x4c6318: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x4c6318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4c631c: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C631Cu;
    {
        const bool branch_taken_0x4c631c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4c631c) {
            ctx->pc = 0x4C6344u;
            goto label_4c6344;
        }
    }
    ctx->pc = 0x4C6324u;
label_4c6324:
    // 0x4c6324: 0x8fa500dc  lw          $a1, 0xDC($sp)
    ctx->pc = 0x4c6324u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x4c6328: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x4c6328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4c632c: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x4c632cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x4c6330: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x4c6330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x4c6334: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4c6334u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4c6338: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4c6338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4c633c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4C633Cu;
    {
        const bool branch_taken_0x4c633c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C6340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C633Cu;
        // 0x4c6340: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c633c) {
            ctx->pc = 0x4C6360u;
            goto label_4c6360;
        }
    }
    ctx->pc = 0x4C6344u;
label_4c6344:
    // 0x4c6344: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x4C6344u;
    SET_GPR_U32(ctx, 31, 0x4C634Cu);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x4C6344u, 0x4C634Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C634Cu;
label_4c634c:
    // 0x4c634c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x4c634cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4c6350: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C6350u;
    {
        const bool branch_taken_0x4c6350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4c6350) {
            ctx->pc = 0x4C6354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C6350u;
            // 0x4c6354: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C6364u;
            goto label_4c6364;
        }
    }
    ctx->pc = 0x4C6358u;
    // 0x4c6358: 0x1000041b  b           . + 4 + (0x41B << 2)
    ctx->pc = 0x4C6358u;
    {
        const bool branch_taken_0x4c6358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C635Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6358u;
        // 0x4c635c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6358) {
            ctx->pc = 0x4C73C8u;
            goto label_4c73c8;
        }
    }
    ctx->pc = 0x4C6360u;
label_4c6360:
    // 0x4c6360: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x4c6360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_4c6364:
    // 0x4c6364: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4c6364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4c6368: 0x54400077  bnel        $v0, $zero, . + 4 + (0x77 << 2)
    ctx->pc = 0x4C6368u;
    {
        const bool branch_taken_0x4c6368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c6368) {
            ctx->pc = 0x4C636Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C6368u;
            // 0x4c636c: 0x92820010  lbu         $v0, 0x10($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C6548u;
            goto label_4c6548;
        }
    }
    ctx->pc = 0x4C6370u;
    // 0x4c6370: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4c6370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6374: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4C6374u;
    SET_GPR_U32(ctx, 31, 0x4C637Cu);
    ctx->pc = 0x4C6378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6374u;
    // 0x4c6378: 0x27a500c8  addiu       $a1, $sp, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4C6374u, 0x4C637Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C637Cu;
label_4c637c:
    // 0x4c637c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c637cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6380: 0xc185eaa  jal         func_617AA8
    ctx->pc = 0x4C6380u;
    SET_GPR_U32(ctx, 31, 0x4C6388u);
    ctx->pc = 0x4C6384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6380u;
    // 0x4c6384: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617AA8u, 0x4C6380u, 0x4C6388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6388u;
label_4c6388:
    // 0x4c6388: 0x54400056  bnel        $v0, $zero, . + 4 + (0x56 << 2)
    ctx->pc = 0x4C6388u;
    {
        const bool branch_taken_0x4c6388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c6388) {
            ctx->pc = 0x4C638Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C6388u;
            // 0x4c638c: 0x92820012  lbu         $v0, 0x12($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C64E4u;
            goto label_4c64e4;
        }
    }
    ctx->pc = 0x4C6390u;
    // 0x4c6390: 0x16a00003  bnez        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C6390u;
    {
        const bool branch_taken_0x4c6390 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C6394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6390u;
        // 0x4c6394: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6390) {
            ctx->pc = 0x4C63A0u;
            goto label_4c63a0;
        }
    }
    ctx->pc = 0x4C6398u;
    // 0x4c6398: 0x56020052  bnel        $s0, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x4C6398u;
    {
        const bool branch_taken_0x4c6398 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c6398) {
            ctx->pc = 0x4C639Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C6398u;
            // 0x4c639c: 0x92820012  lbu         $v0, 0x12($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C64E4u;
            goto label_4c64e4;
        }
    }
    ctx->pc = 0x4C63A0u;
label_4c63a0:
    // 0x4c63a0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4C63A0u;
    SET_GPR_U32(ctx, 31, 0x4C63A8u);
    ctx->pc = 0x4C63A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C63A0u;
    // 0x4c63a4: 0x92700001  lbu         $s0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4C63A0u, 0x4C63A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C63A8u;
label_4c63a8:
    // 0x4c63a8: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C63A8u;
    {
        const bool branch_taken_0x4c63a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c63a8) {
            ctx->pc = 0x4C63D0u;
            goto label_4c63d0;
        }
    }
    ctx->pc = 0x4C63B0u;
    // 0x4c63b0: 0xc16daf6  jal         func_5B6BD8
    ctx->pc = 0x4C63B0u;
    SET_GPR_U32(ctx, 31, 0x4C63B8u);
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x4C63B0u, 0x4C63B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C63B8u;
label_4c63b8:
    // 0x4c63b8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4C63B8u;
    {
        const bool branch_taken_0x4c63b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c63b8) {
            ctx->pc = 0x4C6400u;
            goto label_4c6400;
        }
    }
    ctx->pc = 0x4C63C0u;
    // 0x4c63c0: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x4C63C0u;
    SET_GPR_U32(ctx, 31, 0x4C63C8u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x4C63C0u, 0x4C63C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C63C8u;
label_4c63c8:
    // 0x4c63c8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4C63C8u;
    {
        const bool branch_taken_0x4c63c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c63c8) {
            ctx->pc = 0x4C6400u;
            goto label_4c6400;
        }
    }
    ctx->pc = 0x4C63D0u;
label_4c63d0:
    // 0x4c63d0: 0xc16daf6  jal         func_5B6BD8
    ctx->pc = 0x4C63D0u;
    SET_GPR_U32(ctx, 31, 0x4C63D8u);
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x4C63D0u, 0x4C63D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C63D8u;
label_4c63d8:
    // 0x4c63d8: 0x50400042  beql        $v0, $zero, . + 4 + (0x42 << 2)
    ctx->pc = 0x4C63D8u;
    {
        const bool branch_taken_0x4c63d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c63d8) {
            ctx->pc = 0x4C63DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C63D8u;
            // 0x4c63dc: 0x92820012  lbu         $v0, 0x12($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C64E4u;
            goto label_4c64e4;
        }
    }
    ctx->pc = 0x4C63E0u;
    // 0x4c63e0: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x4C63E0u;
    SET_GPR_U32(ctx, 31, 0x4C63E8u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x4C63E0u, 0x4C63E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C63E8u;
label_4c63e8:
    // 0x4c63e8: 0x5440003e  bnel        $v0, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x4C63E8u;
    {
        const bool branch_taken_0x4c63e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c63e8) {
            ctx->pc = 0x4C63ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C63E8u;
            // 0x4c63ec: 0x92820012  lbu         $v0, 0x12($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C64E4u;
            goto label_4c64e4;
        }
    }
    ctx->pc = 0x4C63F0u;
    // 0x4c63f0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4C63F0u;
    SET_GPR_U32(ctx, 31, 0x4C63F8u);
    ctx->pc = 0x4C63F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C63F0u;
    // 0x4c63f4: 0x92700001  lbu         $s0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4C63F0u, 0x4C63F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C63F8u;
label_4c63f8:
    // 0x4c63f8: 0x5602003a  bnel        $s0, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x4C63F8u;
    {
        const bool branch_taken_0x4c63f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c63f8) {
            ctx->pc = 0x4C63FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C63F8u;
            // 0x4c63fc: 0x92820012  lbu         $v0, 0x12($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C64E4u;
            goto label_4c64e4;
        }
    }
    ctx->pc = 0x4C6400u;
label_4c6400:
    // 0x4c6400: 0x12a00010  beqz        $s5, . + 4 + (0x10 << 2)
    ctx->pc = 0x4C6400u;
    {
        const bool branch_taken_0x4c6400 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C6404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6400u;
        // 0x4c6404: 0x24040037  addiu       $a0, $zero, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6400) {
            ctx->pc = 0x4C6444u;
            goto label_4c6444;
        }
    }
    ctx->pc = 0x4C6408u;
    // 0x4c6408: 0x8ea2031c  lw          $v0, 0x31C($s5)
    ctx->pc = 0x4c6408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 796)));
    // 0x4c640c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4c640cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4c6410: 0x1464000c  bne         $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x4C6410u;
    {
        const bool branch_taken_0x4c6410 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4C6414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6410u;
        // 0x4c6414: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6410) {
            ctx->pc = 0x4C6444u;
            goto label_4c6444;
        }
    }
    ctx->pc = 0x4C6418u;
    // 0x4c6418: 0x8e6301c8  lw          $v1, 0x1C8($s3)
    ctx->pc = 0x4c6418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    // 0x4c641c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c641cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c6420: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4c6420u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4c6424: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4c6424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6428: 0xa2620214  sb          $v0, 0x214($s3)
    ctx->pc = 0x4c6428u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c642c: 0xae63020c  sw          $v1, 0x20C($s3)
    ctx->pc = 0x4c642cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 524), GPR_U32(ctx, 3));
    // 0x4c6430: 0xc185eee  jal         func_617BB8
    ctx->pc = 0x4C6430u;
    SET_GPR_U32(ctx, 31, 0x4C6438u);
    ctx->pc = 0x4C6434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6430u;
    // 0x4c6434: 0xae630210  sw          $v1, 0x210($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 528), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617BB8u, 0x4C6430u, 0x4C6438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6438u;
label_4c6438:
    // 0x4c6438: 0xe6600208  swc1        $f0, 0x208($s3)
    ctx->pc = 0x4c6438u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 520), bits); }
    // 0x4c643c: 0x100003e2  b           . + 4 + (0x3E2 << 2)
    ctx->pc = 0x4C643Cu;
    {
        const bool branch_taken_0x4c643c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C6440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C643Cu;
        // 0x4c6440: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c643c) {
            ctx->pc = 0x4C73C8u;
            goto label_4c73c8;
        }
    }
    ctx->pc = 0x4C6444u;
label_4c6444:
    // 0x4c6444: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4C6444u;
    SET_GPR_U32(ctx, 31, 0x4C644Cu);
    ctx->pc = 0x4C6448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6444u;
    // 0x4c6448: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4C6444u, 0x4C644Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C644Cu;
label_4c644c:
    // 0x4c644c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c644cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6450: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4C6450u;
    SET_GPR_U32(ctx, 31, 0x4C6458u);
    ctx->pc = 0x4C6454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6450u;
    // 0x4c6454: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4C6450u, 0x4C6458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6458u;
label_4c6458:
    // 0x4c6458: 0xc16daf6  jal         func_5B6BD8
    ctx->pc = 0x4C6458u;
    SET_GPR_U32(ctx, 31, 0x4C6460u);
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x4C6458u, 0x4C6460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6460u;
label_4c6460:
    // 0x4c6460: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4C6460u;
    {
        const bool branch_taken_0x4c6460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C6464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6460u;
        // 0x4c6464: 0x8fa300c8  lw          $v1, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6460) {
            ctx->pc = 0x4C64A8u;
            goto label_4c64a8;
        }
    }
    ctx->pc = 0x4C6468u;
    // 0x4c6468: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4c6468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4c646c: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4C646Cu;
    {
        const bool branch_taken_0x4c646c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4c646c) {
            ctx->pc = 0x4C64A8u;
            goto label_4c64a8;
        }
    }
    ctx->pc = 0x4C6474u;
    // 0x4c6474: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x4C6474u;
    SET_GPR_U32(ctx, 31, 0x4C647Cu);
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x4C6474u, 0x4C647Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C647Cu;
label_4c647c:
    // 0x4c647c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4C647Cu;
    {
        const bool branch_taken_0x4c647c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C6480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C647Cu;
        // 0x4c6480: 0xc7a10044  lwc1        $f1, 0x44($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c647c) {
            ctx->pc = 0x4C64A8u;
            goto label_4c64a8;
        }
    }
    ctx->pc = 0x4C6484u;
    // 0x4c6484: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x4c6484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c6488: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c6488u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c648c: 0x0  nop
    ctx->pc = 0x4c648cu;
    // NOP
    // 0x4c6490: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4C6490u;
    {
        const bool branch_taken_0x4c6490 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c6490) {
            ctx->pc = 0x4C6494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C6490u;
            // 0x4c6494: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C64A8u;
            goto label_4c64a8;
        }
    }
    ctx->pc = 0x4C6498u;
    // 0x4c6498: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4C6498u;
    SET_GPR_U32(ctx, 31, 0x4C64A0u);
    ctx->pc = 0x4C649Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6498u;
    // 0x4c649c: 0x92700001  lbu         $s0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4C6498u, 0x4C64A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C64A0u;
label_4c64a0:
    // 0x4c64a0: 0x52020001  beql        $s0, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x4C64A0u;
    {
        const bool branch_taken_0x4c64a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4c64a0) {
            ctx->pc = 0x4C64A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C64A0u;
            // 0x4c64a4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C64A8u;
            goto label_4c64a8;
        }
    }
    ctx->pc = 0x4C64A8u;
label_4c64a8:
    // 0x4c64a8: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x4C64A8u;
    {
        const bool branch_taken_0x4c64a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C64ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C64A8u;
        // 0x4c64ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c64a8) {
            ctx->pc = 0x4C64E0u;
            goto label_4c64e0;
        }
    }
    ctx->pc = 0x4C64B0u;
    // 0x4c64b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4c64b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c64b4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4C64B4u;
    SET_GPR_U32(ctx, 31, 0x4C64BCu);
    ctx->pc = 0x4C64B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C64B4u;
    // 0x4c64b8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4C64B4u, 0x4C64BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C64BCu;
label_4c64bc:
    // 0x4c64bc: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x4c64bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4c64c0: 0x8e65031c  lw          $a1, 0x31C($s3)
    ctx->pc = 0x4c64c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4c64c4: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4c64c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4c64c8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x4c64c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c64cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c64ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c64d0: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4C64D0u;
    SET_GPR_U32(ctx, 31, 0x4C64D8u);
    ctx->pc = 0x4C64D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C64D0u;
    // 0x4c64d4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4C64D0u, 0x4C64D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C64D8u;
label_4c64d8:
    // 0x4c64d8: 0x100003bb  b           . + 4 + (0x3BB << 2)
    ctx->pc = 0x4C64D8u;
    {
        const bool branch_taken_0x4c64d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C64DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C64D8u;
        // 0x4c64dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c64d8) {
            ctx->pc = 0x4C73C8u;
            goto label_4c73c8;
        }
    }
    ctx->pc = 0x4C64E0u;
label_4c64e0:
    // 0x4c64e0: 0x92820012  lbu         $v0, 0x12($s4)
    ctx->pc = 0x4c64e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
label_4c64e4:
    // 0x4c64e4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4c64e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4c64e8: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x4c64e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4c64ec: 0x1c600015  bgtz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x4C64ECu;
    {
        const bool branch_taken_0x4c64ec = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x4C64F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C64ECu;
        // 0x4c64f0: 0xa2820012  sb          $v0, 0x12($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 18), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c64ec) {
            ctx->pc = 0x4C6544u;
            goto label_4c6544;
        }
    }
    ctx->pc = 0x4C64F4u;
    // 0x4c64f4: 0x86620ba0  lh          $v0, 0xBA0($s3)
    ctx->pc = 0x4c64f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2976)));
    // 0x4c64f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4c64f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c64fc: 0x3c013d70  lui         $at, 0x3D70
    ctx->pc = 0x4c64fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15728 << 16));
    // 0x4c6500: 0x3421f0f2  ori         $at, $at, 0xF0F2
    ctx->pc = 0x4c6500u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61682);
    // 0x4c6504: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c6504u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c6508: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4c6508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c650c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4c650cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c6510: 0x0  nop
    ctx->pc = 0x4c6510u;
    // NOP
    // 0x4c6514: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4c6514u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4c6518: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4c6518u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4c651c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c651cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c6520: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4c6520u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4c6524: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4c6524u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4c6528: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4c6528u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4c652c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4c652cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4c6530: 0xc184018  jal         func_610060
    ctx->pc = 0x4C6530u;
    SET_GPR_U32(ctx, 31, 0x4C6538u);
    ctx->pc = 0x4C6534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6530u;
    // 0x4c6534: 0xa2820012  sb          $v0, 0x12($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 18), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610060u, 0x4C6530u, 0x4C6538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6538u;
label_4c6538:
    // 0x4c6538: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4c6538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4c653c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x4c653cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4c6540: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x4c6540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
label_4c6544:
    // 0x4c6544: 0x92820010  lbu         $v0, 0x10($s4)
    ctx->pc = 0x4c6544u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 16)));
label_4c6548:
    // 0x4c6548: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4c6548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4c654c: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x4c654cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4c6550: 0x1c60016b  bgtz        $v1, . + 4 + (0x16B << 2)
    ctx->pc = 0x4C6550u;
    {
        const bool branch_taken_0x4c6550 = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x4C6554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6550u;
        // 0x4c6554: 0xa2820010  sb          $v0, 0x10($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6550) {
            ctx->pc = 0x4C6B00u;
            goto label_4c6b00;
        }
    }
    ctx->pc = 0x4C6558u;
    // 0x4c6558: 0xc16da28  jal         func_5B68A0
    ctx->pc = 0x4C6558u;
    SET_GPR_U32(ctx, 31, 0x4C6560u);
    ctx->pc = 0x5B68A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B68A0u, 0x4C6558u, 0x4C6560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6560u;
label_4c6560:
    // 0x4c6560: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4C6560u;
    {
        const bool branch_taken_0x4c6560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c6560) {
            ctx->pc = 0x4C6590u;
            goto label_4c6590;
        }
    }
    ctx->pc = 0x4C6568u;
    // 0x4c6568: 0x92820018  lbu         $v0, 0x18($s4)
    ctx->pc = 0x4c6568u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x4c656c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C656Cu;
    {
        const bool branch_taken_0x4c656c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C6570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C656Cu;
        // 0x4c6570: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c656c) {
            ctx->pc = 0x4C6590u;
            goto label_4c6590;
        }
    }
    ctx->pc = 0x4C6574u;
    // 0x4c6574: 0xc1315ba  jal         func_4C56E8
    ctx->pc = 0x4C6574u;
    SET_GPR_U32(ctx, 31, 0x4C657Cu);
    ctx->pc = 0x4C6578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6574u;
    // 0x4c6578: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C56E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C56E8u, 0x4C6574u, 0x4C657Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C657Cu;
label_4c657c:
    // 0x4c657c: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x4c657cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x4c6580: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c6580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c6584: 0x8fa300e0  lw          $v1, 0xE0($sp)
    ctx->pc = 0x4c6584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4c6588: 0x10620390  beq         $v1, $v0, . + 4 + (0x390 << 2)
    ctx->pc = 0x4C6588u;
    {
        const bool branch_taken_0x4c6588 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C658Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6588u;
        // 0x4c658c: 0x7bb00180  lq          $s0, 0x180($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6588) {
            ctx->pc = 0x4C73CCu;
            goto label_4c73cc;
        }
    }
    ctx->pc = 0x4C6590u;
label_4c6590:
    // 0x4c6590: 0x52a00011  beql        $s5, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x4C6590u;
    {
        const bool branch_taken_0x4c6590 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c6590) {
            ctx->pc = 0x4C6594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C6590u;
            // 0x4c6594: 0x86620ba0  lh          $v0, 0xBA0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2976)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C65D8u;
            goto label_4c65d8;
        }
    }
    ctx->pc = 0x4C6598u;
    // 0x4c6598: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x4c6598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x4c659c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4c659cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x4c65a0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4c65a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4c65a4: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x4C65A4u;
    {
        const bool branch_taken_0x4c65a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c65a4) {
            ctx->pc = 0x4C65A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C65A4u;
            // 0x4c65a8: 0x86620ba0  lh          $v0, 0xBA0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2976)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C65D8u;
            goto label_4c65d8;
        }
    }
    ctx->pc = 0x4C65ACu;
    // 0x4c65ac: 0x96620b9a  lhu         $v0, 0xB9A($s3)
    ctx->pc = 0x4c65acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2970)));
    // 0x4c65b0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4c65b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4c65b4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x4c65b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4c65b8: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x4c65b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x4c65bc: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x4c65bcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x4c65c0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4c65c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4c65c4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x4c65c4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x4c65c8: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x4c65c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4c65cc: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x4c65ccu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x4c65d0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4C65D0u;
    {
        const bool branch_taken_0x4c65d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C65D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C65D0u;
        // 0x4c65d4: 0xa2830010  sb          $v1, 0x10($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 16), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c65d0) {
            ctx->pc = 0x4C65FCu;
            goto label_4c65fc;
        }
    }
    ctx->pc = 0x4C65D8u;
label_4c65d8:
    // 0x4c65d8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x4c65d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4c65dc: 0x86630b9a  lh          $v1, 0xB9A($s3)
    ctx->pc = 0x4c65dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2970)));
    // 0x4c65e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4c65e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4c65e4: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x4c65e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x4c65e8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4c65e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4c65ec: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x4c65ecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x4c65f0: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x4c65f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4c65f4: 0x52903  sra         $a1, $a1, 4
    ctx->pc = 0x4c65f4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 4));
    // 0x4c65f8: 0xa2850010  sb          $a1, 0x10($s4)
    ctx->pc = 0x4c65f8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 16), (uint8_t)GPR_U32(ctx, 5));
label_4c65fc:
    // 0x4c65fc: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x4c65fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4c6600: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4c6600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6604: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C6604u;
    SET_GPR_U32(ctx, 31, 0x4C660Cu);
    ctx->pc = 0x4C6608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6604u;
    // 0x4c6608: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C6604u, 0x4C660Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C660Cu;
label_4c660c:
    // 0x4c660c: 0xc7ac0044  lwc1        $f12, 0x44($sp)
    ctx->pc = 0x4c660cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c6610: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C6610u;
    SET_GPR_U32(ctx, 31, 0x4C6618u);
    ctx->pc = 0x4C6614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6610u;
    // 0x4c6614: 0xc7ad0040  lwc1        $f13, 0x40($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C6610u, 0x4C6618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6618u;
label_4c6618:
    // 0x4c6618: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x4c6618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x4c661c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4c661cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6620: 0x92650002  lbu         $a1, 0x2($s3)
    ctx->pc = 0x4c6620u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x4c6624: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4c6624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4c6628: 0x8c86000c  lw          $a2, 0xC($a0)
    ctx->pc = 0x4c6628u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x4c662c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x4c662cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x4c6630: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x4c6630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x4c6634: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4c6634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4c6638: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4C6638u;
    {
        const bool branch_taken_0x4c6638 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6638u;
        // 0x4c663c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6638) {
            ctx->pc = 0x4C666Cu;
            goto label_4c666c;
        }
    }
    ctx->pc = 0x4C6640u;
    // 0x4c6640: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x4c6640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4c6644: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x4c6644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x4c6648: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4c6648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4c664c: 0x10640007  beq         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C664Cu;
    {
        const bool branch_taken_0x4c664c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4C6650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C664Cu;
        // 0x4c6650: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c664c) {
            ctx->pc = 0x4C666Cu;
            goto label_4c666c;
        }
    }
    ctx->pc = 0x4C6654u;
    // 0x4c6654: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x4c6654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4c6658: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x4c6658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x4c665c: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x4c665cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4c6660: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4c6660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4c6664: 0x14640012  bne         $v1, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4C6664u;
    {
        const bool branch_taken_0x4c6664 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4C6668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6664u;
        // 0x4c6668: 0x267601b0  addiu       $s6, $s3, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6664) {
            ctx->pc = 0x4C66B0u;
            goto label_4c66b0;
        }
    }
    ctx->pc = 0x4C666Cu;
label_4c666c:
    // 0x4c666c: 0x266201b0  addiu       $v0, $s3, 0x1B0
    ctx->pc = 0x4c666cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x4c6670: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4c6670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c6674: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x4c6674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c6678: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4c6678u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c667c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4c667cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c6680: 0x0  nop
    ctx->pc = 0x4c6680u;
    // NOP
    // 0x4c6684: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4C6684u;
    {
        const bool branch_taken_0x4c6684 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C6688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6684u;
        // 0x4c6688: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6684) {
            ctx->pc = 0x4C66B0u;
            goto label_4c66b0;
        }
    }
    ctx->pc = 0x4C668Cu;
    // 0x4c668c: 0xc6400024  lwc1        $f0, 0x24($s2)
    ctx->pc = 0x4c668cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c6690: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x4c6690u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x4c6694: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4c6694u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4c6698: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c6698u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c669c: 0xc642001c  lwc1        $f2, 0x1C($s2)
    ctx->pc = 0x4c669cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4c66a0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4c66a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4c66a4: 0x8fb100c0  lw          $s1, 0xC0($sp)
    ctx->pc = 0x4c66a4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4c66a8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x4C66A8u;
    {
        const bool branch_taken_0x4c66a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C66ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C66A8u;
        // 0x4c66ac: 0x46001528  max.s       $f20, $f2, $f0 (Delay Slot)
        ctx->f[20] = std::max(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c66a8) {
            ctx->pc = 0x4C6738u;
            goto label_4c6738;
        }
    }
    ctx->pc = 0x4C66B0u;
label_4c66b0:
    // 0x4c66b0: 0xc6c00004  lwc1        $f0, 0x4($s6)
    ctx->pc = 0x4c66b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c66b4: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x4c66b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c66b8: 0x0  nop
    ctx->pc = 0x4c66b8u;
    // NOP
    // 0x4c66bc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4C66BCu;
    {
        const bool branch_taken_0x4c66bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C66C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C66BCu;
        // 0x4c66c0: 0xc6400024  lwc1        $f0, 0x24($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c66bc) {
            ctx->pc = 0x4C66D8u;
            goto label_4c66d8;
        }
    }
    ctx->pc = 0x4C66C4u;
    // 0x4c66c4: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x4c66c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x4c66c8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4c66c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4c66cc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c66ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c66d0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4C66D0u;
    {
        const bool branch_taken_0x4c66d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C66D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C66D0u;
        // 0x4c66d4: 0xc641001c  lwc1        $f1, 0x1C($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c66d0) {
            ctx->pc = 0x4C66E8u;
            goto label_4c66e8;
        }
    }
    ctx->pc = 0x4C66D8u;
label_4c66d8:
    // 0x4c66d8: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x4c66d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x4c66dc: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4c66dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4c66e0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c66e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c66e4: 0xc641001c  lwc1        $f1, 0x1C($s2)
    ctx->pc = 0x4c66e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4c66e8:
    // 0x4c66e8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4c66e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4c66ec: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x4c66ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4c66f0: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x4c66f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x4c66f4: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x4c66f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x4c66f8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4C66F8u;
    {
        const bool branch_taken_0x4c66f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C66FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C66F8u;
        // 0x4c66fc: 0x46000d28  max.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = std::max(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c66f8) {
            ctx->pc = 0x4C6734u;
            goto label_4c6734;
        }
    }
    ctx->pc = 0x4C6700u;
    // 0x4c6700: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C6700u;
    SET_GPR_U32(ctx, 31, 0x4C6708u);
    ctx->pc = 0x4C6704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6700u;
    // 0x4c6704: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C6700u, 0x4C6708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6708u;
label_4c6708:
    // 0x4c6708: 0x3c030047  lui         $v1, 0x47
    ctx->pc = 0x4c6708u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)71 << 16));
    // 0x4c670c: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x4c670cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x4c6710: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c6710u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c6714: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C6714u;
    {
        const bool branch_taken_0x4c6714 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c6714) {
            ctx->pc = 0x4C6718u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C6714u;
            // 0x4c6718: 0x8fb100c0  lw          $s1, 0xC0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C6738u;
            goto label_4c6738;
        }
    }
    ctx->pc = 0x4C671Cu;
    // 0x4c671c: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x4c671cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4c6720: 0x3c0200c0  lui         $v0, 0xC0
    ctx->pc = 0x4c6720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
    // 0x4c6724: 0x3c110080  lui         $s1, 0x80
    ctx->pc = 0x4c6724u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)128 << 16));
    // 0x4c6728: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4c6728u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4c672c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4C672Cu;
    {
        const bool branch_taken_0x4c672c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C6730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C672Cu;
        // 0x4c6730: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c672c) {
            ctx->pc = 0x4C6738u;
            goto label_4c6738;
        }
    }
    ctx->pc = 0x4C6734u;
label_4c6734:
    // 0x4c6734: 0x8fb100c0  lw          $s1, 0xC0($sp)
    ctx->pc = 0x4c6734u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_4c6738:
    // 0x4c6738: 0x12a00055  beqz        $s5, . + 4 + (0x55 << 2)
    ctx->pc = 0x4C6738u;
    {
        const bool branch_taken_0x4c6738 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c6738) {
            ctx->pc = 0x4C6890u;
            goto label_4c6890;
        }
    }
    ctx->pc = 0x4C6740u;
    // 0x4c6740: 0xc6400024  lwc1        $f0, 0x24($s2)
    ctx->pc = 0x4c6740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c6744: 0xc6a101d4  lwc1        $f1, 0x1D4($s5)
    ctx->pc = 0x4c6744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c6748: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x4c6748u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x4c674c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4c674cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4c6750: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c6750u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c6754: 0x46000146  mov.s       $f5, $f0
    ctx->pc = 0x4c6754u;
    ctx->f[5] = FPU_MOV_S(ctx->f[0]);
    // 0x4c6758: 0x0  nop
    ctx->pc = 0x4c6758u;
    // NOP
    // 0x4c675c: 0x0  nop
    ctx->pc = 0x4c675cu;
    // NOP
    // 0x4c6760: 0x460100c3  div.s       $f3, $f0, $f1
    ctx->pc = 0x4c6760u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[3] = ctx->f[0] / ctx->f[1];
    // 0x4c6764: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x4c6764u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c6768: 0x0  nop
    ctx->pc = 0x4c6768u;
    // NOP
    // 0x4c676c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4C676Cu;
    {
        const bool branch_taken_0x4c676c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C6770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C676Cu;
        // 0x4c6770: 0x46000906  mov.s       $f4, $f1 (Delay Slot)
        ctx->f[4] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c676c) {
            ctx->pc = 0x4C678Cu;
            goto label_4c678c;
        }
    }
    ctx->pc = 0x4C6774u;
    // 0x4c6774: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x4c6774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c6778: 0xc6c00004  lwc1        $f0, 0x4($s6)
    ctx->pc = 0x4c6778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c677c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4c677cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c6780: 0x0  nop
    ctx->pc = 0x4c6780u;
    // NOP
    // 0x4c6784: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4C6784u;
    {
        const bool branch_taken_0x4c6784 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c6784) {
            ctx->pc = 0x4C6788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C6784u;
            // 0x4c6788: 0x4603a502  mul.s       $f20, $f20, $f3 (Delay Slot)
            ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C678Cu;
            goto label_4c678c;
        }
    }
    ctx->pc = 0x4C678Cu;
label_4c678c:
    // 0x4c678c: 0x12a00040  beqz        $s5, . + 4 + (0x40 << 2)
    ctx->pc = 0x4C678Cu;
    {
        const bool branch_taken_0x4c678c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C6790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C678Cu;
        // 0x4c6790: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c678c) {
            ctx->pc = 0x4C6890u;
            goto label_4c6890;
        }
    }
    ctx->pc = 0x4C6794u;
    // 0x4c6794: 0x8ea2000c  lw          $v0, 0xC($s5)
    ctx->pc = 0x4c6794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x4c6798: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4c6798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4c679c: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x4C679Cu;
    {
        const bool branch_taken_0x4c679c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4c679c) {
            ctx->pc = 0x4C67DCu;
            goto label_4c67dc;
        }
    }
    ctx->pc = 0x4C67A4u;
    // 0x4c67a4: 0x92a20b30  lbu         $v0, 0xB30($s5)
    ctx->pc = 0x4c67a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 2864)));
    // 0x4c67a8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4C67A8u;
    {
        const bool branch_taken_0x4c67a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C67ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C67A8u;
        // 0x4c67ac: 0xc7a10030  lwc1        $f1, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c67a8) {
            ctx->pc = 0x4C67DCu;
            goto label_4c67dc;
        }
    }
    ctx->pc = 0x4C67B0u;
    // 0x4c67b0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4c67b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4c67b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c67b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c67b8: 0xc7a20034  lwc1        $f2, 0x34($sp)
    ctx->pc = 0x4c67b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4c67bc: 0xc7a300c4  lwc1        $f3, 0xC4($sp)
    ctx->pc = 0x4c67bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4c67c0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x4c67c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4c67c4: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x4c67c4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x4c67c8: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x4c67c8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x4c67cc: 0xe7a10030  swc1        $f1, 0x30($sp)
    ctx->pc = 0x4c67ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4c67d0: 0xe7a20034  swc1        $f2, 0x34($sp)
    ctx->pc = 0x4c67d0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x4c67d4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x4C67D4u;
    {
        const bool branch_taken_0x4c67d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C67D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C67D4u;
        // 0x4c67d8: 0xe7a300c4  swc1        $f3, 0xC4($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c67d4) {
            ctx->pc = 0x4C6864u;
            goto label_4c6864;
        }
    }
    ctx->pc = 0x4C67DCu;
label_4c67dc:
    // 0x4c67dc: 0x12a0002c  beqz        $s5, . + 4 + (0x2C << 2)
    ctx->pc = 0x4C67DCu;
    {
        const bool branch_taken_0x4c67dc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c67dc) {
            ctx->pc = 0x4C6890u;
            goto label_4c6890;
        }
    }
    ctx->pc = 0x4C67E4u;
    // 0x4c67e4: 0x46052034  c.lt.s      $f4, $f5
    ctx->pc = 0x4c67e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c67e8: 0x0  nop
    ctx->pc = 0x4c67e8u;
    // NOP
    // 0x4c67ec: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x4C67ECu;
    {
        const bool branch_taken_0x4c67ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c67ec) {
            ctx->pc = 0x4C6864u;
            goto label_4c6864;
        }
    }
    ctx->pc = 0x4C67F4u;
    // 0x4c67f4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4c67f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c67f8: 0x0  nop
    ctx->pc = 0x4c67f8u;
    // NOP
    // 0x4c67fc: 0x46002032  c.eq.s      $f4, $f0
    ctx->pc = 0x4c67fcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c6800: 0x0  nop
    ctx->pc = 0x4c6800u;
    // NOP
    // 0x4c6804: 0x45010019  bc1t        . + 4 + (0x19 << 2)
    ctx->pc = 0x4C6804u;
    {
        const bool branch_taken_0x4c6804 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C6808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6804u;
        // 0x4c6808: 0xc7a30030  lwc1        $f3, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6804) {
            ctx->pc = 0x4C686Cu;
            goto label_4c686c;
        }
    }
    ctx->pc = 0x4C680Cu;
    // 0x4c680c: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x4c680cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x4c6810: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4c6810u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4c6814: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c6814u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c6818: 0x0  nop
    ctx->pc = 0x4c6818u;
    // NOP
    // 0x4c681c: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x4c681cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x4c6820: 0xc7a20034  lwc1        $f2, 0x34($sp)
    ctx->pc = 0x4c6820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4c6824: 0xc7a100c4  lwc1        $f1, 0xC4($sp)
    ctx->pc = 0x4c6824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c6828: 0x0  nop
    ctx->pc = 0x4c6828u;
    // NOP
    // 0x4c682c: 0x0  nop
    ctx->pc = 0x4c682cu;
    // NOP
    // 0x4c6830: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x4c6830u;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[4];
    // 0x4c6834: 0x0  nop
    ctx->pc = 0x4c6834u;
    // NOP
    // 0x4c6838: 0x0  nop
    ctx->pc = 0x4c6838u;
    // NOP
    // 0x4c683c: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4c683cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4c6840: 0x0  nop
    ctx->pc = 0x4c6840u;
    // NOP
    // 0x4c6844: 0x0  nop
    ctx->pc = 0x4c6844u;
    // NOP
    // 0x4c6848: 0x460018c3  div.s       $f3, $f3, $f0
    ctx->pc = 0x4c6848u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[3] = ctx->f[3] / ctx->f[0];
    // 0x4c684c: 0x0  nop
    ctx->pc = 0x4c684cu;
    // NOP
    // 0x4c6850: 0x0  nop
    ctx->pc = 0x4c6850u;
    // NOP
    // 0x4c6854: 0x46001083  div.s       $f2, $f2, $f0
    ctx->pc = 0x4c6854u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[2] = ctx->f[2] / ctx->f[0];
    // 0x4c6858: 0xe7a100c4  swc1        $f1, 0xC4($sp)
    ctx->pc = 0x4c6858u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x4c685c: 0xe7a30030  swc1        $f3, 0x30($sp)
    ctx->pc = 0x4c685cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4c6860: 0xe7a20034  swc1        $f2, 0x34($sp)
    ctx->pc = 0x4c6860u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
label_4c6864:
    // 0x4c6864: 0x12a0000a  beqz        $s5, . + 4 + (0xA << 2)
    ctx->pc = 0x4C6864u;
    {
        const bool branch_taken_0x4c6864 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c6864) {
            ctx->pc = 0x4C6890u;
            goto label_4c6890;
        }
    }
    ctx->pc = 0x4C686Cu;
label_4c686c:
    // 0x4c686c: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x4c686cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x4c6870: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4c6870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x4c6874: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4c6874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4c6878: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C6878u;
    {
        const bool branch_taken_0x4c6878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c6878) {
            ctx->pc = 0x4C6890u;
            goto label_4c6890;
        }
    }
    ctx->pc = 0x4C6880u;
label_4c6880:
    // 0x4c6880: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x4c6880u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x4c6884: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4c6884u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4c6888: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4C6888u;
    {
        const bool branch_taken_0x4c6888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6888u;
        // 0x4c688c: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6888) {
            ctx->pc = 0x4C68E8u;
            goto label_4c68e8;
        }
    }
    ctx->pc = 0x4C6890u;
label_4c6890:
    // 0x4c6890: 0xc186728  jal         func_619CA0
    ctx->pc = 0x4C6890u;
    SET_GPR_U32(ctx, 31, 0x4C6898u);
    ctx->pc = 0x4C6894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6890u;
    // 0x4c6894: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x4C6890u, 0x4C6898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6898u;
label_4c6898:
    // 0x4c6898: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4c6898u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c689c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c689cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c68a0: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C68A0u;
    {
        const bool branch_taken_0x4c68a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4c68a0) {
            ctx->pc = 0x4C68C0u;
            goto label_4c68c0;
        }
    }
    ctx->pc = 0x4C68A8u;
    // 0x4c68a8: 0x1060fff5  beqz        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x4C68A8u;
    {
        const bool branch_taken_0x4c68a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C68ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C68A8u;
        // 0x4c68ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c68a8) {
            ctx->pc = 0x4C6880u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4c6880;
        }
    }
    ctx->pc = 0x4C68B0u;
    // 0x4c68b0: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C68B0u;
    {
        const bool branch_taken_0x4c68b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C68B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C68B0u;
        // 0x4c68b4: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c68b0) {
            ctx->pc = 0x4C68D0u;
            goto label_4c68d0;
        }
    }
    ctx->pc = 0x4C68B8u;
    // 0x4c68b8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4C68B8u;
    {
        const bool branch_taken_0x4c68b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c68b8) {
            ctx->pc = 0x4C68E0u;
            goto label_4c68e0;
        }
    }
    ctx->pc = 0x4C68C0u;
label_4c68c0:
    // 0x4c68c0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4c68c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4c68c4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4c68c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4c68c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4C68C8u;
    {
        const bool branch_taken_0x4c68c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C68CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C68C8u;
        // 0x4c68cc: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c68c8) {
            ctx->pc = 0x4C68E8u;
            goto label_4c68e8;
        }
    }
    ctx->pc = 0x4C68D0u;
label_4c68d0:
    // 0x4c68d0: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4c68d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4c68d4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4c68d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4c68d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4C68D8u;
    {
        const bool branch_taken_0x4c68d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c68d8) {
            ctx->pc = 0x4C68E8u;
            goto label_4c68e8;
        }
    }
    ctx->pc = 0x4C68E0u;
label_4c68e0:
    // 0x4c68e0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c68e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c68e4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4c68e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_4c68e8:
    // 0x4c68e8: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x4c68e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c68ec: 0xc7a200c4  lwc1        $f2, 0xC4($sp)
    ctx->pc = 0x4c68ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4c68f0: 0x0  nop
    ctx->pc = 0x4c68f0u;
    // NOP
    // 0x4c68f4: 0x0  nop
    ctx->pc = 0x4c68f4u;
    // NOP
    // 0x4c68f8: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x4c68f8u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[3];
    // 0x4c68fc: 0x0  nop
    ctx->pc = 0x4c68fcu;
    // NOP
    // 0x4c6900: 0x0  nop
    ctx->pc = 0x4c6900u;
    // NOP
    // 0x4c6904: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x4c6904u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[3];
    // 0x4c6908: 0x0  nop
    ctx->pc = 0x4c6908u;
    // NOP
    // 0x4c690c: 0x0  nop
    ctx->pc = 0x4c690cu;
    // NOP
    // 0x4c6910: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x4c6910u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[2] = ctx->f[2] / ctx->f[3];
    // 0x4c6914: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x4c6914u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4c6918: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x4c6918u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x4c691c: 0x12a00008  beqz        $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C691Cu;
    {
        const bool branch_taken_0x4c691c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C6920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C691Cu;
        // 0x4c6920: 0xe7a200c4  swc1        $f2, 0xC4($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c691c) {
            ctx->pc = 0x4C6940u;
            goto label_4c6940;
        }
    }
    ctx->pc = 0x4C6924u;
    // 0x4c6924: 0x8ea2031c  lw          $v0, 0x31C($s5)
    ctx->pc = 0x4c6924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 796)));
    // 0x4c6928: 0x24030035  addiu       $v1, $zero, 0x35
    ctx->pc = 0x4c6928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x4c692c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4c692cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4c6930: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x4C6930u;
    {
        const bool branch_taken_0x4c6930 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4C6934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6930u;
        // 0x4c6934: 0x24020037  addiu       $v0, $zero, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6930) {
            ctx->pc = 0x4C6964u;
            goto label_4c6964;
        }
    }
    ctx->pc = 0x4C6938u;
    // 0x4c6938: 0x5082000b  beql        $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4C6938u;
    {
        const bool branch_taken_0x4c6938 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x4c6938) {
            ctx->pc = 0x4C693Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C6938u;
            // 0x4c693c: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C6968u;
            goto label_4c6968;
        }
    }
    ctx->pc = 0x4C6940u;
label_4c6940:
    // 0x4c6940: 0xc16dab2  jal         func_5B6AC8
    ctx->pc = 0x4C6940u;
    SET_GPR_U32(ctx, 31, 0x4C6948u);
    ctx->pc = 0x5B6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6AC8u, 0x4C6940u, 0x4C6948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6948u;
label_4c6948:
    // 0x4c6948: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C6948u;
    {
        const bool branch_taken_0x4c6948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6948u;
        // 0x4c694c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6948) {
            ctx->pc = 0x4C6970u;
            goto label_4c6970;
        }
    }
    ctx->pc = 0x4C6950u;
    // 0x4c6950: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4C6950u;
    SET_GPR_U32(ctx, 31, 0x4C6958u);
    ctx->pc = 0x4C6954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6950u;
    // 0x4c6954: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4C6950u, 0x4C6958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6958u;
label_4c6958:
    // 0x4c6958: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4c6958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4c695c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C695Cu;
    {
        const bool branch_taken_0x4c695c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C6960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C695Cu;
        // 0x4c6960: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c695c) {
            ctx->pc = 0x4C6974u;
            goto label_4c6974;
        }
    }
    ctx->pc = 0x4C6964u;
label_4c6964:
    // 0x4c6964: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x4c6964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
label_4c6968:
    // 0x4c6968: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x4c6968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x4c696c: 0xafa000c4  sw          $zero, 0xC4($sp)
    ctx->pc = 0x4c696cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
label_4c6970:
    // 0x4c6970: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x4c6970u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4c6974:
    // 0x4c6974: 0xc7ad00c4  lwc1        $f13, 0xC4($sp)
    ctx->pc = 0x4c6974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4c6978: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4c6978u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c697c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4c697cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6980: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4c6980u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4c6984: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x4c6984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4c6988: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4c6988u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c698c: 0xc18a83a  jal         func_62A0E8
    ctx->pc = 0x4C698Cu;
    SET_GPR_U32(ctx, 31, 0x4C6994u);
    ctx->pc = 0x4C6990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C698Cu;
    // 0x4c6990: 0x4600ab86  mov.s       $f14, $f21 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62A0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62A0E8u, 0x4C698Cu, 0x4C6994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6994u;
label_4c6994:
    // 0x4c6994: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x4c6994u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6998: 0x12a00028  beqz        $s5, . + 4 + (0x28 << 2)
    ctx->pc = 0x4C6998u;
    {
        const bool branch_taken_0x4c6998 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6998u;
        // 0x4c699c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6998) {
            ctx->pc = 0x4C6A3Cu;
            goto label_4c6a3c;
        }
    }
    ctx->pc = 0x4C69A0u;
    // 0x4c69a0: 0xc6c10004  lwc1        $f1, 0x4($s6)
    ctx->pc = 0x4c69a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c69a4: 0xc6a001b4  lwc1        $f0, 0x1B4($s5)
    ctx->pc = 0x4c69a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c69a8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c69a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c69ac: 0x0  nop
    ctx->pc = 0x4c69acu;
    // NOP
    // 0x4c69b0: 0x45000022  bc1f        . + 4 + (0x22 << 2)
    ctx->pc = 0x4C69B0u;
    {
        const bool branch_taken_0x4c69b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C69B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C69B0u;
        // 0x4c69b4: 0x8fa200c0  lw          $v0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c69b0) {
            ctx->pc = 0x4C6A3Cu;
            goto label_4c6a3c;
        }
    }
    ctx->pc = 0x4C69B8u;
    // 0x4c69b8: 0x3c04ffc0  lui         $a0, 0xFFC0
    ctx->pc = 0x4c69b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65472 << 16));
    // 0x4c69bc: 0x3c030043  lui         $v1, 0x43
    ctx->pc = 0x4c69bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)67 << 16));
    // 0x4c69c0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4c69c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4c69c4: 0x34638e39  ori         $v1, $v1, 0x8E39
    ctx->pc = 0x4c69c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36409);
    // 0x4c69c8: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x4c69c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4c69cc: 0x5460000d  bnel        $v1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x4C69CCu;
    {
        const bool branch_taken_0x4c69cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c69cc) {
            ctx->pc = 0x4C69D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C69CCu;
            // 0x4c69d0: 0x8fa300c0  lw          $v1, 0xC0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C6A04u;
            goto label_4c6a04;
        }
    }
    ctx->pc = 0x4C69D4u;
    // 0x4c69d4: 0x3c02007c  lui         $v0, 0x7C
    ctx->pc = 0x4c69d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)124 << 16));
    // 0x4c69d8: 0x344271c6  ori         $v0, $v0, 0x71C6
    ctx->pc = 0x4c69d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29126);
    // 0x4c69dc: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x4c69dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x4c69e0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C69E0u;
    {
        const bool branch_taken_0x4c69e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C69E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C69E0u;
        // 0x4c69e4: 0x3c0200c0  lui         $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c69e0) {
            ctx->pc = 0x4C6A00u;
            goto label_4c6a00;
        }
    }
    ctx->pc = 0x4C69E8u;
    // 0x4c69e8: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x4c69e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x4c69ec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C69ECu;
    {
        const bool branch_taken_0x4c69ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C69F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C69ECu;
        // 0x4c69f0: 0x8fa300c0  lw          $v1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c69ec) {
            ctx->pc = 0x4C6A04u;
            goto label_4c6a04;
        }
    }
    ctx->pc = 0x4C69F4u;
    // 0x4c69f4: 0x3c07007c  lui         $a3, 0x7C
    ctx->pc = 0x4c69f4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)124 << 16));
    // 0x4c69f8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4C69F8u;
    {
        const bool branch_taken_0x4c69f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C69FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C69F8u;
        // 0x4c69fc: 0x34e771c7  ori         $a3, $a3, 0x71C7 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)29127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c69f8) {
            ctx->pc = 0x4C6A3Cu;
            goto label_4c6a3c;
        }
    }
    ctx->pc = 0x4C6A00u;
label_4c6a00:
    // 0x4c6a00: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x4c6a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_4c6a04:
    // 0x4c6a04: 0x3c02ffbf  lui         $v0, 0xFFBF
    ctx->pc = 0x4c6a04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65471 << 16));
    // 0x4c6a08: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4c6a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4c6a0c: 0x3c0400bc  lui         $a0, 0xBC
    ctx->pc = 0x4c6a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)188 << 16));
    // 0x4c6a10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4c6a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4c6a14: 0x348471c6  ori         $a0, $a0, 0x71C6
    ctx->pc = 0x4c6a14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29126);
    // 0x4c6a18: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x4c6a18u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x4c6a1c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C6A1Cu;
    {
        const bool branch_taken_0x4c6a1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C6A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6A1Cu;
        // 0x4c6a20: 0x3c030003  lui         $v1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6a1c) {
            ctx->pc = 0x4C6A3Cu;
            goto label_4c6a3c;
        }
    }
    ctx->pc = 0x4C6A24u;
    // 0x4c6a24: 0x3c02fffc  lui         $v0, 0xFFFC
    ctx->pc = 0x4c6a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65532 << 16));
    // 0x4c6a28: 0x344271c7  ori         $v0, $v0, 0x71C7
    ctx->pc = 0x4c6a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29127);
    // 0x4c6a2c: 0x34638e38  ori         $v1, $v1, 0x8E38
    ctx->pc = 0x4c6a2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36408);
    // 0x4c6a30: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x4c6a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x4c6a34: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x4c6a34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4c6a38: 0x62380b  movn        $a3, $v1, $v0
    ctx->pc = 0x4c6a38u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
label_4c6a3c:
    // 0x4c6a3c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x4c6a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4c6a40: 0x3c0900ff  lui         $t1, 0xFF
    ctx->pc = 0x4c6a40u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)255 << 16));
    // 0x4c6a44: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x4c6a44u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x4c6a48: 0x8fa600dc  lw          $a2, 0xDC($sp)
    ctx->pc = 0x4c6a48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x4c6a4c: 0x494824  and         $t1, $v0, $t1
    ctx->pc = 0x4c6a4cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
    // 0x4c6a50: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4c6a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6a54: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4c6a54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6a58: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x4c6a58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4c6a5c: 0xc130ffe  jal         func_4C3FF8
    ctx->pc = 0x4C6A5Cu;
    SET_GPR_U32(ctx, 31, 0x4C6A64u);
    ctx->pc = 0x4C6A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6A5Cu;
    // 0x4c6a60: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C3FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C3FF8u, 0x4C6A5Cu, 0x4C6A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6A64u;
label_4c6a64:
    // 0x4c6a64: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x4c6a64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x4c6a68: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x4c6a68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    // 0x4c6a6c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C6A6Cu;
    SET_GPR_U32(ctx, 31, 0x4C6A74u);
    ctx->pc = 0x4C6A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6A6Cu;
    // 0x4c6a70: 0x8e6501d0  lw          $a1, 0x1D0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C6A6Cu, 0x4C6A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6A74u;
label_4c6a74:
    // 0x4c6a74: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x4c6a74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x4c6a78: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x4c6a78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x4c6a7c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c6a7cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c6a80: 0x5460000d  bnel        $v1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x4C6A80u;
    {
        const bool branch_taken_0x4c6a80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c6a80) {
            ctx->pc = 0x4C6A84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C6A80u;
            // 0x4c6a84: 0x92820017  lbu         $v0, 0x17($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 23)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C6AB8u;
            goto label_4c6ab8;
        }
    }
    ctx->pc = 0x4C6A88u;
    // 0x4c6a88: 0x3c06000a  lui         $a2, 0xA
    ctx->pc = 0x4c6a88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)10 << 16));
    // 0x4c6a8c: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x4c6a8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x4c6a90: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4c6a90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4c6a94: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4c6a94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4c6a98: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4c6a98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4c6a9c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4c6a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6aa0: 0x8e870008  lw          $a3, 0x8($s4)
    ctx->pc = 0x4c6aa0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x4c6aa4: 0x27a500cc  addiu       $a1, $sp, 0xCC
    ctx->pc = 0x4c6aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x4c6aa8: 0xc18bd94  jal         func_62F650
    ctx->pc = 0x4C6AA8u;
    SET_GPR_U32(ctx, 31, 0x4C6AB0u);
    ctx->pc = 0x4C6AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6AA8u;
    // 0x4c6aac: 0x34c6aaaa  ori         $a2, $a2, 0xAAAA (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)43690);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F650u, 0x4C6AA8u, 0x4C6AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6AB0u;
label_4c6ab0:
    // 0x4c6ab0: 0xafa200e4  sw          $v0, 0xE4($sp)
    ctx->pc = 0x4c6ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
    // 0x4c6ab4: 0x92820017  lbu         $v0, 0x17($s4)
    ctx->pc = 0x4c6ab4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 23)));
label_4c6ab8:
    // 0x4c6ab8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4C6AB8u;
    {
        const bool branch_taken_0x4c6ab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C6ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6AB8u;
        // 0x4c6abc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6ab8) {
            ctx->pc = 0x4C6AECu;
            goto label_4c6aec;
        }
    }
    ctx->pc = 0x4C6AC0u;
    // 0x4c6ac0: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x4C6AC0u;
    SET_GPR_U32(ctx, 31, 0x4C6AC8u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x4C6AC0u, 0x4C6AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6AC8u;
label_4c6ac8:
    // 0x4c6ac8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C6AC8u;
    {
        const bool branch_taken_0x4c6ac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C6ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6AC8u;
        // 0x4c6acc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6ac8) {
            ctx->pc = 0x4C6AECu;
            goto label_4c6aec;
        }
    }
    ctx->pc = 0x4C6AD0u;
    // 0x4c6ad0: 0x2fc20004  sltiu       $v0, $fp, 0x4
    ctx->pc = 0x4c6ad0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x4c6ad4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C6AD4u;
    {
        const bool branch_taken_0x4c6ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C6AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6AD4u;
        // 0x4c6ad8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6ad4) {
            ctx->pc = 0x4C6AF8u;
            goto label_4c6af8;
        }
    }
    ctx->pc = 0x4C6ADCu;
    // 0x4c6adc: 0xc130764  jal         func_4C1D90
    ctx->pc = 0x4C6ADCu;
    SET_GPR_U32(ctx, 31, 0x4C6AE4u);
    ctx->pc = 0x4C6AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6ADCu;
    // 0x4c6ae0: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C1D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C1D90u, 0x4C6ADCu, 0x4C6AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6AE4u;
label_4c6ae4:
    // 0x4c6ae4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4C6AE4u;
    {
        const bool branch_taken_0x4c6ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c6ae4) {
            ctx->pc = 0x4C6AF8u;
            goto label_4c6af8;
        }
    }
    ctx->pc = 0x4C6AECu;
label_4c6aec:
    // 0x4c6aec: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4c6aecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6af0: 0xc130764  jal         func_4C1D90
    ctx->pc = 0x4C6AF0u;
    SET_GPR_U32(ctx, 31, 0x4C6AF8u);
    ctx->pc = 0x4C6AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6AF0u;
    // 0x4c6af4: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C1D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C1D90u, 0x4C6AF0u, 0x4C6AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6AF8u;
label_4c6af8:
    // 0x4c6af8: 0xc131600  jal         func_4C5800
    ctx->pc = 0x4C6AF8u;
    SET_GPR_U32(ctx, 31, 0x4C6B00u);
    ctx->pc = 0x4C6AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6AF8u;
    // 0x4c6afc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C5800u;
    goto label_4c5800;
    ctx->pc = 0x4C6B00u;
label_4c6b00:
    // 0x4c6b00: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x4c6b00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c6b04: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4c6b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6b08: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4c6b08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4c6b0c: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x4c6b0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c6b10: 0x8e850008  lw          $a1, 0x8($s4)
    ctx->pc = 0x4c6b10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x4c6b14: 0x46140868  max.s       $f1, $f1, $f20
    ctx->pc = 0x4c6b14u;
    ctx->f[1] = std::max(ctx->f[1], ctx->f[20]);
    // 0x4c6b18: 0x46140028  max.s       $f0, $f0, $f20
    ctx->pc = 0x4c6b18u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[20]);
    // 0x4c6b1c: 0xe6810000  swc1        $f1, 0x0($s4)
    ctx->pc = 0x4c6b1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x4c6b20: 0xe6800004  swc1        $f0, 0x4($s4)
    ctx->pc = 0x4c6b20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x4c6b24: 0xc185dfc  jal         func_6177F0
    ctx->pc = 0x4C6B24u;
    SET_GPR_U32(ctx, 31, 0x4C6B2Cu);
    ctx->pc = 0x4C6B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6B24u;
    // 0x4c6b28: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6177F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6177F0u, 0x4C6B24u, 0x4C6B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6B2Cu;
label_4c6b2c:
    // 0x4c6b2c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C6B2Cu;
    {
        const bool branch_taken_0x4c6b2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c6b2c) {
            ctx->pc = 0x4C6B30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C6B2Cu;
            // 0x4c6b30: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C6B3Cu;
            goto label_4c6b3c;
        }
    }
    ctx->pc = 0x4C6B34u;
    // 0x4c6b34: 0x10000222  b           . + 4 + (0x222 << 2)
    ctx->pc = 0x4C6B34u;
    {
        const bool branch_taken_0x4c6b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C6B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6B34u;
        // 0x4c6b38: 0xafa000e0  sw          $zero, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6b34) {
            ctx->pc = 0x4C73C0u;
            goto label_4c73c0;
        }
    }
    ctx->pc = 0x4C6B3Cu;
label_4c6b3c:
    // 0x4c6b3c: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4c6b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4c6b40: 0x544001f0  bnel        $v0, $zero, . + 4 + (0x1F0 << 2)
    ctx->pc = 0x4C6B40u;
    {
        const bool branch_taken_0x4c6b40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c6b40) {
            ctx->pc = 0x4C6B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C6B40u;
            // 0x4c6b44: 0x92630215  lbu         $v1, 0x215($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 533)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C7304u;
            goto label_4c7304;
        }
    }
    ctx->pc = 0x4C6B48u;
    // 0x4c6b48: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4c6b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6b4c: 0xc131490  jal         func_4C5240
    ctx->pc = 0x4C6B4Cu;
    SET_GPR_U32(ctx, 31, 0x4C6B54u);
    ctx->pc = 0x4C6B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6B4Cu;
    // 0x4c6b50: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C5240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C5240u, 0x4C6B4Cu, 0x4C6B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6B54u;
label_4c6b54:
    // 0x4c6b54: 0x10400163  beqz        $v0, . + 4 + (0x163 << 2)
    ctx->pc = 0x4C6B54u;
    {
        const bool branch_taken_0x4c6b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C6B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6B54u;
        // 0x4c6b58: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6b54) {
            ctx->pc = 0x4C70E4u;
            goto label_4c70e4;
        }
    }
    ctx->pc = 0x4C6B5Cu;
    // 0x4c6b5c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4c6b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6b60: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4c6b60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6b64: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x4C6B64u;
    SET_GPR_U32(ctx, 31, 0x4C6B6Cu);
    ctx->pc = 0x4C6B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6B64u;
    // 0x4c6b68: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x4C6B64u, 0x4C6B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6B6Cu;
label_4c6b6c:
    // 0x4c6b6c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4C6B6Cu;
    SET_GPR_U32(ctx, 31, 0x4C6B74u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4C6B6Cu, 0x4C6B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6B74u;
label_4c6b74:
    // 0x4c6b74: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4c6b74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6b78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c6b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6b7c: 0xc14fcda  jal         func_53F368
    ctx->pc = 0x4C6B7Cu;
    SET_GPR_U32(ctx, 31, 0x4C6B84u);
    ctx->pc = 0x4C6B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6B7Cu;
    // 0x4c6b80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F368u, 0x4C6B7Cu, 0x4C6B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6B84u;
label_4c6b84:
    // 0x4c6b84: 0x1662010f  bne         $s3, $v0, . + 4 + (0x10F << 2)
    ctx->pc = 0x4C6B84u;
    {
        const bool branch_taken_0x4c6b84 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C6B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6B84u;
        // 0x4c6b88: 0x244401b0  addiu       $a0, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6b84) {
            ctx->pc = 0x4C6FC4u;
            goto label_4c6fc4;
        }
    }
    ctx->pc = 0x4C6B8Cu;
    // 0x4c6b8c: 0x92820014  lbu         $v0, 0x14($s4)
    ctx->pc = 0x4c6b8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x4c6b90: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x4C6B90u;
    {
        const bool branch_taken_0x4c6b90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c6b90) {
            ctx->pc = 0x4C6B94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C6B90u;
            // 0x4c6b94: 0x92830014  lbu         $v1, 0x14($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C6C28u;
            goto label_4c6c28;
        }
    }
    ctx->pc = 0x4C6B98u;
    // 0x4c6b98: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x4c6b98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c6b9c: 0x3c01c244  lui         $at, 0xC244
    ctx->pc = 0x4c6b9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49732 << 16));
    // 0x4c6ba0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c6ba0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c6ba4: 0x0  nop
    ctx->pc = 0x4c6ba4u;
    // NOP
    // 0x4c6ba8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c6ba8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c6bac: 0x0  nop
    ctx->pc = 0x4c6bacu;
    // NOP
    // 0x4c6bb0: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x4C6BB0u;
    {
        const bool branch_taken_0x4c6bb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C6BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6BB0u;
        // 0x4c6bb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6bb0) {
            ctx->pc = 0x4C6C1Cu;
            goto label_4c6c1c;
        }
    }
    ctx->pc = 0x4C6BB8u;
    // 0x4c6bb8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4c6bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6bbc: 0xa2820014  sb          $v0, 0x14($s4)
    ctx->pc = 0x4c6bbcu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 20), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c6bc0: 0xc1475bc  jal         func_51D6F0
    ctx->pc = 0x4C6BC0u;
    SET_GPR_U32(ctx, 31, 0x4C6BC8u);
    ctx->pc = 0x4C6BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6BC0u;
    // 0x4c6bc4: 0x27a500d0  addiu       $a1, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6F0u, 0x4C6BC0u, 0x4C6BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6BC8u;
label_4c6bc8:
    // 0x4c6bc8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4C6BC8u;
    {
        const bool branch_taken_0x4c6bc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C6BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6BC8u;
        // 0x4c6bcc: 0x266401b0  addiu       $a0, $s3, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6bc8) {
            ctx->pc = 0x4C6C24u;
            goto label_4c6c24;
        }
    }
    ctx->pc = 0x4C6BD0u;
    // 0x4c6bd0: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x4C6BD0u;
    SET_GPR_U32(ctx, 31, 0x4C6BD8u);
    ctx->pc = 0x4C6BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6BD0u;
    // 0x4c6bd4: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x4C6BD0u, 0x4C6BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6BD8u;
label_4c6bd8:
    // 0x4c6bd8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4c6bd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4c6bdc: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4c6bdcu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c6be0: 0x3c013e11  lui         $at, 0x3E11
    ctx->pc = 0x4c6be0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15889 << 16));
    // 0x4c6be4: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x4c6be4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x4c6be8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c6be8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c6bec: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x4c6becu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x4c6bf0: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4c6bf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4c6bf4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4c6bf4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4c6bf8: 0xc7a300d0  lwc1        $f3, 0xD0($sp)
    ctx->pc = 0x4c6bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4c6bfc: 0x0  nop
    ctx->pc = 0x4c6bfcu;
    // NOP
    // 0x4c6c00: 0x0  nop
    ctx->pc = 0x4c6c00u;
    // NOP
    // 0x4c6c04: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4c6c04u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4c6c08: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x4c6c08u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x4c6c0c: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x4c6c0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c6c10: 0x0  nop
    ctx->pc = 0x4c6c10u;
    // NOP
    // 0x4c6c14: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x4C6C14u;
    {
        const bool branch_taken_0x4c6c14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c6c14) {
            ctx->pc = 0x4C6C18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C6C14u;
            // 0x4c6c18: 0x92830014  lbu         $v1, 0x14($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C6C28u;
            goto label_4c6c28;
        }
    }
    ctx->pc = 0x4C6C1Cu;
label_4c6c1c:
    // 0x4c6c1c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4c6c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4c6c20: 0xa2820014  sb          $v0, 0x14($s4)
    ctx->pc = 0x4c6c20u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 20), (uint8_t)GPR_U32(ctx, 2));
label_4c6c24:
    // 0x4c6c24: 0x92830014  lbu         $v1, 0x14($s4)
    ctx->pc = 0x4c6c24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 20)));
label_4c6c28:
    // 0x4c6c28: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4c6c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4c6c2c: 0x5462002d  bnel        $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4C6C2Cu;
    {
        const bool branch_taken_0x4c6c2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c6c2c) {
            ctx->pc = 0x4C6C30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C6C2Cu;
            // 0x4c6c30: 0x92830014  lbu         $v1, 0x14($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C6CE4u;
            goto label_4c6ce4;
        }
    }
    ctx->pc = 0x4C6C34u;
    // 0x4c6c34: 0x3c0147c3  lui         $at, 0x47C3
    ctx->pc = 0x4c6c34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18371 << 16));
    // 0x4c6c38: 0x34215000  ori         $at, $at, 0x5000
    ctx->pc = 0x4c6c38u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20480);
    // 0x4c6c3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c6c3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c6c40: 0x27b000d4  addiu       $s0, $sp, 0xD4
    ctx->pc = 0x4c6c40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x4c6c44: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x4c6c44u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6c48: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4c6c48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6c4c: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x4c6c4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x4c6c50: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4C6C50u;
    SET_GPR_U32(ctx, 31, 0x4C6C58u);
    ctx->pc = 0x4C6C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6C50u;
    // 0x4c6c54: 0x3c120100  lui         $s2, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)256 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4C6C50u, 0x4C6C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6C58u;
label_4c6c58:
    // 0x4c6c58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4c6c58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6c5c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4c6c5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6c60: 0xc14fcda  jal         func_53F368
    ctx->pc = 0x4C6C60u;
    SET_GPR_U32(ctx, 31, 0x4C6C68u);
    ctx->pc = 0x4C6C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6C60u;
    // 0x4c6c64: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F368u, 0x4C6C60u, 0x4C6C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6C68u;
label_4c6c68:
    // 0x4c6c68: 0xc7a000d4  lwc1        $f0, 0xD4($sp)
    ctx->pc = 0x4c6c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c6c6c: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x4c6c6cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x4c6c70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4C6C70u;
    {
        const bool branch_taken_0x4c6c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C6C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6C70u;
        // 0x4c6c74: 0xe7a000d4  swc1        $f0, 0xD4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6c70) {
            ctx->pc = 0x4C6C88u;
            goto label_4c6c88;
        }
    }
    ctx->pc = 0x4C6C78u;
label_4c6c78:
    // 0x4c6c78: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4c6c78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4c6c7c:
    // 0x4c6c7c: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x4c6c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x4c6c80: 0x28e03  sra         $s1, $v0, 24
    ctx->pc = 0x4c6c80u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 24));
    // 0x4c6c84: 0x2459021  addu        $s2, $s2, $a1
    ctx->pc = 0x4c6c84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
label_4c6c88:
    // 0x4c6c88: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x4c6c88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4c6c8c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4C6C8Cu;
    {
        const bool branch_taken_0x4c6c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c6c8c) {
            ctx->pc = 0x4C6CD0u;
            goto label_4c6cd0;
        }
    }
    ctx->pc = 0x4C6C94u;
    // 0x4c6c94: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4C6C94u;
    SET_GPR_U32(ctx, 31, 0x4C6C9Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4C6C94u, 0x4C6C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6C9Cu;
label_4c6c9c:
    // 0x4c6c9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c6c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6ca0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4C6CA0u;
    SET_GPR_U32(ctx, 31, 0x4C6CA8u);
    ctx->pc = 0x4C6CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6CA0u;
    // 0x4c6ca4: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4C6CA0u, 0x4C6CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6CA8u;
label_4c6ca8:
    // 0x4c6ca8: 0x1053fff3  beq         $v0, $s3, . + 4 + (-0xD << 2)
    ctx->pc = 0x4C6CA8u;
    {
        const bool branch_taken_0x4c6ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x4C6CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6CA8u;
        // 0x4c6cac: 0x244401b0  addiu       $a0, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6ca8) {
            ctx->pc = 0x4C6C78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4c6c78;
        }
    }
    ctx->pc = 0x4C6CB0u;
    // 0x4c6cb0: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4C6CB0u;
    SET_GPR_U32(ctx, 31, 0x4C6CB8u);
    ctx->pc = 0x4C6CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6CB0u;
    // 0x4c6cb4: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4C6CB0u, 0x4C6CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6CB8u;
label_4c6cb8:
    // 0x4c6cb8: 0xc7a100d4  lwc1        $f1, 0xD4($sp)
    ctx->pc = 0x4c6cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c6cbc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c6cbcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c6cc0: 0x0  nop
    ctx->pc = 0x4c6cc0u;
    // NOP
    // 0x4c6cc4: 0x4500ffed  bc1f        . + 4 + (-0x13 << 2)
    ctx->pc = 0x4C6CC4u;
    {
        const bool branch_taken_0x4c6cc4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C6CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6CC4u;
        // 0x4c6cc8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6cc4) {
            ctx->pc = 0x4C6C7Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4c6c7c;
        }
    }
    ctx->pc = 0x4C6CCCu;
    // 0x4c6ccc: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x4c6cccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4c6cd0:
    // 0x4c6cd0: 0x56c00004  bnel        $s6, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C6CD0u;
    {
        const bool branch_taken_0x4c6cd0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c6cd0) {
            ctx->pc = 0x4C6CD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C6CD0u;
            // 0x4c6cd4: 0x92830014  lbu         $v1, 0x14($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C6CE4u;
            goto label_4c6ce4;
        }
    }
    ctx->pc = 0x4C6CD8u;
    // 0x4c6cd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c6cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c6cdc: 0xa2820014  sb          $v0, 0x14($s4)
    ctx->pc = 0x4c6cdcu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 20), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c6ce0: 0x92830014  lbu         $v1, 0x14($s4)
    ctx->pc = 0x4c6ce0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 20)));
label_4c6ce4:
    // 0x4c6ce4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c6ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c6ce8: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4C6CE8u;
    {
        const bool branch_taken_0x4c6ce8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c6ce8) {
            ctx->pc = 0x4C6D54u;
            goto label_4c6d54;
        }
    }
    ctx->pc = 0x4C6CF0u;
    // 0x4c6cf0: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x4c6cf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x4c6cf4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4c6cf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4c6cf8: 0xc182856  jal         func_60A158
    ctx->pc = 0x4C6CF8u;
    SET_GPR_U32(ctx, 31, 0x4C6D00u);
    ctx->pc = 0x4C6CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6CF8u;
    // 0x4c6cfc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60A158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60A158u, 0x4C6CF8u, 0x4C6D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6D00u;
label_4c6d00:
    // 0x4c6d00: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x4c6d00u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6d04: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4c6d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6d08: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4c6d08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6d0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4c6d0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6d10: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x4c6d10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4c6d14: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4c6d14u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4c6d18: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4c6d18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6d1c: 0xc182370  jal         func_608DC0
    ctx->pc = 0x4C6D1Cu;
    SET_GPR_U32(ctx, 31, 0x4C6D24u);
    ctx->pc = 0x4C6D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6D1Cu;
    // 0x4c6d20: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608DC0u, 0x4C6D1Cu, 0x4C6D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6D24u;
label_4c6d24:
    // 0x4c6d24: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x4c6d24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x4c6d28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c6d28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6d2c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c6d2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c6d30: 0x16030017  bne         $s0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x4C6D30u;
    {
        const bool branch_taken_0x4c6d30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C6D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6D30u;
        // 0x4c6d34: 0xc7a10044  lwc1        $f1, 0x44($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6d30) {
            ctx->pc = 0x4C6D90u;
            goto label_4c6d90;
        }
    }
    ctx->pc = 0x4C6D38u;
    // 0x4c6d38: 0x3c01c238  lui         $at, 0xC238
    ctx->pc = 0x4c6d38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49720 << 16));
    // 0x4c6d3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c6d3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c6d40: 0x0  nop
    ctx->pc = 0x4c6d40u;
    // NOP
    // 0x4c6d44: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c6d44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c6d48: 0x0  nop
    ctx->pc = 0x4c6d48u;
    // NOP
    // 0x4c6d4c: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x4C6D4Cu;
    {
        const bool branch_taken_0x4c6d4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C6D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6D4Cu;
        // 0x4c6d50: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6d4c) {
            ctx->pc = 0x4C6D84u;
            goto label_4c6d84;
        }
    }
    ctx->pc = 0x4C6D54u;
label_4c6d54:
    // 0x4c6d54: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x4c6d54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x4c6d58: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4c6d58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4c6d5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4c6d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6d60: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4c6d60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6d64: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4c6d64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c6d68: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x4c6d68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4c6d6c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4c6d6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6d70: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x4c6d70u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4c6d74: 0xc182370  jal         func_608DC0
    ctx->pc = 0x4C6D74u;
    SET_GPR_U32(ctx, 31, 0x4C6D7Cu);
    ctx->pc = 0x4C6D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6D74u;
    // 0x4c6d78: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608DC0u, 0x4C6D74u, 0x4C6D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6D7Cu;
label_4c6d7c:
    // 0x4c6d7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c6d7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6d80: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x4c6d80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
label_4c6d84:
    // 0x4c6d84: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4c6d84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4c6d88: 0x5202000b  beql        $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4C6D88u;
    {
        const bool branch_taken_0x4c6d88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4c6d88) {
            ctx->pc = 0x4C6D8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C6D88u;
            // 0x4c6d8c: 0x27b00070  addiu       $s0, $sp, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C6DB8u;
            goto label_4c6db8;
        }
    }
    ctx->pc = 0x4C6D90u;
label_4c6d90:
    // 0x4c6d90: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x4C6D90u;
    SET_GPR_U32(ctx, 31, 0x4C6D98u);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x4C6D90u, 0x4C6D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6D98u;
label_4c6d98:
    // 0x4c6d98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4c6d98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6d9c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4c6d9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6da0: 0xc18250e  jal         func_609438
    ctx->pc = 0x4C6DA0u;
    SET_GPR_U32(ctx, 31, 0x4C6DA8u);
    ctx->pc = 0x4C6DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6DA0u;
    // 0x4c6da4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609438u, 0x4C6DA0u, 0x4C6DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6DA8u;
label_4c6da8:
    // 0x4c6da8: 0x8fa300e0  lw          $v1, 0xE0($sp)
    ctx->pc = 0x4c6da8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4c6dac: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x4c6dacu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x4c6db0: 0x100000f7  b           . + 4 + (0xF7 << 2)
    ctx->pc = 0x4C6DB0u;
    {
        const bool branch_taken_0x4c6db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C6DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6DB0u;
        // 0x4c6db4: 0xafa300e0  sw          $v1, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6db0) {
            ctx->pc = 0x4C7190u;
            goto label_4c7190;
        }
    }
    ctx->pc = 0x4C6DB8u;
label_4c6db8:
    // 0x4c6db8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4c6db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6dbc: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x4C6DBCu;
    SET_GPR_U32(ctx, 31, 0x4C6DC4u);
    ctx->pc = 0x4C6DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6DBCu;
    // 0x4c6dc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x4C6DBCu, 0x4C6DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6DC4u;
label_4c6dc4:
    // 0x4c6dc4: 0x104000f2  beqz        $v0, . + 4 + (0xF2 << 2)
    ctx->pc = 0x4C6DC4u;
    {
        const bool branch_taken_0x4c6dc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C6DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6DC4u;
        // 0x4c6dc8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6dc4) {
            ctx->pc = 0x4C7190u;
            goto label_4c7190;
        }
    }
    ctx->pc = 0x4C6DCCu;
    // 0x4c6dcc: 0x92830014  lbu         $v1, 0x14($s4)
    ctx->pc = 0x4c6dccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x4c6dd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c6dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c6dd4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C6DD4u;
    {
        const bool branch_taken_0x4c6dd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C6DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6DD4u;
        // 0x4c6dd8: 0xc7a00074  lwc1        $f0, 0x74($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6dd4) {
            ctx->pc = 0x4C6DF4u;
            goto label_4c6df4;
        }
    }
    ctx->pc = 0x4C6DDCu;
    // 0x4c6ddc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4c6ddcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4c6de0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c6de0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c6de4: 0x0  nop
    ctx->pc = 0x4c6de4u;
    // NOP
    // 0x4c6de8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4c6de8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4c6dec: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4C6DECu;
    {
        const bool branch_taken_0x4c6dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C6DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6DECu;
        // 0x4c6df0: 0xe7a00074  swc1        $f0, 0x74($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6dec) {
            ctx->pc = 0x4C6E48u;
            goto label_4c6e48;
        }
    }
    ctx->pc = 0x4C6DF4u;
label_4c6df4:
    // 0x4c6df4: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4c6df4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4c6df8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c6df8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c6dfc: 0xc66201b0  lwc1        $f2, 0x1B0($s3)
    ctx->pc = 0x4c6dfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4c6e00: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4c6e00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4c6e04: 0xc7a30070  lwc1        $f3, 0x70($sp)
    ctx->pc = 0x4c6e04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4c6e08: 0x3c01c243  lui         $at, 0xC243
    ctx->pc = 0x4c6e08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49731 << 16));
    // 0x4c6e0c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4c6e0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x4c6e10: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c6e10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c6e14: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x4c6e14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c6e18: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x4c6e18u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x4c6e1c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4C6E1Cu;
    {
        const bool branch_taken_0x4c6e1c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C6E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6E1Cu;
        // 0x4c6e20: 0xe7a00074  swc1        $f0, 0x74($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6e1c) {
            ctx->pc = 0x4C6E34u;
            goto label_4c6e34;
        }
    }
    ctx->pc = 0x4C6E24u;
    // 0x4c6e24: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4c6e24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4c6e28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c6e28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c6e2c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4C6E2Cu;
    {
        const bool branch_taken_0x4c6e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C6E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6E2Cu;
        // 0x4c6e30: 0x46001800  add.s       $f0, $f3, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6e2c) {
            ctx->pc = 0x4C6E44u;
            goto label_4c6e44;
        }
    }
    ctx->pc = 0x4C6E34u;
label_4c6e34:
    // 0x4c6e34: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4c6e34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4c6e38: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c6e38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c6e3c: 0x0  nop
    ctx->pc = 0x4c6e3cu;
    // NOP
    // 0x4c6e40: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x4c6e40u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
label_4c6e44:
    // 0x4c6e44: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x4c6e44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_4c6e48:
    // 0x4c6e48: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x4c6e48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x4c6e4c: 0x266201b0  addiu       $v0, $s3, 0x1B0
    ctx->pc = 0x4c6e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x4c6e50: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4c6e50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6e54: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4c6e54u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6e58: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C6E58u;
    SET_GPR_U32(ctx, 31, 0x4C6E60u);
    ctx->pc = 0x4C6E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6E58u;
    // 0x4c6e5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C6E58u, 0x4C6E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6E60u;
label_4c6e60:
    // 0x4c6e60: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4C6E60u;
    SET_GPR_U32(ctx, 31, 0x4C6E68u);
    ctx->pc = 0x4C6E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6E60u;
    // 0x4c6e64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4C6E60u, 0x4C6E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6E68u;
label_4c6e68:
    // 0x4c6e68: 0xc7ac0084  lwc1        $f12, 0x84($sp)
    ctx->pc = 0x4c6e68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c6e6c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4c6e6cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4c6e70: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C6E70u;
    SET_GPR_U32(ctx, 31, 0x4C6E78u);
    ctx->pc = 0x4C6E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6E70u;
    // 0x4c6e74: 0xc7ad0080  lwc1        $f13, 0x80($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C6E70u, 0x4C6E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6E78u;
label_4c6e78:
    // 0x4c6e78: 0x92840014  lbu         $a0, 0x14($s4)
    ctx->pc = 0x4c6e78u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x4c6e7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4c6e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c6e80: 0x14830026  bne         $a0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x4C6E80u;
    {
        const bool branch_taken_0x4c6e80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C6E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6E80u;
        // 0x4c6e84: 0xae820008  sw          $v0, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6e80) {
            ctx->pc = 0x4C6F1Cu;
            goto label_4c6f1c;
        }
    }
    ctx->pc = 0x4C6E88u;
    // 0x4c6e88: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c6e88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c6e8c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c6e8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c6e90: 0x0  nop
    ctx->pc = 0x4c6e90u;
    // NOP
    // 0x4c6e94: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4c6e94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c6e98: 0x0  nop
    ctx->pc = 0x4c6e98u;
    // NOP
    // 0x4c6e9c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4C6E9Cu;
    {
        const bool branch_taken_0x4c6e9c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c6e9c) {
            ctx->pc = 0x4C6EACu;
            goto label_4c6eac;
        }
    }
    ctx->pc = 0x4C6EA4u;
    // 0x4c6ea4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4C6EA4u;
    {
        const bool branch_taken_0x4c6ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C6EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6EA4u;
        // 0x4c6ea8: 0xe6800000  swc1        $f0, 0x0($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6ea4) {
            ctx->pc = 0x4C6ED0u;
            goto label_4c6ed0;
        }
    }
    ctx->pc = 0x4C6EACu;
label_4c6eac:
    // 0x4c6eac: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x4c6eacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x4c6eb0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4c6eb0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4c6eb4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c6eb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c6eb8: 0x0  nop
    ctx->pc = 0x4c6eb8u;
    // NOP
    // 0x4c6ebc: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4c6ebcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c6ec0: 0x0  nop
    ctx->pc = 0x4c6ec0u;
    // NOP
    // 0x4c6ec4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4C6EC4u;
    {
        const bool branch_taken_0x4c6ec4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C6EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6EC4u;
        // 0x4c6ec8: 0xe6940000  swc1        $f20, 0x0($s4) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6ec4) {
            ctx->pc = 0x4C6ED0u;
            goto label_4c6ed0;
        }
    }
    ctx->pc = 0x4C6ECCu;
    // 0x4c6ecc: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x4c6eccu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_4c6ed0:
    // 0x4c6ed0: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4c6ed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4c6ed4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4c6ed4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4c6ed8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c6ed8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c6edc: 0x27b000a0  addiu       $s0, $sp, 0xA0
    ctx->pc = 0x4c6edcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x4c6ee0: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x4c6ee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c6ee4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4c6ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6ee8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4c6ee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6eec: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x4c6eecu;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x4c6ef0: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4C6EF0u;
    SET_GPR_U32(ctx, 31, 0x4C6EF8u);
    ctx->pc = 0x4C6EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6EF0u;
    // 0x4c6ef4: 0xe6800000  swc1        $f0, 0x0($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4C6EF0u, 0x4C6EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6EF8u;
label_4c6ef8:
    // 0x4c6ef8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4c6ef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6efc: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x4c6efcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6f00: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C6F00u;
    SET_GPR_U32(ctx, 31, 0x4C6F08u);
    ctx->pc = 0x4C6F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6F00u;
    // 0x4c6f04: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C6F00u, 0x4C6F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6F08u;
label_4c6f08:
    // 0x4c6f08: 0xc7ac0094  lwc1        $f12, 0x94($sp)
    ctx->pc = 0x4c6f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c6f0c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C6F0Cu;
    SET_GPR_U32(ctx, 31, 0x4C6F14u);
    ctx->pc = 0x4C6F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6F0Cu;
    // 0x4c6f10: 0xc7ad0090  lwc1        $f13, 0x90($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C6F0Cu, 0x4C6F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6F14u;
label_4c6f14:
    // 0x4c6f14: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x4C6F14u;
    {
        const bool branch_taken_0x4c6f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C6F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6F14u;
        // 0x4c6f18: 0xae82000c  sw          $v0, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6f14) {
            ctx->pc = 0x4C6F84u;
            goto label_4c6f84;
        }
    }
    ctx->pc = 0x4C6F1Cu;
label_4c6f1c:
    // 0x4c6f1c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4c6f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6f20: 0xc1475bc  jal         func_51D6F0
    ctx->pc = 0x4C6F20u;
    SET_GPR_U32(ctx, 31, 0x4C6F28u);
    ctx->pc = 0x4C6F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6F20u;
    // 0x4c6f24: 0x27a500d8  addiu       $a1, $sp, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6F0u, 0x4C6F20u, 0x4C6F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6F28u;
label_4c6f28:
    // 0x4c6f28: 0xc7a000d8  lwc1        $f0, 0xD8($sp)
    ctx->pc = 0x4c6f28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c6f2c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4c6f2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4c6f30: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4c6f30u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c6f34: 0x0  nop
    ctx->pc = 0x4c6f34u;
    // NOP
    // 0x4c6f38: 0x0  nop
    ctx->pc = 0x4c6f38u;
    // NOP
    // 0x4c6f3c: 0x4600a003  div.s       $f0, $f20, $f0
    ctx->pc = 0x4c6f3cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[0] = ctx->f[20] / ctx->f[0];
    // 0x4c6f40: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4c6f40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4c6f44: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4c6f44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4c6f48: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c6f48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c6f4c: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x4c6f4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4c6f50: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4c6f50u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4c6f54: 0x0  nop
    ctx->pc = 0x4c6f54u;
    // NOP
    // 0x4c6f58: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x4c6f58u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
    // 0x4c6f5c: 0x46011836  c.le.s      $f3, $f1
    ctx->pc = 0x4c6f5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c6f60: 0x0  nop
    ctx->pc = 0x4c6f60u;
    // NOP
    // 0x4c6f64: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4C6F64u;
    {
        const bool branch_taken_0x4c6f64 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C6F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6F64u;
        // 0x4c6f68: 0xe6810000  swc1        $f1, 0x0($s4) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6f64) {
            ctx->pc = 0x4C6F7Cu;
            goto label_4c6f7c;
        }
    }
    ctx->pc = 0x4C6F6Cu;
    // 0x4c6f6c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c6f6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c6f70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c6f70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c6f74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4C6F74u;
    {
        const bool branch_taken_0x4c6f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C6F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6F74u;
        // 0x4c6f78: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6f74) {
            ctx->pc = 0x4C6F80u;
            goto label_4c6f80;
        }
    }
    ctx->pc = 0x4C6F7Cu;
label_4c6f7c:
    // 0x4c6f7c: 0x46001806  mov.s       $f0, $f3
    ctx->pc = 0x4c6f7cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[3]);
label_4c6f80:
    // 0x4c6f80: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x4c6f80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
label_4c6f84:
    // 0x4c6f84: 0xa2800013  sb          $zero, 0x13($s4)
    ctx->pc = 0x4c6f84u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 19), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c6f88: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4c6f88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c6f8c: 0xa2600215  sb          $zero, 0x215($s3)
    ctx->pc = 0x4c6f8cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 533), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c6f90: 0x92820014  lbu         $v0, 0x14($s4)
    ctx->pc = 0x4c6f90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x4c6f94: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C6F94u;
    {
        const bool branch_taken_0x4c6f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C6F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6F94u;
        // 0x4c6f98: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6f94) {
            ctx->pc = 0x4C6FA8u;
            goto label_4c6fa8;
        }
    }
    ctx->pc = 0x4C6F9Cu;
    // 0x4c6f9c: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x4c6f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x4c6fa0: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x4C6FA0u;
    {
        const bool branch_taken_0x4c6fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C6FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6FA0u;
        // 0x4c6fa4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6fa0) {
            ctx->pc = 0x4C7160u;
            goto label_4c7160;
        }
    }
    ctx->pc = 0x4C6FA8u;
label_4c6fa8:
    // 0x4c6fa8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4c6fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6fac: 0xa2620214  sb          $v0, 0x214($s3)
    ctx->pc = 0x4c6facu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c6fb0: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x4c6fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x4c6fb4: 0xae630210  sw          $v1, 0x210($s3)
    ctx->pc = 0x4c6fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 528), GPR_U32(ctx, 3));
    // 0x4c6fb8: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x4c6fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x4c6fbc: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x4C6FBCu;
    {
        const bool branch_taken_0x4c6fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C6FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C6FBCu;
        // 0x4c6fc0: 0xae62020c  sw          $v0, 0x20C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 524), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c6fbc) {
            ctx->pc = 0x4C7184u;
            goto label_4c7184;
        }
    }
    ctx->pc = 0x4C6FC4u;
label_4c6fc4:
    // 0x4c6fc4: 0x266201b0  addiu       $v0, $s3, 0x1B0
    ctx->pc = 0x4c6fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x4c6fc8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4c6fc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6fcc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4c6fccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c6fd0: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x4C6FD0u;
    SET_GPR_U32(ctx, 31, 0x4C6FD8u);
    ctx->pc = 0x4C6FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C6FD0u;
    // 0x4c6fd4: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x4C6FD0u, 0x4C6FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C6FD8u;
label_4c6fd8:
    // 0x4c6fd8: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4c6fd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4c6fdc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4c6fdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4c6fe0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4c6fe0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4c6fe4: 0x46146036  c.le.s      $f12, $f20
    ctx->pc = 0x4c6fe4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c6fe8: 0x0  nop
    ctx->pc = 0x4c6fe8u;
    // NOP
    // 0x4c6fec: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4C6FECu;
    {
        const bool branch_taken_0x4c6fec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c6fec) {
            ctx->pc = 0x4C6FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C6FECu;
            // 0x4c6ff0: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C7004u;
            goto label_4c7004;
        }
    }
    ctx->pc = 0x4C6FF4u;
    // 0x4c6ff4: 0x3c014090  lui         $at, 0x4090
    ctx->pc = 0x4c6ff4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16528 << 16));
    // 0x4c6ff8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c6ff8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c6ffc: 0x0  nop
    ctx->pc = 0x4c6ffcu;
    // NOP
    // 0x4c7000: 0x4600a029  min.s       $f0, $f20, $f0
    ctx->pc = 0x4c7000u;
    ctx->f[0] = std::min(ctx->f[20], ctx->f[0]);
label_4c7004:
    // 0x4c7004: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4c7004u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4c7008: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x4c7008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x4c700c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4c700cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7010: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C7010u;
    SET_GPR_U32(ctx, 31, 0x4C7018u);
    ctx->pc = 0x4C7014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7010u;
    // 0x4c7014: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C7010u, 0x4C7018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7018u;
label_4c7018:
    // 0x4c7018: 0xc7ac0074  lwc1        $f12, 0x74($sp)
    ctx->pc = 0x4c7018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c701c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C701Cu;
    SET_GPR_U32(ctx, 31, 0x4C7024u);
    ctx->pc = 0x4C7020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C701Cu;
    // 0x4c7020: 0xc7ad0070  lwc1        $f13, 0x70($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C701Cu, 0x4C7024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7024u;
label_4c7024:
    // 0x4c7024: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x4c7024u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x4c7028: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4c7028u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c702c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4c702cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4c7030: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4c7030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7034: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4C7034u;
    SET_GPR_U32(ctx, 31, 0x4C703Cu);
    ctx->pc = 0x4C7038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7034u;
    // 0x4c7038: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4C7034u, 0x4C703Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C703Cu;
label_4c703c:
    // 0x4c703c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4c703cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7040: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c7040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7044: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4C7044u;
    SET_GPR_U32(ctx, 31, 0x4C704Cu);
    ctx->pc = 0x4C7048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7044u;
    // 0x4c7048: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4C7044u, 0x4C704Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C704Cu;
label_4c704c:
    // 0x4c704c: 0x27b200b0  addiu       $s2, $sp, 0xB0
    ctx->pc = 0x4c704cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x4c7050: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4c7050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7054: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x4c7054u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7058: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C7058u;
    SET_GPR_U32(ctx, 31, 0x4C7060u);
    ctx->pc = 0x4C705Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7058u;
    // 0x4c705c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C7058u, 0x4C7060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7060u;
label_4c7060:
    // 0x4c7060: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x4c7060u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x4c7064: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4c7064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4c7068: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x4c7068u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x4c706c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4c706cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4c7070: 0xc7ac00b4  lwc1        $f12, 0xB4($sp)
    ctx->pc = 0x4c7070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c7074: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x4c7074u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x4c7078: 0xc7ad00b0  lwc1        $f13, 0xB0($sp)
    ctx->pc = 0x4c7078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4c707c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C707Cu;
    SET_GPR_U32(ctx, 31, 0x4C7084u);
    ctx->pc = 0x4C7080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C707Cu;
    // 0x4c7080: 0xae91000c  sw          $s1, 0xC($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C707Cu, 0x4C7084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7084u;
label_4c7084:
    // 0x4c7084: 0xa2800013  sb          $zero, 0x13($s4)
    ctx->pc = 0x4c7084u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 19), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c7088: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4c7088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c708c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4C708Cu;
    SET_GPR_U32(ctx, 31, 0x4C7094u);
    ctx->pc = 0x4C7090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C708Cu;
    // 0x4c7090: 0xae820008  sw          $v0, 0x8($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4C708Cu, 0x4C7094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7094u;
label_4c7094:
    // 0x4c7094: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x4c7094u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x4c7098: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c7098u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c709c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c709cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c70a0: 0x0  nop
    ctx->pc = 0x4c70a0u;
    // NOP
    // 0x4c70a4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c70a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c70a8: 0x0  nop
    ctx->pc = 0x4c70a8u;
    // NOP
    // 0x4c70ac: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4C70ACu;
    {
        const bool branch_taken_0x4c70ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c70ac) {
            ctx->pc = 0x4C70BCu;
            goto label_4c70bc;
        }
    }
    ctx->pc = 0x4C70B4u;
    // 0x4c70b4: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x4C70B4u;
    {
        const bool branch_taken_0x4c70b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C70B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C70B4u;
        // 0x4c70b8: 0xe6800000  swc1        $f0, 0x0($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c70b4) {
            ctx->pc = 0x4C7150u;
            goto label_4c7150;
        }
    }
    ctx->pc = 0x4C70BCu;
label_4c70bc:
    // 0x4c70bc: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x4c70bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x4c70c0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4c70c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4c70c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c70c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c70c8: 0x0  nop
    ctx->pc = 0x4c70c8u;
    // NOP
    // 0x4c70cc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c70ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c70d0: 0x0  nop
    ctx->pc = 0x4c70d0u;
    // NOP
    // 0x4c70d4: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x4C70D4u;
    {
        const bool branch_taken_0x4c70d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C70D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C70D4u;
        // 0x4c70d8: 0xe6810000  swc1        $f1, 0x0($s4) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c70d4) {
            ctx->pc = 0x4C7150u;
            goto label_4c7150;
        }
    }
    ctx->pc = 0x4C70DCu;
    // 0x4c70dc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x4C70DCu;
    {
        const bool branch_taken_0x4c70dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C70E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C70DCu;
        // 0x4c70e0: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c70dc) {
            ctx->pc = 0x4C7150u;
            goto label_4c7150;
        }
    }
    ctx->pc = 0x4C70E4u;
label_4c70e4:
    // 0x4c70e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4c70e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c70e8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4c70e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c70ec: 0xc1311a2  jal         func_4C4688
    ctx->pc = 0x4C70ECu;
    SET_GPR_U32(ctx, 31, 0x4C70F4u);
    ctx->pc = 0x4C70F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C70ECu;
    // 0x4c70f0: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C4688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C4688u, 0x4C70ECu, 0x4C70F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C70F4u;
label_4c70f4:
    // 0x4c70f4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4C70F4u;
    {
        const bool branch_taken_0x4c70f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C70F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C70F4u;
        // 0x4c70f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c70f4) {
            ctx->pc = 0x4C7140u;
            goto label_4c7140;
        }
    }
    ctx->pc = 0x4C70FCu;
    // 0x4c70fc: 0x92820013  lbu         $v0, 0x13($s4)
    ctx->pc = 0x4c70fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 19)));
    // 0x4c7100: 0xa2620215  sb          $v0, 0x215($s3)
    ctx->pc = 0x4c7100u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 533), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c7104: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x4c7104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c7108: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4c7108u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c710c: 0x0  nop
    ctx->pc = 0x4c710cu;
    // NOP
    // 0x4c7110: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4C7110u;
    {
        const bool branch_taken_0x4c7110 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C7114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7110u;
        // 0x4c7114: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7110) {
            ctx->pc = 0x4C7134u;
            goto label_4c7134;
        }
    }
    ctx->pc = 0x4C7118u;
    // 0x4c7118: 0xa2620214  sb          $v0, 0x214($s3)
    ctx->pc = 0x4c7118u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c711c: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x4c711cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x4c7120: 0xae630210  sw          $v1, 0x210($s3)
    ctx->pc = 0x4c7120u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 528), GPR_U32(ctx, 3));
    // 0x4c7124: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x4c7124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x4c7128: 0xae62020c  sw          $v0, 0x20C($s3)
    ctx->pc = 0x4c7128u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 524), GPR_U32(ctx, 2));
    // 0x4c712c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4C712Cu;
    {
        const bool branch_taken_0x4c712c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C712Cu;
        // 0x4c7130: 0xc6800004  lwc1        $f0, 0x4($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c712c) {
            ctx->pc = 0x4C718Cu;
            goto label_4c718c;
        }
    }
    ctx->pc = 0x4C7134u;
label_4c7134:
    // 0x4c7134: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x4c7134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x4c7138: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4C7138u;
    {
        const bool branch_taken_0x4c7138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7138u;
        // 0x4c713c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7138) {
            ctx->pc = 0x4C7160u;
            goto label_4c7160;
        }
    }
    ctx->pc = 0x4C7140u;
label_4c7140:
    // 0x4c7140: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4c7140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7144: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4c7144u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4c7148: 0xc130886  jal         func_4C2218
    ctx->pc = 0x4C7148u;
    SET_GPR_U32(ctx, 31, 0x4C7150u);
    ctx->pc = 0x4C714Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7148u;
    // 0x4c714c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C2218u, 0x4C7148u, 0x4C7150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7150u;
label_4c7150:
    // 0x4c7150: 0x92820013  lbu         $v0, 0x13($s4)
    ctx->pc = 0x4c7150u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 19)));
    // 0x4c7154: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x4c7154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4c7158: 0xa2620215  sb          $v0, 0x215($s3)
    ctx->pc = 0x4c7158u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 533), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c715c: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x4c715cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_4c7160:
    // 0x4c7160: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x4c7160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x4c7164: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x4C7164u;
    {
        const bool branch_taken_0x4c7164 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4c7164) {
            ctx->pc = 0x4C7168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C7164u;
            // 0x4c7168: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C716Cu;
            goto label_4c716c;
        }
    }
    ctx->pc = 0x4C716Cu;
label_4c716c:
    // 0x4c716c: 0xa2640214  sb          $a0, 0x214($s3)
    ctx->pc = 0x4c716cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x4c7170: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4c7170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7174: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x4c7174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x4c7178: 0xae62020c  sw          $v0, 0x20C($s3)
    ctx->pc = 0x4c7178u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 524), GPR_U32(ctx, 2));
    // 0x4c717c: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x4c717cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x4c7180: 0xae630210  sw          $v1, 0x210($s3)
    ctx->pc = 0x4c7180u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 528), GPR_U32(ctx, 3));
label_4c7184:
    // 0x4c7184: 0xc185eee  jal         func_617BB8
    ctx->pc = 0x4C7184u;
    SET_GPR_U32(ctx, 31, 0x4C718Cu);
    ctx->pc = 0x4C7188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7184u;
    // 0x4c7188: 0xc68c0000  lwc1        $f12, 0x0($s4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x617BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617BB8u, 0x4C7184u, 0x4C718Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C718Cu;
label_4c718c:
    // 0x4c718c: 0xe6600208  swc1        $f0, 0x208($s3)
    ctx->pc = 0x4c718cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 520), bits); }
label_4c7190:
    // 0x4c7190: 0x8fa400e4  lw          $a0, 0xE4($sp)
    ctx->pc = 0x4c7190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x4c7194: 0x5080004f  beql        $a0, $zero, . + 4 + (0x4F << 2)
    ctx->pc = 0x4C7194u;
    {
        const bool branch_taken_0x4c7194 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c7194) {
            ctx->pc = 0x4C7198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C7194u;
            // 0x4c7198: 0x8fa400dc  lw          $a0, 0xDC($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C72D4u;
            goto label_4c72d4;
        }
    }
    ctx->pc = 0x4C719Cu;
    // 0x4c719c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x4c719cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x4c71a0: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x4c71a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x4c71a4: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x4C71A4u;
    {
        const bool branch_taken_0x4c71a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C71A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C71A4u;
        // 0x4c71a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c71a4) {
            ctx->pc = 0x4C72D0u;
            goto label_4c72d0;
        }
    }
    ctx->pc = 0x4C71ACu;
    // 0x4c71ac: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4C71ACu;
    SET_GPR_U32(ctx, 31, 0x4C71B4u);
    ctx->pc = 0x4C71B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C71ACu;
    // 0x4c71b0: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4C71ACu, 0x4C71B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C71B4u;
label_4c71b4:
    // 0x4c71b4: 0x2c420033  sltiu       $v0, $v0, 0x33
    ctx->pc = 0x4c71b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
    // 0x4c71b8: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x4C71B8u;
    {
        const bool branch_taken_0x4c71b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C71BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C71B8u;
        // 0x4c71bc: 0x8fa400dc  lw          $a0, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c71b8) {
            ctx->pc = 0x4C72D4u;
            goto label_4c72d4;
        }
    }
    ctx->pc = 0x4C71C0u;
    // 0x4c71c0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4c71c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4c71c4: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4c71c4u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c71c8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4c71c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4c71cc: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4c71ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4c71d0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c71d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c71d4: 0xc66001cc  lwc1        $f0, 0x1CC($s3)
    ctx->pc = 0x4c71d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c71d8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4c71d8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4c71dc: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x4c71dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x4c71e0: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4c71e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4c71e4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4c71e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4c71e8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4c71e8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4c71ec: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x4c71ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c71f0: 0x0  nop
    ctx->pc = 0x4c71f0u;
    // NOP
    // 0x4c71f4: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x4C71F4u;
    {
        const bool branch_taken_0x4c71f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C71F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C71F4u;
        // 0x4c71f8: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c71f4) {
            ctx->pc = 0x4C723Cu;
            goto label_4c723c;
        }
    }
    ctx->pc = 0x4C71FCu;
    // 0x4c71fc: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4C71FCu;
    SET_GPR_U32(ctx, 31, 0x4C7204u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4C71FCu, 0x4C7204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7204u;
label_4c7204:
    // 0x4c7204: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C7204u;
    {
        const bool branch_taken_0x4c7204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7204u;
        // 0x4c7208: 0xc7a100cc  lwc1        $f1, 0xCC($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7204) {
            ctx->pc = 0x4C7228u;
            goto label_4c7228;
        }
    }
    ctx->pc = 0x4C720Cu;
    // 0x4c720c: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x4c720cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x4c7210: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c7210u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c7214: 0x0  nop
    ctx->pc = 0x4c7214u;
    // NOP
    // 0x4c7218: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4c7218u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c721c: 0x0  nop
    ctx->pc = 0x4c721cu;
    // NOP
    // 0x4c7220: 0x45010025  bc1t        . + 4 + (0x25 << 2)
    ctx->pc = 0x4C7220u;
    {
        const bool branch_taken_0x4c7220 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c7220) {
            ctx->pc = 0x4C72B8u;
            goto label_4c72b8;
        }
    }
    ctx->pc = 0x4C7228u;
label_4c7228:
    // 0x4c7228: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4c7228u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4c722c: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4c722cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c7230: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4c7230u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4c7234: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4c7234u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4c7238: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c7238u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_4c723c:
    // 0x4c723c: 0xc66001cc  lwc1        $f0, 0x1CC($s3)
    ctx->pc = 0x4c723cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c7240: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4c7240u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4c7244: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x4c7244u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x4c7248: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4c7248u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4c724c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4c724cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4c7250: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4c7250u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4c7254: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x4c7254u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c7258: 0x0  nop
    ctx->pc = 0x4c7258u;
    // NOP
    // 0x4c725c: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x4C725Cu;
    {
        const bool branch_taken_0x4c725c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C7260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C725Cu;
        // 0x4c7260: 0x8fa400dc  lw          $a0, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c725c) {
            ctx->pc = 0x4C72D4u;
            goto label_4c72d4;
        }
    }
    ctx->pc = 0x4C7264u;
    // 0x4c7264: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C7264u;
    SET_GPR_U32(ctx, 31, 0x4C726Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C7264u, 0x4C726Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C726Cu;
label_4c726c:
    // 0x4c726c: 0x8fa500e4  lw          $a1, 0xE4($sp)
    ctx->pc = 0x4c726cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x4c7270: 0x10a20018  beq         $a1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4C7270u;
    {
        const bool branch_taken_0x4c7270 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C7274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7270u;
        // 0x4c7274: 0x8fa400dc  lw          $a0, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7270) {
            ctx->pc = 0x4C72D4u;
            goto label_4c72d4;
        }
    }
    ctx->pc = 0x4C7278u;
    // 0x4c7278: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C7278u;
    SET_GPR_U32(ctx, 31, 0x4C7280u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C7278u, 0x4C7280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7280u;
label_4c7280:
    // 0x4c7280: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4C7280u;
    {
        const bool branch_taken_0x4c7280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c7280) {
            ctx->pc = 0x4C72B8u;
            goto label_4c72b8;
        }
    }
    ctx->pc = 0x4C7288u;
    // 0x4c7288: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C7288u;
    SET_GPR_U32(ctx, 31, 0x4C7290u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C7288u, 0x4C7290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7290u;
label_4c7290:
    // 0x4c7290: 0x266401b0  addiu       $a0, $s3, 0x1B0
    ctx->pc = 0x4c7290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x4c7294: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4C7294u;
    SET_GPR_U32(ctx, 31, 0x4C729Cu);
    ctx->pc = 0x4C7298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7294u;
    // 0x4c7298: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4C7294u, 0x4C729Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C729Cu;
label_4c729c:
    // 0x4c729c: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x4c729cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x4c72a0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c72a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c72a4: 0x0  nop
    ctx->pc = 0x4c72a4u;
    // NOP
    // 0x4c72a8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c72a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c72ac: 0x0  nop
    ctx->pc = 0x4c72acu;
    // NOP
    // 0x4c72b0: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4C72B0u;
    {
        const bool branch_taken_0x4c72b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C72B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C72B0u;
        // 0x4c72b4: 0x8fa400dc  lw          $a0, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c72b0) {
            ctx->pc = 0x4C72D4u;
            goto label_4c72d4;
        }
    }
    ctx->pc = 0x4C72B8u;
label_4c72b8:
    // 0x4c72b8: 0xc141780  jal         func_505E00
    ctx->pc = 0x4C72B8u;
    SET_GPR_U32(ctx, 31, 0x4C72C0u);
    ctx->pc = 0x4C72BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C72B8u;
    // 0x4c72bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x505E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x505E00u, 0x4C72B8u, 0x4C72C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C72C0u;
label_4c72c0:
    // 0x4c72c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C72C0u;
    {
        const bool branch_taken_0x4c72c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C72C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C72C0u;
        // 0x4c72c4: 0x8fa400dc  lw          $a0, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c72c0) {
            ctx->pc = 0x4C72D4u;
            goto label_4c72d4;
        }
    }
    ctx->pc = 0x4C72C8u;
    // 0x4c72c8: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x4C72C8u;
    {
        const bool branch_taken_0x4c72c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C72CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C72C8u;
        // 0x4c72cc: 0xafa000e0  sw          $zero, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c72c8) {
            ctx->pc = 0x4C7390u;
            goto label_4c7390;
        }
    }
    ctx->pc = 0x4C72D0u;
label_4c72d0:
    // 0x4c72d0: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x4c72d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
label_4c72d4:
    // 0x4c72d4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x4c72d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4c72d8: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x4c72d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x4c72dc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4c72dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c72e0: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x4c72e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x4c72e4: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4c72e4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4c72e8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4c72e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4c72ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4c72ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c72f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4c72f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4c72f4: 0xc13037a  jal         func_4C0DE8
    ctx->pc = 0x4C72F4u;
    SET_GPR_U32(ctx, 31, 0x4C72FCu);
    ctx->pc = 0x4C72F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C72F4u;
    // 0x4c72f8: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C0DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C0DE8u, 0x4C72F4u, 0x4C72FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C72FCu;
label_4c72fc:
    // 0x4c72fc: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x4C72FCu;
    {
        const bool branch_taken_0x4c72fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C7300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C72FCu;
        // 0x4c7300: 0x8e62031c  lw          $v0, 0x31C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c72fc) {
            ctx->pc = 0x4C7394u;
            goto label_4c7394;
        }
    }
    ctx->pc = 0x4C7304u;
label_4c7304:
    // 0x4c7304: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x4c7304u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4c7308: 0x10700021  beq         $v1, $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4C7308u;
    {
        const bool branch_taken_0x4c7308 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x4C730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7308u;
        // 0x4c730c: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7308) {
            ctx->pc = 0x4C7390u;
            goto label_4c7390;
        }
    }
    ctx->pc = 0x4C7310u;
    // 0x4c7310: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x4C7310u;
    {
        const bool branch_taken_0x4c7310 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C7314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7310u;
        // 0x4c7314: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7310) {
            ctx->pc = 0x4C7390u;
            goto label_4c7390;
        }
    }
    ctx->pc = 0x4C7318u;
    // 0x4c7318: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4C7318u;
    {
        const bool branch_taken_0x4c7318 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7318u;
        // 0x4c731c: 0x8fa500e8  lw          $a1, 0xE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7318) {
            ctx->pc = 0x4C7390u;
            goto label_4c7390;
        }
    }
    ctx->pc = 0x4C7320u;
    // 0x4c7320: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4C7320u;
    {
        const bool branch_taken_0x4c7320 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c7320) {
            ctx->pc = 0x4C7324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C7320u;
            // 0x4c7324: 0x92630215  lbu         $v1, 0x215($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 533)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C7350u;
            goto label_4c7350;
        }
    }
    ctx->pc = 0x4C7328u;
    // 0x4c7328: 0xc152028  jal         func_5480A0
    ctx->pc = 0x4C7328u;
    SET_GPR_U32(ctx, 31, 0x4C7330u);
    ctx->pc = 0x4C732Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7328u;
    // 0x4c732c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5480A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5480A0u, 0x4C7328u, 0x4C7330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7330u;
label_4c7330:
    // 0x4c7330: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C7330u;
    {
        const bool branch_taken_0x4c7330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c7330) {
            ctx->pc = 0x4C7334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C7330u;
            // 0x4c7334: 0x92630215  lbu         $v1, 0x215($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 533)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C7350u;
            goto label_4c7350;
        }
    }
    ctx->pc = 0x4C7338u;
    // 0x4c7338: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x4c7338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x4c733c: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x4c733cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x4c7340: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C7340u;
    {
        const bool branch_taken_0x4c7340 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4c7340) {
            ctx->pc = 0x4C7344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C7340u;
            // 0x4c7344: 0x92630215  lbu         $v1, 0x215($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 533)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C7350u;
            goto label_4c7350;
        }
    }
    ctx->pc = 0x4C7348u;
    // 0x4c7348: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4C7348u;
    {
        const bool branch_taken_0x4c7348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C734Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7348u;
        // 0x4c734c: 0xa2700215  sb          $s0, 0x215($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 533), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7348) {
            ctx->pc = 0x4C7390u;
            goto label_4c7390;
        }
    }
    ctx->pc = 0x4C7350u;
label_4c7350:
    // 0x4c7350: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c7350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c7354: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4C7354u;
    {
        const bool branch_taken_0x4c7354 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C7358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7354u;
        // 0x4c7358: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7354) {
            ctx->pc = 0x4C7390u;
            goto label_4c7390;
        }
    }
    ctx->pc = 0x4C735Cu;
    // 0x4c735c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4C735Cu;
    {
        const bool branch_taken_0x4c735c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C7360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C735Cu;
        // 0x4c7360: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c735c) {
            ctx->pc = 0x4C7390u;
            goto label_4c7390;
        }
    }
    ctx->pc = 0x4C7364u;
    // 0x4c7364: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4C7364u;
    {
        const bool branch_taken_0x4c7364 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C7368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7364u;
        // 0x4c7368: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7364) {
            ctx->pc = 0x4C7390u;
            goto label_4c7390;
        }
    }
    ctx->pc = 0x4C736Cu;
    // 0x4c736c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C736Cu;
    {
        const bool branch_taken_0x4c736c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C7370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C736Cu;
        // 0x4c7370: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c736c) {
            ctx->pc = 0x4C7390u;
            goto label_4c7390;
        }
    }
    ctx->pc = 0x4C7374u;
    // 0x4c7374: 0xa2800013  sb          $zero, 0x13($s4)
    ctx->pc = 0x4c7374u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 19), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c7378: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4c7378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c737c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4c737cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4c7380: 0xc130886  jal         func_4C2218
    ctx->pc = 0x4C7380u;
    SET_GPR_U32(ctx, 31, 0x4C7388u);
    ctx->pc = 0x4C7384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7380u;
    // 0x4c7384: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C2218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C2218u, 0x4C7380u, 0x4C7388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7388u;
label_4c7388:
    // 0x4c7388: 0x92820013  lbu         $v0, 0x13($s4)
    ctx->pc = 0x4c7388u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 19)));
    // 0x4c738c: 0xa2620215  sb          $v0, 0x215($s3)
    ctx->pc = 0x4c738cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 533), (uint8_t)GPR_U32(ctx, 2));
label_4c7390:
    // 0x4c7390: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x4c7390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
label_4c7394:
    // 0x4c7394: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4c7394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4c7398: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4c7398u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4c739c: 0x14640009  bne         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C739Cu;
    {
        const bool branch_taken_0x4c739c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4C73A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C739Cu;
        // 0x4c73a0: 0x8fa300e0  lw          $v1, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c739c) {
            ctx->pc = 0x4C73C4u;
            goto label_4c73c4;
        }
    }
    ctx->pc = 0x4C73A4u;
    // 0x4c73a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4c73a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c73a8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4c73a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c73ac: 0xc13126c  jal         func_4C49B0
    ctx->pc = 0x4C73ACu;
    SET_GPR_U32(ctx, 31, 0x4C73B4u);
    ctx->pc = 0x4C73B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C73ACu;
    // 0x4c73b0: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C49B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C49B0u, 0x4C73ACu, 0x4C73B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C73B4u;
label_4c73b4:
    // 0x4c73b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4c73b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c73b8: 0xc13113a  jal         func_4C44E8
    ctx->pc = 0x4C73B8u;
    SET_GPR_U32(ctx, 31, 0x4C73C0u);
    ctx->pc = 0x4C73BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C73B8u;
    // 0x4c73bc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C44E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C44E8u, 0x4C73B8u, 0x4C73C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C73C0u;
label_4c73c0:
    // 0x4c73c0: 0x8fa300e0  lw          $v1, 0xE0($sp)
    ctx->pc = 0x4c73c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_4c73c4:
    // 0x4c73c4: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x4c73c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_4c73c8:
    // 0x4c73c8: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x4c73c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_4c73cc:
    // 0x4c73cc: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x4c73ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x4c73d0: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x4c73d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x4c73d4: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x4c73d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x4c73d8: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x4c73d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x4c73dc: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x4c73dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x4c73e0: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x4c73e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x4c73e4: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x4c73e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x4c73e8: 0x7bbe0100  lq          $fp, 0x100($sp)
    ctx->pc = 0x4c73e8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x4c73ec: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x4c73ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x4c73f0: 0xc7b50198  lwc1        $f21, 0x198($sp)
    ctx->pc = 0x4c73f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 408)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4c73f4: 0xc7b40190  lwc1        $f20, 0x190($sp)
    ctx->pc = 0x4c73f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4c73f8: 0x3e00008  jr          $ra
    ctx->pc = 0x4C73F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C73FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C73F8u;
        // 0x4c73fc: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C73F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C7400u;
    // 0x4c7400: 0x3e00008  jr          $ra
    ctx->pc = 0x4C7400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C7404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7400u;
        // 0x4c7404: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C7400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C7408u;
    // 0x4c7408: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c7408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c740c: 0x14a20008  bne         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C740Cu;
    {
        const bool branch_taken_0x4c740c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C7410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C740Cu;
        // 0x4c7410: 0x24850150  addiu       $a1, $a0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c740c) {
            ctx->pc = 0x4C7430u;
            goto label_4c7430;
        }
    }
    ctx->pc = 0x4C7414u;
    // 0x4c7414: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4c7414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4c7418: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x4c7418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x4c741c: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4c741cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4c7420: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4c7420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4c7424: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x4c7424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4c7428: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4c7428u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4c742c: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x4c742cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
label_4c7430:
    // 0x4c7430: 0x3e00008  jr          $ra
    ctx->pc = 0x4C7430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C7434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7430u;
        // 0x4c7434: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C7430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C7438u;
}
