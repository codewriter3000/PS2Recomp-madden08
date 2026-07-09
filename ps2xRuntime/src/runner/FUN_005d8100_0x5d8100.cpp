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

// Function: FUN_005d8100
// Address: 0x5d8100 - 0x5d8330
void FUN_005d8100_0x5d8100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d8100_0x5d8100");
#endif

    switch (ctx->pc) {
        case 0x5d81acu: goto label_5d81ac;
        case 0x5d81d8u: goto label_5d81d8;
        case 0x5d8200u: goto label_5d8200;
        case 0x5d8238u: goto label_5d8238;
        case 0x5d8270u: goto label_5d8270;
        case 0x5d8298u: goto label_5d8298;
        case 0x5d82b0u: goto label_5d82b0;
        case 0x5d830cu: goto label_5d830c;
        default: break;
    }

    ctx->pc = 0x5d8100u;

    // 0x5d8100: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5d8100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5d8104: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d8104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d8108: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d8108u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
    // 0x5d810c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5d810cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5d8110: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5d8110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5d8114: 0x24110290  addiu       $s1, $zero, 0x290
    ctx->pc = 0x5d8114u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d8118: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5d8118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5d811c: 0x715018  mult        $t2, $v1, $s1
    ctx->pc = 0x5d811cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x5d8120: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5d8120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5d8124: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5d8124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5d8128: 0x2450e5e0  addiu       $s0, $v0, -0x1A20
    ctx->pc = 0x5d8128u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960608));
    // 0x5d812c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5d812cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5d8130: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5d8130u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8134: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5d8134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5d8138: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x5d8138u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5d813c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5d813cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5d8140: 0x1504821  addu        $t1, $t2, $s0
    ctx->pc = 0x5d8140u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 16)));
    // 0x5d8144: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x5d8144u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x5d8148: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5d8148u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d814c: 0x95220286  lhu         $v0, 0x286($t1)
    ctx->pc = 0x5d814cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 646)));
    // 0x5d8150: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x5d8150u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x5d8154: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x5d8154u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x5d8158: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x5d8158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d815c: 0x2c420028  sltiu       $v0, $v0, 0x28
    ctx->pc = 0x5d815cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)40) ? 1 : 0);
    // 0x5d8160: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x5D8160u;
    {
        const bool branch_taken_0x5d8160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D8164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8160u;
        // 0x5d8164: 0x100902d  daddu       $s2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8160) {
            ctx->pc = 0x5D830Cu;
            goto label_5d830c;
        }
    }
    ctx->pc = 0x5D8168u;
    // 0x5d8168: 0x95230286  lhu         $v1, 0x286($t1)
    ctx->pc = 0x5d8168u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 646)));
    // 0x5d816c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5d816cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8170: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x5d8170u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x5d8174: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x5d8174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x5d8178: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x5d8178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5d817c: 0xac740000  sw          $s4, 0x0($v1)
    ctx->pc = 0x5d817cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 20));
    // 0x5d8180: 0x95220286  lhu         $v0, 0x286($t1)
    ctx->pc = 0x5d8180u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 646)));
    // 0x5d8184: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x5d8184u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x5d8188: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x5d8188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x5d818c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x5d818cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5d8190: 0xa4450004  sh          $a1, 0x4($v0)
    ctx->pc = 0x5d8190u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x5d8194: 0x95230286  lhu         $v1, 0x286($t1)
    ctx->pc = 0x5d8194u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 646)));
    // 0x5d8198: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x5d8198u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x5d819c: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x5d819cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x5d81a0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x5d81a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5d81a4: 0xc17659e  jal         func_5D9678
    ctx->pc = 0x5D81A4u;
    SET_GPR_U32(ctx, 31, 0x5D81ACu);
    ctx->pc = 0x5D81A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D81A4u;
    // 0x5d81a8: 0xa4660006  sh          $a2, 0x6($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9678u, 0x5D81A4u, 0x5D81ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D81ACu;
label_5d81ac:
    // 0x5d81ac: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x5d81acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x5d81b0: 0x8cc62858  lw          $a2, 0x2858($a2)
    ctx->pc = 0x5d81b0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912858u));
    // 0x5d81b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5d81b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d81b8: 0xd13018  mult        $a2, $a2, $s1
    ctx->pc = 0x5d81b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x5d81bc: 0xd02821  addu        $a1, $a2, $s0
    ctx->pc = 0x5d81bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x5d81c0: 0x94a30286  lhu         $v1, 0x286($a1)
    ctx->pc = 0x5d81c0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 646)));
    // 0x5d81c4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x5d81c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x5d81c8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x5d81c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x5d81cc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x5d81ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5d81d0: 0xc17659e  jal         func_5D9678
    ctx->pc = 0x5D81D0u;
    SET_GPR_U32(ctx, 31, 0x5D81D8u);
    ctx->pc = 0x5D81D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D81D0u;
    // 0x5d81d4: 0xa4620008  sh          $v0, 0x8($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9678u, 0x5D81D0u, 0x5D81D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D81D8u;
label_5d81d8:
    // 0x5d81d8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5d81d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5d81dc: 0x8c842858  lw          $a0, 0x2858($a0)
    ctx->pc = 0x5d81dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912858u));
    // 0x5d81e0: 0x912018  mult        $a0, $a0, $s1
    ctx->pc = 0x5d81e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5d81e4: 0x902821  addu        $a1, $a0, $s0
    ctx->pc = 0x5d81e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x5d81e8: 0x94a30286  lhu         $v1, 0x286($a1)
    ctx->pc = 0x5d81e8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 646)));
    // 0x5d81ec: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x5d81ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x5d81f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5d81f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5d81f4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x5d81f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5d81f8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5D81F8u;
    SET_GPR_U32(ctx, 31, 0x5D8200u);
    ctx->pc = 0x5D81FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D81F8u;
    // 0x5d81fc: 0xa462000a  sh          $v0, 0xA($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5D81F8u, 0x5D8200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8200u;
label_5d8200:
    // 0x5d8200: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5d8200u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5d8204: 0x8c842858  lw          $a0, 0x2858($a0)
    ctx->pc = 0x5d8204u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912858u));
    // 0x5d8208: 0x912018  mult        $a0, $a0, $s1
    ctx->pc = 0x5d8208u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5d820c: 0x902821  addu        $a1, $a0, $s0
    ctx->pc = 0x5d820cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x5d8210: 0x94a30286  lhu         $v1, 0x286($a1)
    ctx->pc = 0x5d8210u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 646)));
    // 0x5d8214: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x5d8214u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x5d8218: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5d8218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5d821c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x5d821cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5d8220: 0xa062000c  sb          $v0, 0xC($v1)
    ctx->pc = 0x5d8220u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x5d8224: 0x90a2028a  lbu         $v0, 0x28A($a1)
    ctx->pc = 0x5d8224u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 650)));
    // 0x5d8228: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5D8228u;
    {
        const bool branch_taken_0x5d8228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d8228) {
            ctx->pc = 0x5D8274u;
            goto label_5d8274;
        }
    }
    ctx->pc = 0x5D8230u;
    // 0x5d8230: 0xc1781b0  jal         func_5E06C0
    ctx->pc = 0x5D8230u;
    SET_GPR_U32(ctx, 31, 0x5D8238u);
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x5D8230u, 0x5D8238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8238u;
label_5d8238:
    // 0x5d8238: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5d8238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5d823c: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5d823cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5d8240: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d8240u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d8244: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5d8244u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5d8248: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5d8248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5d824c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5d824cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5d8250: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5d8250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5d8254: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5d8254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d8258: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5d8258u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d825c: 0x0  nop
    ctx->pc = 0x5d825cu;
    // NOP
    // 0x5d8260: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5D8260u;
    {
        const bool branch_taken_0x5d8260 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d8260) {
            ctx->pc = 0x5D8274u;
            goto label_5d8274;
        }
    }
    ctx->pc = 0x5D8268u;
    // 0x5d8268: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x5D8268u;
    SET_GPR_U32(ctx, 31, 0x5D8270u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x5D8268u, 0x5D8270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8270u;
label_5d8270:
    // 0x5d8270: 0x2c550001  sltiu       $s5, $v0, 0x1
    ctx->pc = 0x5d8270u;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_5d8274:
    // 0x5d8274: 0x12a0000e  beqz        $s5, . + 4 + (0xE << 2)
    ctx->pc = 0x5D8274u;
    {
        const bool branch_taken_0x5d8274 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D8278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8274u;
        // 0x5d8278: 0x8f8250e8  lw          $v0, 0x50E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8274) {
            ctx->pc = 0x5D82B0u;
            goto label_5d82b0;
        }
    }
    ctx->pc = 0x5D827Cu;
    // 0x5d827c: 0x24110290  addiu       $s1, $zero, 0x290
    ctx->pc = 0x5d827cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d8280: 0x2670e5e0  addiu       $s0, $s3, -0x1A20
    ctx->pc = 0x5d8280u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294960608));
    // 0x5d8284: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5d8284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d8288: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x5d8288u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5d828c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x5d828cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5d8290: 0xc1765de  jal         func_5D9778
    ctx->pc = 0x5D8290u;
    SET_GPR_U32(ctx, 31, 0x5D8298u);
    ctx->pc = 0x5D8294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8290u;
    // 0x5d8294: 0xa043028a  sb          $v1, 0x28A($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 650), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9778u, 0x5D8290u, 0x5D8298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8298u;
label_5d8298:
    // 0x5d8298: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5d8298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5d829c: 0x8c422858  lw          $v0, 0x2858($v0)
    ctx->pc = 0x5d829cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912858u));
    // 0x5d82a0: 0x511818  mult        $v1, $v0, $s1
    ctx->pc = 0x5d82a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d82a4: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x5d82a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5d82a8: 0xc1798e8  jal         func_5E63A0
    ctx->pc = 0x5D82A8u;
    SET_GPR_U32(ctx, 31, 0x5D82B0u);
    ctx->pc = 0x5D82ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D82A8u;
    // 0x5d82ac: 0x94440284  lhu         $a0, 0x284($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 644)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E63A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E63A0u, 0x5D82A8u, 0x5D82B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D82B0u;
label_5d82b0:
    // 0x5d82b0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x5d82b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5d82b4: 0x1682000a  bne         $s4, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5D82B4u;
    {
        const bool branch_taken_0x5d82b4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D82B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D82B4u;
        // 0x5d82b8: 0x8f8350e8  lw          $v1, 0x50E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d82b4) {
            ctx->pc = 0x5D82E0u;
            goto label_5d82e0;
        }
    }
    ctx->pc = 0x5D82BCu;
    // 0x5d82bc: 0x24020290  addiu       $v0, $zero, 0x290
    ctx->pc = 0x5d82bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d82c0: 0x2664e5e0  addiu       $a0, $s3, -0x1A20
    ctx->pc = 0x5d82c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294960608));
    // 0x5d82c4: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x5d82c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d82c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5d82c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5d82cc: 0x94620288  lhu         $v0, 0x288($v1)
    ctx->pc = 0x5d82ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 648)));
    // 0x5d82d0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5d82d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5d82d4: 0xa4620288  sh          $v0, 0x288($v1)
    ctx->pc = 0x5d82d4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 648), (uint16_t)GPR_U32(ctx, 2));
    // 0x5d82d8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d82d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d82dc: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d82dcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
label_5d82e0:
    // 0x5d82e0: 0x24020290  addiu       $v0, $zero, 0x290
    ctx->pc = 0x5d82e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d82e4: 0x2665e5e0  addiu       $a1, $s3, -0x1A20
    ctx->pc = 0x5d82e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294960608));
    // 0x5d82e8: 0x3c044d53  lui         $a0, 0x4D53
    ctx->pc = 0x5d82e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19795 << 16));
    // 0x5d82ec: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x5d82ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d82f0: 0x34844447  ori         $a0, $a0, 0x4447
    ctx->pc = 0x5d82f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17479);
    // 0x5d82f4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x5d82f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x5d82f8: 0x94620286  lhu         $v0, 0x286($v1)
    ctx->pc = 0x5d82f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 646)));
    // 0x5d82fc: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x5d82fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8300: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5d8300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5d8304: 0xc1936ca  jal         func_64DB28
    ctx->pc = 0x5D8304u;
    SET_GPR_U32(ctx, 31, 0x5D830Cu);
    ctx->pc = 0x5D8308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8304u;
    // 0x5d8308: 0xa4620286  sh          $v0, 0x286($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 646), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DB28u, 0x5D8304u, 0x5D830Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D830Cu;
label_5d830c:
    // 0x5d830c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5d830cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5d8310: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5d8310u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5d8314: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5d8314u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d8318: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5d8318u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d831c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5d831cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d8320: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5d8320u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d8324: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5d8324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d8328: 0x3e00008  jr          $ra
    ctx->pc = 0x5D8328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D832Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8328u;
        // 0x5d832c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D8328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D8330u;
}
