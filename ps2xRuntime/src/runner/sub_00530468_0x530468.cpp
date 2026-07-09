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

// Function: sub_00530468
// Address: 0x530468 - 0x530a30
void sub_00530468_0x530468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00530468_0x530468");
#endif

    switch (ctx->pc) {
        case 0x5304b8u: goto label_5304b8;
        case 0x5304c0u: goto label_5304c0;
        case 0x5304e0u: goto label_5304e0;
        case 0x5304f4u: goto label_5304f4;
        case 0x53050cu: goto label_53050c;
        case 0x530514u: goto label_530514;
        case 0x530524u: goto label_530524;
        case 0x530544u: goto label_530544;
        case 0x530558u: goto label_530558;
        case 0x530584u: goto label_530584;
        case 0x530598u: goto label_530598;
        case 0x5305b0u: goto label_5305b0;
        case 0x5305c4u: goto label_5305c4;
        case 0x5305e0u: goto label_5305e0;
        case 0x530600u: goto label_530600;
        case 0x530620u: goto label_530620;
        case 0x530648u: goto label_530648;
        case 0x530668u: goto label_530668;
        case 0x530688u: goto label_530688;
        case 0x530698u: goto label_530698;
        case 0x5306a8u: goto label_5306a8;
        case 0x5306b4u: goto label_5306b4;
        case 0x5306c4u: goto label_5306c4;
        case 0x5306d8u: goto label_5306d8;
        case 0x5306f0u: goto label_5306f0;
        case 0x530704u: goto label_530704;
        case 0x530718u: goto label_530718;
        case 0x530730u: goto label_530730;
        case 0x53074cu: goto label_53074c;
        case 0x53075cu: goto label_53075c;
        case 0x530770u: goto label_530770;
        case 0x530788u: goto label_530788;
        case 0x5307a0u: goto label_5307a0;
        case 0x5307a8u: goto label_5307a8;
        case 0x5307ccu: goto label_5307cc;
        case 0x5307f0u: goto label_5307f0;
        case 0x5307f8u: goto label_5307f8;
        case 0x53080cu: goto label_53080c;
        case 0x530818u: goto label_530818;
        case 0x530828u: goto label_530828;
        case 0x530838u: goto label_530838;
        case 0x530844u: goto label_530844;
        case 0x530850u: goto label_530850;
        case 0x530858u: goto label_530858;
        case 0x530864u: goto label_530864;
        case 0x530870u: goto label_530870;
        case 0x53088cu: goto label_53088c;
        case 0x53089cu: goto label_53089c;
        case 0x5308a8u: goto label_5308a8;
        case 0x5308c8u: goto label_5308c8;
        case 0x5308d4u: goto label_5308d4;
        case 0x5308f4u: goto label_5308f4;
        case 0x530910u: goto label_530910;
        case 0x53091cu: goto label_53091c;
        case 0x530934u: goto label_530934;
        case 0x530960u: goto label_530960;
        case 0x530970u: goto label_530970;
        case 0x530984u: goto label_530984;
        case 0x5309a4u: goto label_5309a4;
        case 0x5309c4u: goto label_5309c4;
        case 0x5309d0u: goto label_5309d0;
        case 0x5309e0u: goto label_5309e0;
        case 0x5309e8u: goto label_5309e8;
        case 0x5309f0u: goto label_5309f0;
        default: break;
    }

    ctx->pc = 0x530468u;

    // 0x530468: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x530468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x53046c: 0x7fb001b0  sq          $s0, 0x1B0($sp)
    ctx->pc = 0x53046cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 16));
    // 0x530470: 0x7fb101a0  sq          $s1, 0x1A0($sp)
    ctx->pc = 0x530470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 17));
    // 0x530474: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x530474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530478: 0x7fb20190  sq          $s2, 0x190($sp)
    ctx->pc = 0x530478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 18));
    // 0x53047c: 0x7fb50160  sq          $s5, 0x160($sp)
    ctx->pc = 0x53047cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 21));
    // 0x530480: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x530480u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x530484: 0x7fb60150  sq          $s6, 0x150($sp)
    ctx->pc = 0x530484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 22));
    // 0x530488: 0xe7b501c8  swc1        $f21, 0x1C8($sp)
    ctx->pc = 0x530488u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 456), bits); }
    // 0x53048c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x53048cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530490: 0xe7b401c0  swc1        $f20, 0x1C0($sp)
    ctx->pc = 0x530490u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 448), bits); }
    // 0x530494: 0x7fb30180  sq          $s3, 0x180($sp)
    ctx->pc = 0x530494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 19));
    // 0x530498: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x530498u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x53049c: 0x7fb40170  sq          $s4, 0x170($sp)
    ctx->pc = 0x53049cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 20));
    // 0x5304a0: 0x7fb70140  sq          $s7, 0x140($sp)
    ctx->pc = 0x5304a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 23));
    // 0x5304a4: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x5304a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
    // 0x5304a8: 0xe7b701d8  swc1        $f23, 0x1D8($sp)
    ctx->pc = 0x5304a8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 472), bits); }
    // 0x5304ac: 0xe7b601d0  swc1        $f22, 0x1D0($sp)
    ctx->pc = 0x5304acu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 464), bits); }
    // 0x5304b0: 0xc1493c0  jal         func_524F00
    ctx->pc = 0x5304B0u;
    SET_GPR_U32(ctx, 31, 0x5304B8u);
    ctx->pc = 0x5304B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5304B0u;
    // 0x5304b4: 0x8ec4010c  lw          $a0, 0x10C($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524F00u, 0x5304B0u, 0x5304B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5304B8u;
label_5304b8:
    // 0x5304b8: 0xc1eb0a8  jal         func_7AC2A0
    ctx->pc = 0x5304B8u;
    SET_GPR_U32(ctx, 31, 0x5304C0u);
    ctx->pc = 0x5304BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5304B8u;
    // 0x5304bc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC2A0u, 0x5304B8u, 0x5304C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5304C0u;
label_5304c0:
    // 0x5304c0: 0x96250010  lhu         $a1, 0x10($s1)
    ctx->pc = 0x5304c0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5304c4: 0x0  nop
    ctx->pc = 0x5304c4u;
    // NOP
    // 0x5304c8: 0x0  nop
    ctx->pc = 0x5304c8u;
    // NOP
    // 0x5304cc: 0x4600a543  div.s       $f21, $f20, $f0
    ctx->pc = 0x5304ccu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[21] = ctx->f[20] / ctx->f[0];
    // 0x5304d0: 0x96260014  lhu         $a2, 0x14($s1)
    ctx->pc = 0x5304d0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5304d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5304d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5304d8: 0xc1eb0e8  jal         func_7AC3A0
    ctx->pc = 0x5304D8u;
    SET_GPR_U32(ctx, 31, 0x5304E0u);
    ctx->pc = 0x5304DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5304D8u;
    // 0x5304dc: 0x96270018  lhu         $a3, 0x18($s1) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC3A0u, 0x5304D8u, 0x5304E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5304E0u;
label_5304e0:
    // 0x5304e0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5304e0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5304e4: 0x12a00143  beqz        $s5, . + 4 + (0x143 << 2)
    ctx->pc = 0x5304E4u;
    {
        const bool branch_taken_0x5304e4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x5304E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5304E4u;
        // 0x5304e8: 0x7bb001b0  lq          $s0, 0x1B0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5304e4) {
            ctx->pc = 0x5309F4u;
            goto label_5309f4;
        }
    }
    ctx->pc = 0x5304ECu;
    // 0x5304ec: 0xc1eb0a8  jal         func_7AC2A0
    ctx->pc = 0x5304ECu;
    SET_GPR_U32(ctx, 31, 0x5304F4u);
    ctx->pc = 0x7AC2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC2A0u, 0x5304ECu, 0x5304F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5304F4u;
label_5304f4:
    // 0x5304f4: 0xc6a20010  lwc1        $f2, 0x10($s5)
    ctx->pc = 0x5304f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5304f8: 0xc6a10014  lwc1        $f1, 0x14($s5)
    ctx->pc = 0x5304f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5304fc: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x5304fcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x530500: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x530500u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x530504: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x530504u;
    SET_GPR_U32(ctx, 31, 0x53050Cu);
    ctx->pc = 0x530508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530504u;
    // 0x530508: 0xe621001c  swc1        $f1, 0x1C($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x530504u, 0x53050Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53050Cu;
label_53050c:
    // 0x53050c: 0xc1f1092  jal         func_7C4248
    ctx->pc = 0x53050Cu;
    SET_GPR_U32(ctx, 31, 0x530514u);
    ctx->pc = 0x7C4248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4248u, 0x53050Cu, 0x530514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530514u;
label_530514:
    // 0x530514: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x530514u;
    {
        const bool branch_taken_0x530514 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x530518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530514u;
        // 0x530518: 0x27b700a0  addiu       $s7, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530514) {
            ctx->pc = 0x530528u;
            goto label_530528;
        }
    }
    ctx->pc = 0x53051Cu;
    // 0x53051c: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x53051Cu;
    SET_GPR_U32(ctx, 31, 0x530524u);
    ctx->pc = 0x530520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53051Cu;
    // 0x530520: 0x3c040080  lui         $a0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x53051Cu, 0x530524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530524u;
label_530524:
    // 0x530524: 0x27b700a0  addiu       $s7, $sp, 0xA0
    ctx->pc = 0x530524u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_530528:
    // 0x530528: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x530528u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x53052c: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x53052cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x530530: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x530530u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x530534: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x530534u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x530538: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x530538u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x53053c: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x53053Cu;
    SET_GPR_U32(ctx, 31, 0x530544u);
    ctx->pc = 0x530540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53053Cu;
    // 0x530540: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x53053Cu, 0x530544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530544u;
label_530544:
    // 0x530544: 0x3c0138d1  lui         $at, 0x38D1
    ctx->pc = 0x530544u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14545 << 16));
    // 0x530548: 0x3421b717  ori         $at, $at, 0xB717
    ctx->pc = 0x530548u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46871);
    // 0x53054c: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x53054cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x530550: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x530550u;
    SET_GPR_U32(ctx, 31, 0x530558u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x530550u, 0x530558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530558u;
label_530558:
    // 0x530558: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x530558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x53055c: 0x26a400bc  addiu       $a0, $s5, 0xBC
    ctx->pc = 0x53055cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 188));
    // 0x530560: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x530560u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x530564: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x530564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530568: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x530568u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x53056c: 0xc6a00008  lwc1        $f0, 0x8($s5)
    ctx->pc = 0x53056cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x530570: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x530570u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x530574: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x530574u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x530578: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x530578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x53057c: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x53057Cu;
    SET_GPR_U32(ctx, 31, 0x530584u);
    ctx->pc = 0x530580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53057Cu;
    // 0x530580: 0xe7a10028  swc1        $f1, 0x28($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x53057Cu, 0x530584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530584u;
label_530584:
    // 0x530584: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x530584u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x530588: 0x26a4009c  addiu       $a0, $s5, 0x9C
    ctx->pc = 0x530588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 156));
    // 0x53058c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x53058cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x530590: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x530590u;
    SET_GPR_U32(ctx, 31, 0x530598u);
    ctx->pc = 0x530594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530590u;
    // 0x530594: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x530590u, 0x530598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530598u;
label_530598:
    // 0x530598: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x530598u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x53059c: 0x26a400ac  addiu       $a0, $s5, 0xAC
    ctx->pc = 0x53059cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 172));
    // 0x5305a0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5305a0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5305a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5305a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5305a8: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x5305A8u;
    SET_GPR_U32(ctx, 31, 0x5305B0u);
    ctx->pc = 0x5305ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5305A8u;
    // 0x5305ac: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x5305A8u, 0x5305B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5305B0u;
label_5305b0:
    // 0x5305b0: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x5305b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x5305b4: 0x26a400cc  addiu       $a0, $s5, 0xCC
    ctx->pc = 0x5305b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 204));
    // 0x5305b8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5305b8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5305bc: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x5305BCu;
    SET_GPR_U32(ctx, 31, 0x5305C4u);
    ctx->pc = 0x5305C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5305BCu;
    // 0x5305c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x5305BCu, 0x5305C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5305C4u;
label_5305c4:
    // 0x5305c4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x5305c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x5305c8: 0x26a400ec  addiu       $a0, $s5, 0xEC
    ctx->pc = 0x5305c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 236));
    // 0x5305cc: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5305ccu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5305d0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5305d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5305d4: 0xe7a10090  swc1        $f1, 0x90($sp)
    ctx->pc = 0x5305d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x5305d8: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x5305D8u;
    SET_GPR_U32(ctx, 31, 0x5305E0u);
    ctx->pc = 0x5305DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5305D8u;
    // 0x5305dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x5305D8u, 0x5305E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5305E0u;
label_5305e0:
    // 0x5305e0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5305e0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x5305e4: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5305e4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5305e8: 0x26a400dc  addiu       $a0, $s5, 0xDC
    ctx->pc = 0x5305e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 220));
    // 0x5305ec: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x5305ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x5305f0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5305f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5305f4: 0xe7a10094  swc1        $f1, 0x94($sp)
    ctx->pc = 0x5305f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x5305f8: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x5305F8u;
    SET_GPR_U32(ctx, 31, 0x530600u);
    ctx->pc = 0x5305FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5305F8u;
    // 0x5305fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x5305F8u, 0x530600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530600u;
label_530600:
    // 0x530600: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x530600u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x530604: 0x27b20110  addiu       $s2, $sp, 0x110
    ctx->pc = 0x530604u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x530608: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x530608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53060c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x53060cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530610: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x530610u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x530614: 0xe7a10098  swc1        $f1, 0x98($sp)
    ctx->pc = 0x530614u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x530618: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x530618u;
    SET_GPR_U32(ctx, 31, 0x530620u);
    ctx->pc = 0x53061Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530618u;
    // 0x53061c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x530618u, 0x530620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530620u;
label_530620:
    // 0x530620: 0x27b00120  addiu       $s0, $sp, 0x120
    ctx->pc = 0x530620u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x530624: 0x27b400e0  addiu       $s4, $sp, 0xE0
    ctx->pc = 0x530624u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x530628: 0x8fa60090  lw          $a2, 0x90($sp)
    ctx->pc = 0x530628u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x53062c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x53062cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530630: 0xe7b6011c  swc1        $f22, 0x11C($sp)
    ctx->pc = 0x530630u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 284), bits); }
    // 0x530634: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x530634u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530638: 0xe7b60120  swc1        $f22, 0x120($sp)
    ctx->pc = 0x530638u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x53063c: 0xafa00124  sw          $zero, 0x124($sp)
    ctx->pc = 0x53063cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    // 0x530640: 0xc1f4cd2  jal         func_7D3348
    ctx->pc = 0x530640u;
    SET_GPR_U32(ctx, 31, 0x530648u);
    ctx->pc = 0x530644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530640u;
    // 0x530644: 0xafa00128  sw          $zero, 0x128($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3348u, 0x530640u, 0x530648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530648u;
label_530648:
    // 0x530648: 0x27b300f0  addiu       $s3, $sp, 0xF0
    ctx->pc = 0x530648u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x53064c: 0x8fa60094  lw          $a2, 0x94($sp)
    ctx->pc = 0x53064cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x530650: 0xafa00120  sw          $zero, 0x120($sp)
    ctx->pc = 0x530650u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 0));
    // 0x530654: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x530654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530658: 0xe7b60124  swc1        $f22, 0x124($sp)
    ctx->pc = 0x530658u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 292), bits); }
    // 0x53065c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x53065cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530660: 0xc1f4cd2  jal         func_7D3348
    ctx->pc = 0x530660u;
    SET_GPR_U32(ctx, 31, 0x530668u);
    ctx->pc = 0x530664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530660u;
    // 0x530664: 0xafa00128  sw          $zero, 0x128($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3348u, 0x530660u, 0x530668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530668u;
label_530668:
    // 0x530668: 0x27b10100  addiu       $s1, $sp, 0x100
    ctx->pc = 0x530668u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x53066c: 0x8fa60098  lw          $a2, 0x98($sp)
    ctx->pc = 0x53066cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x530670: 0xafa00120  sw          $zero, 0x120($sp)
    ctx->pc = 0x530670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 0));
    // 0x530674: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x530674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530678: 0xafa00124  sw          $zero, 0x124($sp)
    ctx->pc = 0x530678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    // 0x53067c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53067cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530680: 0xc1f4cd2  jal         func_7D3348
    ctx->pc = 0x530680u;
    SET_GPR_U32(ctx, 31, 0x530688u);
    ctx->pc = 0x530684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530680u;
    // 0x530684: 0xe7b60128  swc1        $f22, 0x128($sp) (Delay Slot)
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3348u, 0x530680u, 0x530688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530688u;
label_530688:
    // 0x530688: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x530688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53068c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53068cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530690: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x530690u;
    SET_GPR_U32(ctx, 31, 0x530698u);
    ctx->pc = 0x530694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530690u;
    // 0x530694: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x530690u, 0x530698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530698u;
label_530698:
    // 0x530698: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x530698u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53069c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x53069cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5306a0: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x5306A0u;
    SET_GPR_U32(ctx, 31, 0x5306A8u);
    ctx->pc = 0x5306A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5306A0u;
    // 0x5306a4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x5306A0u, 0x5306A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5306A8u;
label_5306a8:
    // 0x5306a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5306a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5306ac: 0xc1f4bee  jal         func_7D2FB8
    ctx->pc = 0x5306ACu;
    SET_GPR_U32(ctx, 31, 0x5306B4u);
    ctx->pc = 0x5306B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5306ACu;
    // 0x5306b0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2FB8u, 0x5306ACu, 0x5306B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5306B4u;
label_5306b4:
    // 0x5306b4: 0x26a4000c  addiu       $a0, $s5, 0xC
    ctx->pc = 0x5306b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
    // 0x5306b8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5306b8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5306bc: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x5306BCu;
    SET_GPR_U32(ctx, 31, 0x5306C4u);
    ctx->pc = 0x5306C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5306BCu;
    // 0x5306c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x5306BCu, 0x5306C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5306C4u;
label_5306c4:
    // 0x5306c4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x5306c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5306c8: 0x26a4002c  addiu       $a0, $s5, 0x2C
    ctx->pc = 0x5306c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 44));
    // 0x5306cc: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5306ccu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5306d0: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x5306D0u;
    SET_GPR_U32(ctx, 31, 0x5306D8u);
    ctx->pc = 0x5306D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5306D0u;
    // 0x5306d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x5306D0u, 0x5306D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5306D8u;
label_5306d8:
    // 0x5306d8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5306d8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x5306dc: 0x26a4001c  addiu       $a0, $s5, 0x1C
    ctx->pc = 0x5306dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 28));
    // 0x5306e0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5306e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5306e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5306e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5306e8: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x5306E8u;
    SET_GPR_U32(ctx, 31, 0x5306F0u);
    ctx->pc = 0x5306ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5306E8u;
    // 0x5306ec: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x5306E8u, 0x5306F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5306F0u;
label_5306f0:
    // 0x5306f0: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x5306f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x5306f4: 0x26a4006c  addiu       $a0, $s5, 0x6C
    ctx->pc = 0x5306f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 108));
    // 0x5306f8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5306f8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5306fc: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x5306FCu;
    SET_GPR_U32(ctx, 31, 0x530704u);
    ctx->pc = 0x530700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5306FCu;
    // 0x530700: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x5306FCu, 0x530704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530704u;
label_530704:
    // 0x530704: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x530704u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x530708: 0x26a4008c  addiu       $a0, $s5, 0x8C
    ctx->pc = 0x530708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 140));
    // 0x53070c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x53070cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x530710: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x530710u;
    SET_GPR_U32(ctx, 31, 0x530718u);
    ctx->pc = 0x530714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530710u;
    // 0x530714: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x530710u, 0x530718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530718u;
label_530718:
    // 0x530718: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x530718u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x53071c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x53071cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x530720: 0x26a4007c  addiu       $a0, $s5, 0x7C
    ctx->pc = 0x530720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 124));
    // 0x530724: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x530724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530728: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x530728u;
    SET_GPR_U32(ctx, 31, 0x530730u);
    ctx->pc = 0x53072Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530728u;
    // 0x53072c: 0xe7a00044  swc1        $f0, 0x44($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x530728u, 0x530730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530730u;
label_530730:
    // 0x530730: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x530730u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x530734: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x530734u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x530738: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x530738u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x53073c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x53073cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530740: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x530740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530744: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x530744u;
    SET_GPR_U32(ctx, 31, 0x53074Cu);
    ctx->pc = 0x530748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530744u;
    // 0x530748: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x530744u, 0x53074Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53074Cu;
label_53074c:
    // 0x53074c: 0x26a4003c  addiu       $a0, $s5, 0x3C
    ctx->pc = 0x53074cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 60));
    // 0x530750: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x530750u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x530754: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x530754u;
    SET_GPR_U32(ctx, 31, 0x53075Cu);
    ctx->pc = 0x530758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530754u;
    // 0x530758: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x530754u, 0x53075Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53075Cu;
label_53075c:
    // 0x53075c: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x53075cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x530760: 0x26a4005c  addiu       $a0, $s5, 0x5C
    ctx->pc = 0x530760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 92));
    // 0x530764: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x530764u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x530768: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x530768u;
    SET_GPR_U32(ctx, 31, 0x530770u);
    ctx->pc = 0x53076Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530768u;
    // 0x53076c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x530768u, 0x530770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530770u;
label_530770:
    // 0x530770: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x530770u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x530774: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x530774u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x530778: 0x26a4004c  addiu       $a0, $s5, 0x4C
    ctx->pc = 0x530778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 76));
    // 0x53077c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x53077cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530780: 0xc1ec3c6  jal         func_7B0F18
    ctx->pc = 0x530780u;
    SET_GPR_U32(ctx, 31, 0x530788u);
    ctx->pc = 0x530784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530780u;
    // 0x530784: 0xe7a00054  swc1        $f0, 0x54($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F18u, 0x530780u, 0x530788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530788u;
label_530788:
    // 0x530788: 0x27b20050  addiu       $s2, $sp, 0x50
    ctx->pc = 0x530788u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x53078c: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x53078cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x530790: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x530790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530794: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x530794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530798: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x530798u;
    SET_GPR_U32(ctx, 31, 0x5307A0u);
    ctx->pc = 0x53079Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530798u;
    // 0x53079c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x530798u, 0x5307A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5307A0u;
label_5307a0:
    // 0x5307a0: 0xc1fcd88  jal         func_7F3620
    ctx->pc = 0x5307A0u;
    SET_GPR_U32(ctx, 31, 0x5307A8u);
    ctx->pc = 0x5307A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5307A0u;
    // 0x5307a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3620u, 0x5307A0u, 0x5307A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5307A8u;
label_5307a8:
    // 0x5307a8: 0x46170034  c.lt.s      $f0, $f23
    ctx->pc = 0x5307a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5307ac: 0x0  nop
    ctx->pc = 0x5307acu;
    // NOP
    // 0x5307b0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5307B0u;
    {
        const bool branch_taken_0x5307b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5307b0) {
            ctx->pc = 0x5307C4u;
            goto label_5307c4;
        }
    }
    ctx->pc = 0x5307B8u;
    // 0x5307b8: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x5307b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x5307bc: 0xe7b60054  swc1        $f22, 0x54($sp)
    ctx->pc = 0x5307bcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x5307c0: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x5307c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
label_5307c4:
    // 0x5307c4: 0xc1fcd88  jal         func_7F3620
    ctx->pc = 0x5307C4u;
    SET_GPR_U32(ctx, 31, 0x5307CCu);
    ctx->pc = 0x5307C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5307C4u;
    // 0x5307c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3620u, 0x5307C4u, 0x5307CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5307CCu;
label_5307cc:
    // 0x5307cc: 0x46170034  c.lt.s      $f0, $f23
    ctx->pc = 0x5307ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5307d0: 0x0  nop
    ctx->pc = 0x5307d0u;
    // NOP
    // 0x5307d4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5307D4u;
    {
        const bool branch_taken_0x5307d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5307d4) {
            ctx->pc = 0x5307E8u;
            goto label_5307e8;
        }
    }
    ctx->pc = 0x5307DCu;
    // 0x5307dc: 0xe7b60048  swc1        $f22, 0x48($sp)
    ctx->pc = 0x5307dcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x5307e0: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x5307e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x5307e4: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x5307e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
label_5307e8:
    // 0x5307e8: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x5307E8u;
    SET_GPR_U32(ctx, 31, 0x5307F0u);
    ctx->pc = 0x5307ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5307E8u;
    // 0x5307ec: 0x3c11ffc0  lui         $s1, 0xFFC0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65472 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x5307E8u, 0x5307F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5307F0u;
label_5307f0:
    // 0x5307f0: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x5307F0u;
    SET_GPR_U32(ctx, 31, 0x5307F8u);
    ctx->pc = 0x5307F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5307F0u;
    // 0x5307f4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x5307F0u, 0x5307F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5307F8u;
label_5307f8:
    // 0x5307f8: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x5307f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5307fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5307fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530800: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x530800u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530804: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x530804u;
    SET_GPR_U32(ctx, 31, 0x53080Cu);
    ctx->pc = 0x530808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530804u;
    // 0x530808: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x530804u, 0x53080Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53080Cu;
label_53080c:
    // 0x53080c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x53080cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530810: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x530810u;
    SET_GPR_U32(ctx, 31, 0x530818u);
    ctx->pc = 0x530814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530810u;
    // 0x530814: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x530810u, 0x530818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530818u;
label_530818:
    // 0x530818: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x530818u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53081c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x53081cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530820: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x530820u;
    SET_GPR_U32(ctx, 31, 0x530828u);
    ctx->pc = 0x530824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530820u;
    // 0x530824: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x530820u, 0x530828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530828u;
label_530828:
    // 0x530828: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x530828u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x53082c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x53082cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530830: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x530830u;
    SET_GPR_U32(ctx, 31, 0x530838u);
    ctx->pc = 0x530834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530830u;
    // 0x530834: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x530830u, 0x530838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530838u;
label_530838:
    // 0x530838: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x530838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53083c: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x53083Cu;
    SET_GPR_U32(ctx, 31, 0x530844u);
    ctx->pc = 0x530840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53083Cu;
    // 0x530840: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x53083Cu, 0x530844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530844u;
label_530844:
    // 0x530844: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x530844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530848: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x530848u;
    SET_GPR_U32(ctx, 31, 0x530850u);
    ctx->pc = 0x53084Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530848u;
    // 0x53084c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x530848u, 0x530850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530850u;
label_530850:
    // 0x530850: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x530850u;
    SET_GPR_U32(ctx, 31, 0x530858u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x530850u, 0x530858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530858u;
label_530858:
    // 0x530858: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x530858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53085c: 0xc1fcf26  jal         func_7F3C98
    ctx->pc = 0x53085Cu;
    SET_GPR_U32(ctx, 31, 0x530864u);
    ctx->pc = 0x530860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53085Cu;
    // 0x530860: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C98u, 0x53085Cu, 0x530864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530864u;
label_530864:
    // 0x530864: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x530864u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x530868: 0xc1fcd88  jal         func_7F3620
    ctx->pc = 0x530868u;
    SET_GPR_U32(ctx, 31, 0x530870u);
    ctx->pc = 0x53086Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530868u;
    // 0x53086c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3620u, 0x530868u, 0x530870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530870u;
label_530870:
    // 0x530870: 0x0  nop
    ctx->pc = 0x530870u;
    // NOP
    // 0x530874: 0x0  nop
    ctx->pc = 0x530874u;
    // NOP
    // 0x530878: 0x4600a303  div.s       $f12, $f20, $f0
    ctx->pc = 0x530878u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[12] = ctx->f[20] / ctx->f[0];
    // 0x53087c: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x53087cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x530880: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x530880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530884: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x530884u;
    SET_GPR_U32(ctx, 31, 0x53088Cu);
    ctx->pc = 0x530888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530884u;
    // 0x530888: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x530884u, 0x53088Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53088Cu;
label_53088c:
    // 0x53088c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x53088cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530890: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x530890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530894: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x530894u;
    SET_GPR_U32(ctx, 31, 0x53089Cu);
    ctx->pc = 0x530898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530894u;
    // 0x530898: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x530894u, 0x53089Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53089Cu;
label_53089c:
    // 0x53089c: 0xc7ac0054  lwc1        $f12, 0x54($sp)
    ctx->pc = 0x53089cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5308a0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5308A0u;
    SET_GPR_U32(ctx, 31, 0x5308A8u);
    ctx->pc = 0x5308A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5308A0u;
    // 0x5308a4: 0xc7ad0050  lwc1        $f13, 0x50($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5308A0u, 0x5308A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5308A8u;
label_5308a8:
    // 0x5308a8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x5308a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x5308ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5308acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5308b0: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x5308b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x5308b4: 0x23023  negu        $a2, $v0
    ctx->pc = 0x5308b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x5308b8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x5308b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5308bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5308bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5308c0: 0xc1fce7a  jal         func_7F39E8
    ctx->pc = 0x5308C0u;
    SET_GPR_U32(ctx, 31, 0x5308C8u);
    ctx->pc = 0x5308C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5308C0u;
    // 0x5308c4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F39E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F39E8u, 0x5308C0u, 0x5308C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5308C8u;
label_5308c8:
    // 0x5308c8: 0xc7ac0058  lwc1        $f12, 0x58($sp)
    ctx->pc = 0x5308c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5308cc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5308CCu;
    SET_GPR_U32(ctx, 31, 0x5308D4u);
    ctx->pc = 0x5308D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5308CCu;
    // 0x5308d0: 0xc7ad0054  lwc1        $f13, 0x54($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5308CCu, 0x5308D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5308D4u;
label_5308d4:
    // 0x5308d4: 0x8fa60088  lw          $a2, 0x88($sp)
    ctx->pc = 0x5308d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x5308d8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5308d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5308dc: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x5308dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x5308e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5308e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5308e4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5308e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5308e8: 0x63023  negu        $a2, $a2
    ctx->pc = 0x5308e8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    // 0x5308ec: 0xc1fce7a  jal         func_7F39E8
    ctx->pc = 0x5308ECu;
    SET_GPR_U32(ctx, 31, 0x5308F4u);
    ctx->pc = 0x5308F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5308ECu;
    // 0x5308f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F39E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F39E8u, 0x5308ECu, 0x5308F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5308F4u;
label_5308f4:
    // 0x5308f4: 0x8fa80080  lw          $t0, 0x80($sp)
    ctx->pc = 0x5308f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5308f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5308f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5308fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5308fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530900: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x530900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530904: 0x84023  negu        $t0, $t0
    ctx->pc = 0x530904u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 8)));
    // 0x530908: 0xc1fce7a  jal         func_7F39E8
    ctx->pc = 0x530908u;
    SET_GPR_U32(ctx, 31, 0x530910u);
    ctx->pc = 0x53090Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530908u;
    // 0x53090c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F39E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F39E8u, 0x530908u, 0x530910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530910u;
label_530910:
    // 0x530910: 0xc7ac0048  lwc1        $f12, 0x48($sp)
    ctx->pc = 0x530910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x530914: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x530914u;
    SET_GPR_U32(ctx, 31, 0x53091Cu);
    ctx->pc = 0x530918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530914u;
    // 0x530918: 0xc7ad0040  lwc1        $f13, 0x40($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x530914u, 0x53091Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53091Cu;
label_53091c:
    // 0x53091c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x53091cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x530920: 0x8ec60110  lw          $a2, 0x110($s6)
    ctx->pc = 0x530920u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 272)));
    // 0x530924: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x530924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x530928: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x530928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53092c: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x53092Cu;
    SET_GPR_U32(ctx, 31, 0x530934u);
    ctx->pc = 0x530930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53092Cu;
    // 0x530930: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x53092Cu, 0x530934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530934u;
label_530934:
    // 0x530934: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x530934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x530938: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x530938u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x53093c: 0x8ec50110  lw          $a1, 0x110($s6)
    ctx->pc = 0x53093cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 272)));
    // 0x530940: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x530940u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x530944: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x530944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530948: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x530948u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53094c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x53094cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x530950: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x530950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x530954: 0x26c500f8  addiu       $a1, $s6, 0xF8
    ctx->pc = 0x530954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 248));
    // 0x530958: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x530958u;
    SET_GPR_U32(ctx, 31, 0x530960u);
    ctx->pc = 0x53095Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530958u;
    // 0x53095c: 0xafa20088  sw          $v0, 0x88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x530958u, 0x530960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530960u;
label_530960:
    // 0x530960: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x530960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x530964: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x530964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x530968: 0xc14bf0e  jal         func_52FC38
    ctx->pc = 0x530968u;
    SET_GPR_U32(ctx, 31, 0x530970u);
    ctx->pc = 0x53096Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530968u;
    // 0x53096c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52FC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52FC38u, 0x530968u, 0x530970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530970u;
label_530970:
    // 0x530970: 0x93828d7c  lbu         $v0, -0x7284($gp)
    ctx->pc = 0x530970u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937980)));
    // 0x530974: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x530974u;
    {
        const bool branch_taken_0x530974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x530974) {
            ctx->pc = 0x5309ACu;
            goto label_5309ac;
        }
    }
    ctx->pc = 0x53097Cu;
    // 0x53097c: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x53097Cu;
    SET_GPR_U32(ctx, 31, 0x530984u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x53097Cu, 0x530984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530984u;
label_530984:
    // 0x530984: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x530984u;
    {
        const bool branch_taken_0x530984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x530984) {
            ctx->pc = 0x5309ACu;
            goto label_5309ac;
        }
    }
    ctx->pc = 0x53098Cu;
    // 0x53098c: 0x3c01420d  lui         $at, 0x420D
    ctx->pc = 0x53098cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16909 << 16));
    // 0x530990: 0x34212407  ori         $at, $at, 0x2407
    ctx->pc = 0x530990u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)9223);
    // 0x530994: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x530994u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x530998: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x530998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53099c: 0xc1ebce0  jal         func_7AF380
    ctx->pc = 0x53099Cu;
    SET_GPR_U32(ctx, 31, 0x5309A4u);
    ctx->pc = 0x5309A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53099Cu;
    // 0x5309a0: 0xc6cd0024  lwc1        $f13, 0x24($s6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF380u, 0x53099Cu, 0x5309A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5309A4u;
label_5309a4:
    // 0x5309a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5309A4u;
    {
        const bool branch_taken_0x5309a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5309A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5309A4u;
        // 0x5309a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5309a4) {
            ctx->pc = 0x5309C8u;
            goto label_5309c8;
        }
    }
    ctx->pc = 0x5309ACu;
label_5309ac:
    // 0x5309ac: 0x3c014213  lui         $at, 0x4213
    ctx->pc = 0x5309acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16915 << 16));
    // 0x5309b0: 0x342117fb  ori         $at, $at, 0x17FB
    ctx->pc = 0x5309b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)6139);
    // 0x5309b4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5309b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5309b8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5309b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5309bc: 0xc1ebce0  jal         func_7AF380
    ctx->pc = 0x5309BCu;
    SET_GPR_U32(ctx, 31, 0x5309C4u);
    ctx->pc = 0x5309C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5309BCu;
    // 0x5309c0: 0xc6cd0024  lwc1        $f13, 0x24($s6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF380u, 0x5309BCu, 0x5309C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5309C4u;
label_5309c4:
    // 0x5309c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5309c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_5309c8:
    // 0x5309c8: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x5309C8u;
    SET_GPR_U32(ctx, 31, 0x5309D0u);
    ctx->pc = 0x5309CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5309C8u;
    // 0x5309cc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x5309C8u, 0x5309D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5309D0u;
label_5309d0:
    // 0x5309d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5309d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5309d4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5309d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5309d8: 0xc148b44  jal         func_522D10
    ctx->pc = 0x5309D8u;
    SET_GPR_U32(ctx, 31, 0x5309E0u);
    ctx->pc = 0x5309DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5309D8u;
    // 0x5309dc: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x5309D8u, 0x5309E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5309E0u;
label_5309e0:
    // 0x5309e0: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x5309E0u;
    SET_GPR_U32(ctx, 31, 0x5309E8u);
    ctx->pc = 0x5309E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5309E0u;
    // 0x5309e4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x5309E0u, 0x5309E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5309E8u;
label_5309e8:
    // 0x5309e8: 0xc14c3ca  jal         func_530F28
    ctx->pc = 0x5309E8u;
    SET_GPR_U32(ctx, 31, 0x5309F0u);
    ctx->pc = 0x5309ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5309E8u;
    // 0x5309ec: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x530F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x530F28u, 0x5309E8u, 0x5309F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5309F0u;
label_5309f0:
    // 0x5309f0: 0x7bb001b0  lq          $s0, 0x1B0($sp)
    ctx->pc = 0x5309f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_5309f4:
    // 0x5309f4: 0x7bb101a0  lq          $s1, 0x1A0($sp)
    ctx->pc = 0x5309f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x5309f8: 0x7bb20190  lq          $s2, 0x190($sp)
    ctx->pc = 0x5309f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x5309fc: 0x7bb30180  lq          $s3, 0x180($sp)
    ctx->pc = 0x5309fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x530a00: 0x7bb40170  lq          $s4, 0x170($sp)
    ctx->pc = 0x530a00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x530a04: 0x7bb50160  lq          $s5, 0x160($sp)
    ctx->pc = 0x530a04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x530a08: 0x7bb60150  lq          $s6, 0x150($sp)
    ctx->pc = 0x530a08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x530a0c: 0x7bb70140  lq          $s7, 0x140($sp)
    ctx->pc = 0x530a0cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x530a10: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x530a10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x530a14: 0xc7b701d8  lwc1        $f23, 0x1D8($sp)
    ctx->pc = 0x530a14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x530a18: 0xc7b601d0  lwc1        $f22, 0x1D0($sp)
    ctx->pc = 0x530a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x530a1c: 0xc7b501c8  lwc1        $f21, 0x1C8($sp)
    ctx->pc = 0x530a1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x530a20: 0xc7b401c0  lwc1        $f20, 0x1C0($sp)
    ctx->pc = 0x530a20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x530a24: 0x3e00008  jr          $ra
    ctx->pc = 0x530A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x530A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530A24u;
        // 0x530a28: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x530A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x530A2Cu;
    // 0x530a2c: 0x0  nop
    ctx->pc = 0x530a2cu;
    // NOP
}
