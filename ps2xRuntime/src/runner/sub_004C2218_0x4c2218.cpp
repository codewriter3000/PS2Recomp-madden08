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

// Function: sub_004C2218
// Address: 0x4c2218 - 0x4c24b8
void sub_004C2218_0x4c2218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004C2218_0x4c2218");
#endif

    switch (ctx->pc) {
        case 0x4c2284u: goto label_4c2284;
        case 0x4c22a0u: goto label_4c22a0;
        case 0x4c22bcu: goto label_4c22bc;
        case 0x4c22d0u: goto label_4c22d0;
        case 0x4c22dcu: goto label_4c22dc;
        case 0x4c22ecu: goto label_4c22ec;
        case 0x4c2400u: goto label_4c2400;
        case 0x4c2414u: goto label_4c2414;
        case 0x4c243cu: goto label_4c243c;
        default: break;
    }

    ctx->pc = 0x4c2218u;

    // 0x4c2218: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4c2218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4c221c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4c221cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4c2220: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4c2220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4c2224: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4c2224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4c2228: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4c2228u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c222c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4c222cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4c2230: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4c2230u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2234: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x4c2234u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x4c2238: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4c2238u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c223c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4c223cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4c2240: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4c2240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4c2244: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4c2244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4c2248: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4c2248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4c224c: 0x8e630400  lw          $v1, 0x400($s3)
    ctx->pc = 0x4c224cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1024)));
    // 0x4c2250: 0x1062008e  beq         $v1, $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x4C2250u;
    {
        const bool branch_taken_0x4c2250 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C2254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2250u;
        // 0x4c2254: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2250) {
            ctx->pc = 0x4C248Cu;
            goto label_4c248c;
        }
    }
    ctx->pc = 0x4C2258u;
    // 0x4c2258: 0x1220008d  beqz        $s1, . + 4 + (0x8D << 2)
    ctx->pc = 0x4C2258u;
    {
        const bool branch_taken_0x4c2258 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C225Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2258u;
        // 0x4c225c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2258) {
            ctx->pc = 0x4C2490u;
            goto label_4c2490;
        }
    }
    ctx->pc = 0x4C2260u;
    // 0x4c2260: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4c2260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4c2264: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c2264u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c2268: 0x0  nop
    ctx->pc = 0x4c2268u;
    // NOP
    // 0x4c226c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4c226cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c2270: 0x0  nop
    ctx->pc = 0x4c2270u;
    // NOP
    // 0x4c2274: 0x45020087  bc1fl       . + 4 + (0x87 << 2)
    ctx->pc = 0x4C2274u;
    {
        const bool branch_taken_0x4c2274 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c2274) {
            ctx->pc = 0x4C2278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C2274u;
            // 0x4c2278: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C2494u;
            goto label_4c2494;
        }
    }
    ctx->pc = 0x4C227Cu;
    // 0x4c227c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4C227Cu;
    SET_GPR_U32(ctx, 31, 0x4C2284u);
    ctx->pc = 0x4C2280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C227Cu;
    // 0x4c2280: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4C227Cu, 0x4C2284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2284u;
label_4c2284:
    // 0x4c2284: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4c2284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4c2288: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x4c2288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x4c228c: 0x50430080  beql        $v0, $v1, . + 4 + (0x80 << 2)
    ctx->pc = 0x4C228Cu;
    {
        const bool branch_taken_0x4c228c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4c228c) {
            ctx->pc = 0x4C2290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C228Cu;
            // 0x4c2290: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C2490u;
            goto label_4c2490;
        }
    }
    ctx->pc = 0x4C2294u;
    // 0x4c2294: 0x8e6401c8  lw          $a0, 0x1C8($s3)
    ctx->pc = 0x4c2294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    // 0x4c2298: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C2298u;
    SET_GPR_U32(ctx, 31, 0x4C22A0u);
    ctx->pc = 0x4C229Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C2298u;
    // 0x4c229c: 0x8e2501c8  lw          $a1, 0x1C8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C2298u, 0x4C22A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C22A0u;
label_4c22a0:
    // 0x4c22a0: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x4c22a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x4c22a4: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x4c22a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x4c22a8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c22a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c22ac: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C22ACu;
    {
        const bool branch_taken_0x4c22ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C22B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C22ACu;
        // 0x4c22b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c22ac) {
            ctx->pc = 0x4C22C4u;
            goto label_4c22c4;
        }
    }
    ctx->pc = 0x4C22B4u;
    // 0x4c22b4: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x4C22B4u;
    SET_GPR_U32(ctx, 31, 0x4C22BCu);
    ctx->pc = 0x4C22B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C22B4u;
    // 0x4c22b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x4C22B4u, 0x4C22BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C22BCu;
label_4c22bc:
    // 0x4c22bc: 0x10400073  beqz        $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x4C22BCu;
    {
        const bool branch_taken_0x4c22bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C22C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C22BCu;
        // 0x4c22c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c22bc) {
            ctx->pc = 0x4C248Cu;
            goto label_4c248c;
        }
    }
    ctx->pc = 0x4C22C4u;
label_4c22c4:
    // 0x4c22c4: 0x266501b0  addiu       $a1, $s3, 0x1B0
    ctx->pc = 0x4c22c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x4c22c8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C22C8u;
    SET_GPR_U32(ctx, 31, 0x4C22D0u);
    ctx->pc = 0x4C22CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C22C8u;
    // 0x4c22cc: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C22C8u, 0x4C22D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C22D0u;
label_4c22d0:
    // 0x4c22d0: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4c22d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c22d4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C22D4u;
    SET_GPR_U32(ctx, 31, 0x4C22DCu);
    ctx->pc = 0x4C22D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C22D4u;
    // 0x4c22d8: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C22D4u, 0x4C22DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C22DCu;
label_4c22dc:
    // 0x4c22dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c22dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c22e0: 0x8e2501d0  lw          $a1, 0x1D0($s1)
    ctx->pc = 0x4c22e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4c22e4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C22E4u;
    SET_GPR_U32(ctx, 31, 0x4C22ECu);
    ctx->pc = 0x4C22E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C22E4u;
    // 0x4c22e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C22E4u, 0x4C22ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C22ECu;
label_4c22ec:
    // 0x4c22ec: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4c22ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4c22f0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c22f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c22f4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c22f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c22f8: 0x5460001b  bnel        $v1, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x4C22F8u;
    {
        const bool branch_taken_0x4c22f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c22f8) {
            ctx->pc = 0x4C22FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C22F8u;
            // 0x4c22fc: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C2368u;
            goto label_4c2368;
        }
    }
    ctx->pc = 0x4C2300u;
    // 0x4c2300: 0x3c013d19  lui         $at, 0x3D19
    ctx->pc = 0x4c2300u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15641 << 16));
    // 0x4c2304: 0x3421999c  ori         $at, $at, 0x999C
    ctx->pc = 0x4c2304u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39324);
    // 0x4c2308: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c2308u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c230c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x4c230cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4c2310: 0x3c013f26  lui         $at, 0x3F26
    ctx->pc = 0x4c2310u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16166 << 16));
    // 0x4c2314: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4c2314u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4c2318: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c2318u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c231c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x4c231cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x4c2320: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x4c2320u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c2324: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x4c2324u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4c2328: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x4c2328u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c232c: 0x0  nop
    ctx->pc = 0x4c232cu;
    // NOP
    // 0x4c2330: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4C2330u;
    {
        const bool branch_taken_0x4c2330 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C2334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2330u;
        // 0x4c2334: 0xa2820013  sb          $v0, 0x13($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 19), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2330) {
            ctx->pc = 0x4C2348u;
            goto label_4c2348;
        }
    }
    ctx->pc = 0x4C2338u;
    // 0x4c2338: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c2338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c233c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c233cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c2340: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4C2340u;
    {
        const bool branch_taken_0x4c2340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2340u;
        // 0x4c2344: 0x46000869  min.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2340) {
            ctx->pc = 0x4C234Cu;
            goto label_4c234c;
        }
    }
    ctx->pc = 0x4C2348u;
label_4c2348:
    // 0x4c2348: 0x46001046  mov.s       $f1, $f2
    ctx->pc = 0x4c2348u;
    ctx->f[1] = FPU_MOV_S(ctx->f[2]);
label_4c234c:
    // 0x4c234c: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x4c234cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c2350: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c2350u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c2354: 0x0  nop
    ctx->pc = 0x4c2354u;
    // NOP
    // 0x4c2358: 0x4503004c  bc1tl       . + 4 + (0x4C << 2)
    ctx->pc = 0x4C2358u;
    {
        const bool branch_taken_0x4c2358 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c2358) {
            ctx->pc = 0x4C235Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C2358u;
            // 0x4c235c: 0xe6810000  swc1        $f1, 0x0($s4) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C248Cu;
            goto label_4c248c;
        }
    }
    ctx->pc = 0x4C2360u;
    // 0x4c2360: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x4C2360u;
    {
        const bool branch_taken_0x4c2360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2360u;
        // 0x4c2364: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2360) {
            ctx->pc = 0x4C2490u;
            goto label_4c2490;
        }
    }
    ctx->pc = 0x4C2368u;
label_4c2368:
    // 0x4c2368: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4c2368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x4c236c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4c236cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4c2370: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x4C2370u;
    {
        const bool branch_taken_0x4c2370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c2370) {
            ctx->pc = 0x4C2374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C2370u;
            // 0x4c2374: 0x86630b9a  lh          $v1, 0xB9A($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2970)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C23A4u;
            goto label_4c23a4;
        }
    }
    ctx->pc = 0x4C2378u;
    // 0x4c2378: 0x96620b9a  lhu         $v0, 0xB9A($s3)
    ctx->pc = 0x4c2378u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2970)));
    // 0x4c237c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4c237cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4c2380: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x4c2380u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4c2384: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x4c2384u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x4c2388: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x4c2388u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x4c238c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4c238cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4c2390: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x4c2390u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x4c2394: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x4c2394u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4c2398: 0x31d00  sll         $v1, $v1, 20
    ctx->pc = 0x4c2398u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 20));
    // 0x4c239c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4C239Cu;
    {
        const bool branch_taken_0x4c239c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C23A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C239Cu;
        // 0x4c23a0: 0x31e03  sra         $v1, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c239c) {
            ctx->pc = 0x4C23C8u;
            goto label_4c23c8;
        }
    }
    ctx->pc = 0x4C23A4u;
label_4c23a4:
    // 0x4c23a4: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x4c23a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4c23a8: 0x86620ba0  lh          $v0, 0xBA0($s3)
    ctx->pc = 0x4c23a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2976)));
    // 0x4c23ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4c23acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4c23b0: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x4c23b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x4c23b4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4c23b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4c23b8: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x4c23b8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x4c23bc: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x4c23bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4c23c0: 0x52d00  sll         $a1, $a1, 20
    ctx->pc = 0x4c23c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 20));
    // 0x4c23c4: 0x51e03  sra         $v1, $a1, 24
    ctx->pc = 0x4c23c4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 5), 24));
label_4c23c8:
    // 0x4c23c8: 0x82820010  lb          $v0, 0x10($s4)
    ctx->pc = 0x4c23c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x4c23cc: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4c23ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4c23d0: 0x5440002f  bnel        $v0, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x4C23D0u;
    {
        const bool branch_taken_0x4c23d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c23d0) {
            ctx->pc = 0x4C23D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C23D0u;
            // 0x4c23d4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C2490u;
            goto label_4c2490;
        }
    }
    ctx->pc = 0x4C23D8u;
    // 0x4c23d8: 0x3c150080  lui         $s5, 0x80
    ctx->pc = 0x4c23d8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)128 << 16));
    // 0x4c23dc: 0x3c1200ff  lui         $s2, 0xFF
    ctx->pc = 0x4c23dcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)255 << 16));
    // 0x4c23e0: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x4c23e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4c23e4: 0x2158021  addu        $s0, $s0, $s5
    ctx->pc = 0x4c23e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x4c23e8: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x4c23e8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x4c23ec: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4c23ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4c23f0: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4C23F0u;
    {
        const bool branch_taken_0x4c23f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C23F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C23F0u;
        // 0x4c23f4: 0x2128024  and         $s0, $s0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c23f0) {
            ctx->pc = 0x4C248Cu;
            goto label_4c248c;
        }
    }
    ctx->pc = 0x4C23F8u;
    // 0x4c23f8: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x4C23F8u;
    SET_GPR_U32(ctx, 31, 0x4C2400u);
    ctx->pc = 0x4C23FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C23F8u;
    // 0x4c23fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x4C23F8u, 0x4C2400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2400u;
label_4c2400:
    // 0x4c2400: 0x50400023  beql        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x4C2400u;
    {
        const bool branch_taken_0x4c2400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c2400) {
            ctx->pc = 0x4C2404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C2400u;
            // 0x4c2404: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C2490u;
            goto label_4c2490;
        }
    }
    ctx->pc = 0x4C2408u;
    // 0x4c2408: 0x8e6401c8  lw          $a0, 0x1C8($s3)
    ctx->pc = 0x4c2408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    // 0x4c240c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C240Cu;
    SET_GPR_U32(ctx, 31, 0x4C2414u);
    ctx->pc = 0x4C2410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C240Cu;
    // 0x4c2410: 0x8e2501d0  lw          $a1, 0x1D0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C240Cu, 0x4C2414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2414u;
label_4c2414:
    // 0x4c2414: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4c2414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4c2418: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c2418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c241c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c241cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c2420: 0x5460001b  bnel        $v1, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x4C2420u;
    {
        const bool branch_taken_0x4c2420 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c2420) {
            ctx->pc = 0x4C2424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C2420u;
            // 0x4c2424: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C2490u;
            goto label_4c2490;
        }
    }
    ctx->pc = 0x4C2428u;
    // 0x4c2428: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c2428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c242c: 0x8e850008  lw          $a1, 0x8($s4)
    ctx->pc = 0x4c242cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x4c2430: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c2430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2434: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C2434u;
    SET_GPR_U32(ctx, 31, 0x4C243Cu);
    ctx->pc = 0x4C2438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C2434u;
    // 0x4c2438: 0xa2820013  sb          $v0, 0x13($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 19), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C2434u, 0x4C243Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C243Cu;
label_4c243c:
    // 0x4c243c: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x4c243cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x4c2440: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4c2440u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2444: 0x2041023  subu        $v0, $s0, $a0
    ctx->pc = 0x4c2444u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x4c2448: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x4c2448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x4c244c: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x4c244cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c2450: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C2450u;
    {
        const bool branch_taken_0x4c2450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2450u;
        // 0x4c2454: 0x317c2  srl         $v0, $v1, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2450) {
            ctx->pc = 0x4C2468u;
            goto label_4c2468;
        }
    }
    ctx->pc = 0x4C2458u;
    // 0x4c2458: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x4c2458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4c245c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x4c245cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x4c2460: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4C2460u;
    {
        const bool branch_taken_0x4c2460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2460u;
        // 0x4c2464: 0x821023  subu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2460) {
            ctx->pc = 0x4C2474u;
            goto label_4c2474;
        }
    }
    ctx->pc = 0x4C2468u;
label_4c2468:
    // 0x4c2468: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x4c2468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4c246c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x4c246cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x4c2470: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x4c2470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_4c2474:
    // 0x4c2474: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x4c2474u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
    // 0x4c2478: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x4c2478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x4c247c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4c247cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4c2480: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4c2480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4c2484: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4c2484u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4c2488: 0xae830008  sw          $v1, 0x8($s4)
    ctx->pc = 0x4c2488u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
label_4c248c:
    // 0x4c248c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4c248cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4c2490:
    // 0x4c2490: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4c2490u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4c2494:
    // 0x4c2494: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4c2494u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c2498: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4c2498u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c249c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4c249cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c24a0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4c24a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c24a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4c24a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c24a8: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x4c24a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4c24ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4C24ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C24B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C24ACu;
        // 0x4c24b0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C24ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C24B4u;
    // 0x4c24b4: 0x0  nop
    ctx->pc = 0x4c24b4u;
    // NOP
}
