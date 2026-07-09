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

// Function: sub_008048B8
// Address: 0x8048b8 - 0x8049c0
void sub_008048B8_0x8048b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008048B8_0x8048b8");
#endif

    switch (ctx->pc) {
        case 0x8048b8u: goto label_8048b8;
        case 0x8048bcu: goto label_8048bc;
        case 0x8048c0u: goto label_8048c0;
        case 0x8048c4u: goto label_8048c4;
        case 0x8048c8u: goto label_8048c8;
        case 0x8048ccu: goto label_8048cc;
        case 0x8048d0u: goto label_8048d0;
        case 0x8048d4u: goto label_8048d4;
        case 0x8048d8u: goto label_8048d8;
        case 0x8048dcu: goto label_8048dc;
        case 0x8048e0u: goto label_8048e0;
        case 0x8048e4u: goto label_8048e4;
        case 0x8048e8u: goto label_8048e8;
        case 0x8048ecu: goto label_8048ec;
        case 0x8048f0u: goto label_8048f0;
        case 0x8048f4u: goto label_8048f4;
        case 0x8048f8u: goto label_8048f8;
        case 0x8048fcu: goto label_8048fc;
        case 0x804900u: goto label_804900;
        case 0x804904u: goto label_804904;
        case 0x804908u: goto label_804908;
        case 0x80490cu: goto label_80490c;
        case 0x804910u: goto label_804910;
        case 0x804914u: goto label_804914;
        case 0x804918u: goto label_804918;
        case 0x80491cu: goto label_80491c;
        case 0x804920u: goto label_804920;
        case 0x804924u: goto label_804924;
        case 0x804928u: goto label_804928;
        case 0x80492cu: goto label_80492c;
        case 0x804930u: goto label_804930;
        case 0x804934u: goto label_804934;
        case 0x804938u: goto label_804938;
        case 0x80493cu: goto label_80493c;
        case 0x804940u: goto label_804940;
        case 0x804944u: goto label_804944;
        case 0x804948u: goto label_804948;
        case 0x80494cu: goto label_80494c;
        case 0x804950u: goto label_804950;
        case 0x804954u: goto label_804954;
        case 0x804958u: goto label_804958;
        case 0x80495cu: goto label_80495c;
        case 0x804960u: goto label_804960;
        case 0x804964u: goto label_804964;
        case 0x804968u: goto label_804968;
        case 0x80496cu: goto label_80496c;
        case 0x804970u: goto label_804970;
        case 0x804974u: goto label_804974;
        case 0x804978u: goto label_804978;
        case 0x80497cu: goto label_80497c;
        case 0x804980u: goto label_804980;
        case 0x804984u: goto label_804984;
        case 0x804988u: goto label_804988;
        case 0x80498cu: goto label_80498c;
        case 0x804990u: goto label_804990;
        case 0x804994u: goto label_804994;
        case 0x804998u: goto label_804998;
        case 0x80499cu: goto label_80499c;
        case 0x8049a0u: goto label_8049a0;
        case 0x8049a4u: goto label_8049a4;
        case 0x8049a8u: goto label_8049a8;
        case 0x8049acu: goto label_8049ac;
        case 0x8049b0u: goto label_8049b0;
        case 0x8049b4u: goto label_8049b4;
        case 0x8049b8u: goto label_8049b8;
        case 0x8049bcu: goto label_8049bc;
        default: break;
    }

    ctx->pc = 0x8048b8u;

label_8048b8:
    // 0x8048b8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x8048b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_8048bc:
    // 0x8048bc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x8048bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_8048c0:
    // 0x8048c0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x8048c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_8048c4:
    // 0x8048c4: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x8048c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
label_8048c8:
    // 0x8048c8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x8048c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_8048cc:
    // 0x8048cc: 0x24d20003  addiu       $s2, $a2, 0x3
    ctx->pc = 0x8048ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
label_8048d0:
    // 0x8048d0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x8048d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_8048d4:
    // 0x8048d4: 0x30f3ffff  andi        $s3, $a3, 0xFFFF
    ctx->pc = 0x8048d4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
label_8048d8:
    // 0x8048d8: 0x24150004  addiu       $s5, $zero, 0x4
    ctx->pc = 0x8048d8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_8048dc:
    // 0x8048dc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x8048dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_8048e0:
    // 0x8048e0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x8048e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_8048e4:
    // 0x8048e4: 0x2429024  and         $s2, $s2, $v0
    ctx->pc = 0x8048e4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
label_8048e8:
    // 0x8048e8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x8048e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_8048ec:
    // 0x8048ec: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x8048ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_8048f0:
    // 0x8048f0: 0x2b3182b  sltu        $v1, $s5, $s3
    ctx->pc = 0x8048f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_8048f4:
    // 0x8048f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x8048f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_8048f8:
    // 0x8048f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8048f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_8048fc:
    // 0x8048fc: 0x8f822050  lw          $v0, 0x2050($gp)
    ctx->pc = 0x8048fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_804900:
    // 0x804900: 0xc3980a  movz        $s3, $a2, $v1
    ctx->pc = 0x804900u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 6));
label_804904:
    // 0x804904: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x804904u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_804908:
    // 0x804908: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x804908u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
label_80490c:
    // 0x80490c: 0xa6080018  sh          $t0, 0x18($s0)
    ctx->pc = 0x80490cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 8));
label_804910:
    // 0x804910: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x804910u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
label_804914:
    // 0x804914: 0xae14000c  sw          $s4, 0xC($s0)
    ctx->pc = 0x804914u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 20));
label_804918:
    // 0x804918: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x804918u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_80491c:
    // 0x80491c: 0xae120010  sw          $s2, 0x10($s0)
    ctx->pc = 0x80491cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 18));
label_804920:
    // 0x804920: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_804924:
    if (ctx->pc == 0x804924u) {
        ctx->pc = 0x804924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804920u;
        // 0x804924: 0xa6130016  sh          $s3, 0x16($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804928u;
        goto label_804928;
    }
    ctx->pc = 0x804920u;
    {
        const bool branch_taken_0x804920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x804924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804920u;
        // 0x804924: 0xa6130016  sh          $s3, 0x16($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804920) {
            ctx->pc = 0x80493Cu;
            goto label_80493c;
        }
    }
    ctx->pc = 0x804928u;
label_804928:
    // 0x804928: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x804928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_80492c:
    // 0x80492c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x80492cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_804930:
    // 0x804930: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x804930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
label_804934:
    // 0x804934: 0x40f809  jalr        $v0
label_804938:
    if (ctx->pc == 0x804938u) {
        ctx->pc = 0x804938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804934u;
        // 0x804938: 0xafb10008  sw          $s1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80493Cu;
        goto label_80493c;
    }
    ctx->pc = 0x804934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x80493Cu);
        ctx->pc = 0x804938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804934u;
        // 0x804938: 0xafb10008  sw          $s1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804934u, 0x80493Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x80493Cu;
label_80493c:
    // 0x80493c: 0x2722818  mult        $a1, $s3, $s2
    ctx->pc = 0x80493cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_804940:
    // 0x804940: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x804940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_804944:
    // 0x804944: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x804944u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_804948:
    // 0x804948: 0xc1fdd66  jal         func_7F7598
label_80494c:
    if (ctx->pc == 0x80494Cu) {
        ctx->pc = 0x80494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804948u;
        // 0x80494c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804950u;
        goto label_804950;
    }
    ctx->pc = 0x804948u;
    SET_GPR_U32(ctx, 31, 0x804950u);
    ctx->pc = 0x80494Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804948u;
    // 0x80494c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x804948u, 0x804950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804950u;
label_804950:
    // 0x804950: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x804950u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_804954:
    // 0x804954: 0x8f822050  lw          $v0, 0x2050($gp)
    ctx->pc = 0x804954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_804958:
    // 0x804958: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_80495c:
    if (ctx->pc == 0x80495Cu) {
        ctx->pc = 0x80495Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804958u;
        // 0x80495c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804960u;
        goto label_804960;
    }
    ctx->pc = 0x804958u;
    {
        const bool branch_taken_0x804958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80495Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804958u;
        // 0x80495c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804958) {
            ctx->pc = 0x804970u;
            goto label_804970;
        }
    }
    ctx->pc = 0x804960u;
label_804960:
    // 0x804960: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x804960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
label_804964:
    // 0x804964: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x804964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
label_804968:
    // 0x804968: 0x40f809  jalr        $v0
label_80496c:
    if (ctx->pc == 0x80496Cu) {
        ctx->pc = 0x80496Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804968u;
        // 0x80496c: 0xafb10004  sw          $s1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804970u;
        goto label_804970;
    }
    ctx->pc = 0x804968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x804970u);
        ctx->pc = 0x80496Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804968u;
        // 0x80496c: 0xafb10004  sw          $s1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804968u, 0x804970u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x804970u;
label_804970:
    // 0x804970: 0x16400009  bnez        $s2, . + 4 + (0x9 << 2)
label_804974:
    if (ctx->pc == 0x804974u) {
        ctx->pc = 0x804974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804970u;
        // 0x804974: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804978u;
        goto label_804978;
    }
    ctx->pc = 0x804970u;
    {
        const bool branch_taken_0x804970 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x804974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804970u;
        // 0x804974: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804970) {
            ctx->pc = 0x804998u;
            goto label_804998;
        }
    }
    ctx->pc = 0x804978u;
label_804978:
    // 0x804978: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x804978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80497c:
    // 0x80497c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x80497cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_804980:
    // 0x804980: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x804980u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_804984:
    // 0x804984: 0xa6130014  sh          $s3, 0x14($s0)
    ctx->pc = 0x804984u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 19));
label_804988:
    // 0x804988: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x804988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_80498c:
    // 0x80498c: 0x24640008  addiu       $a0, $v1, 0x8
    ctx->pc = 0x80498cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_804990:
    // 0x804990: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x804990u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_804994:
    // 0x804994: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x804994u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
label_804998:
    // 0x804998: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x804998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_80499c:
    // 0x80499c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x80499cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_8049a0:
    // 0x8049a0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x8049a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_8049a4:
    // 0x8049a4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x8049a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_8049a8:
    // 0x8049a8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x8049a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_8049ac:
    // 0x8049ac: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x8049acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_8049b0:
    // 0x8049b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x8049b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_8049b4:
    // 0x8049b4: 0x3e00008  jr          $ra
label_8049b8:
    if (ctx->pc == 0x8049B8u) {
        ctx->pc = 0x8049B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8049B4u;
        // 0x8049b8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8049BCu;
        goto label_8049bc;
    }
    ctx->pc = 0x8049B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8049B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8049B4u;
        // 0x8049b8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8049B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8049BCu;
label_8049bc:
    // 0x8049bc: 0x0  nop
    ctx->pc = 0x8049bcu;
    // NOP
}
