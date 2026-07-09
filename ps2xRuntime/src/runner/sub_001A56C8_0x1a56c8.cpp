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

// Function: sub_001A56C8
// Address: 0x1a56c8 - 0x1a5bf8
void sub_001A56C8_0x1a56c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A56C8_0x1a56c8");
#endif

    switch (ctx->pc) {
        case 0x1a56fcu: goto label_1a56fc;
        case 0x1a5720u: goto label_1a5720;
        case 0x1a573cu: goto label_1a573c;
        case 0x1a577cu: goto label_1a577c;
        case 0x1a5790u: goto label_1a5790;
        case 0x1a5840u: goto label_1a5840;
        case 0x1a587cu: goto label_1a587c;
        case 0x1a5884u: goto label_1a5884;
        case 0x1a58b0u: goto label_1a58b0;
        case 0x1a58f4u: goto label_1a58f4;
        case 0x1a590cu: goto label_1a590c;
        case 0x1a5920u: goto label_1a5920;
        case 0x1a5978u: goto label_1a5978;
        case 0x1a5998u: goto label_1a5998;
        case 0x1a59dcu: goto label_1a59dc;
        case 0x1a5a28u: goto label_1a5a28;
        case 0x1a5a78u: goto label_1a5a78;
        case 0x1a5ac0u: goto label_1a5ac0;
        case 0x1a5af8u: goto label_1a5af8;
        case 0x1a5b78u: goto label_1a5b78;
        case 0x1a5ba4u: goto label_1a5ba4;
        case 0x1a5bb8u: goto label_1a5bb8;
        case 0x1a5bc0u: goto label_1a5bc0;
        default: break;
    }

    ctx->pc = 0x1a56c8u;

    // 0x1a56c8: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x1a56c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x1a56cc: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x1a56ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x1a56d0: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x1a56d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x1a56d4: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x1a56d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x1a56d8: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x1a56d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
    // 0x1a56dc: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x1a56dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
    // 0x1a56e0: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x1a56e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x1a56e4: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x1a56e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x1a56e8: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x1a56e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x1a56ec: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x1a56ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
    // 0x1a56f0: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x1a56f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x1a56f4: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1A56F4u;
    SET_GPR_U32(ctx, 31, 0x1A56FCu);
    ctx->pc = 0x1A56F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A56F4u;
    // 0x1a56f8: 0x24110060  addiu       $s1, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1A56F4u, 0x1A56FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A56FCu;
label_1a56fc:
    // 0x1a56fc: 0xafa20108  sw          $v0, 0x108($sp)
    ctx->pc = 0x1a56fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 2));
    // 0x1a5700: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x1a5700u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x1a5704: 0x2610ae90  addiu       $s0, $s0, -0x5170
    ctx->pc = 0x1a5704u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946448));
    // 0x1a5708: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a5708u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a570c: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x1a570cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a5710: 0x910018  mult        $zero, $a0, $s1
    ctx->pc = 0x1a5710u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1a5714: 0x2012  mflo        $a0
    ctx->pc = 0x1a5714u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1a5718: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1A5718u;
    SET_GPR_U32(ctx, 31, 0x1A5720u);
    ctx->pc = 0x1A571Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5718u;
    // 0x1a571c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1A5718u, 0x1A5720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5720u;
label_1a5720:
    // 0x1a5720: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1a5720u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5724: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a5724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5728: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x1a5728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1a572c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a572cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5730: 0x512018  mult        $a0, $v0, $s1
    ctx->pc = 0x1a5730u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1a5734: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1A5734u;
    SET_GPR_U32(ctx, 31, 0x1A573Cu);
    ctx->pc = 0x1A5738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5734u;
    // 0x1a5738: 0xafa00108  sw          $zero, 0x108($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1A5734u, 0x1A573Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A573Cu;
label_1a573c:
    // 0x1a573c: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x1a573cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    // 0x1a5740: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x1a5740u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1a5744: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1a5744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1a5748: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a5748u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a574c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1a574cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1a5750: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x1a5750u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5754: 0xafa200f8  sw          $v0, 0xF8($sp)
    ctx->pc = 0x1a5754u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 2));
    // 0x1a5758: 0x24a5a738  addiu       $a1, $a1, -0x58C8
    ctx->pc = 0x1a5758u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944568));
    // 0x1a575c: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x1a575cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
    // 0x1a5760: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a5760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5764: 0xa7a000f4  sh          $zero, 0xF4($sp)
    ctx->pc = 0x1a5764u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 244), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a5768: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a5768u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a576c: 0xafa000fc  sw          $zero, 0xFC($sp)
    ctx->pc = 0x1a576cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 0));
    // 0x1a5770: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x1a5770u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x1a5774: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A5774u;
    SET_GPR_U32(ctx, 31, 0x1A577Cu);
    ctx->pc = 0x1A5778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5774u;
    // 0x1a5778: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A5774u, 0x1A577Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A577Cu;
label_1a577c:
    // 0x1a577c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1a577cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5780: 0x16a00043  bnez        $s5, . + 4 + (0x43 << 2)
    ctx->pc = 0x1A5780u;
    {
        const bool branch_taken_0x1a5780 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5780u;
        // 0x1a5784: 0x8fa20108  lw          $v0, 0x108($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5780) {
            ctx->pc = 0x1A5890u;
            goto label_1a5890;
        }
    }
    ctx->pc = 0x1A5788u;
    // 0x1a5788: 0x3c170012  lui         $s7, 0x12
    ctx->pc = 0x1a5788u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)18 << 16));
    // 0x1a578c: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x1a578cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_1a5790:
    // 0x1a5790: 0x27a700b4  addiu       $a3, $sp, 0xB4
    ctx->pc = 0x1a5790u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1a5794: 0x27a800b8  addiu       $t0, $sp, 0xB8
    ctx->pc = 0x1a5794u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1a5798: 0x27a900bc  addiu       $t1, $sp, 0xBC
    ctx->pc = 0x1a5798u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1a579c: 0x27aa00c0  addiu       $t2, $sp, 0xC0
    ctx->pc = 0x1a579cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1a57a0: 0x27ab00c4  addiu       $t3, $sp, 0xC4
    ctx->pc = 0x1a57a0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1a57a4: 0x27b500ec  addiu       $s5, $sp, 0xEC
    ctx->pc = 0x1a57a4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x1a57a8: 0x27a200a8  addiu       $v0, $sp, 0xA8
    ctx->pc = 0x1a57a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1a57ac: 0x27a300ac  addiu       $v1, $sp, 0xAC
    ctx->pc = 0x1a57acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1a57b0: 0x27ac00c8  addiu       $t4, $sp, 0xC8
    ctx->pc = 0x1a57b0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1a57b4: 0x27ad00cc  addiu       $t5, $sp, 0xCC
    ctx->pc = 0x1a57b4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x1a57b8: 0x27ae00d0  addiu       $t6, $sp, 0xD0
    ctx->pc = 0x1a57b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1a57bc: 0x27af00d4  addiu       $t7, $sp, 0xD4
    ctx->pc = 0x1a57bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1a57c0: 0x27b000d8  addiu       $s0, $sp, 0xD8
    ctx->pc = 0x1a57c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1a57c4: 0x27b100dc  addiu       $s1, $sp, 0xDC
    ctx->pc = 0x1a57c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1a57c8: 0x27b200e0  addiu       $s2, $sp, 0xE0
    ctx->pc = 0x1a57c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1a57cc: 0x27b300e4  addiu       $s3, $sp, 0xE4
    ctx->pc = 0x1a57ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1a57d0: 0x27b400e8  addiu       $s4, $sp, 0xE8
    ctx->pc = 0x1a57d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1a57d4: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x1a57d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x1a57d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a57d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a57dc: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x1a57dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x1a57e0: 0x26e5a7c0  addiu       $a1, $s7, -0x5840
    ctx->pc = 0x1a57e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294944704));
    // 0x1a57e4: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x1a57e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x1a57e8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1a57e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a57ec: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x1a57ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x1a57f0: 0x27a70090  addiu       $a3, $sp, 0x90
    ctx->pc = 0x1a57f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1a57f4: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x1a57f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x1a57f8: 0x27a80094  addiu       $t0, $sp, 0x94
    ctx->pc = 0x1a57f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x1a57fc: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x1a57fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
    // 0x1a5800: 0x27a90098  addiu       $t1, $sp, 0x98
    ctx->pc = 0x1a5800u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1a5804: 0xafb50088  sw          $s5, 0x88($sp)
    ctx->pc = 0x1a5804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 21));
    // 0x1a5808: 0x27aa00a0  addiu       $t2, $sp, 0xA0
    ctx->pc = 0x1a5808u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a580c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1a580cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1a5810: 0x27ab00a4  addiu       $t3, $sp, 0xA4
    ctx->pc = 0x1a5810u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1a5814: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1a5814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1a5818: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x1a5818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x1a581c: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x1a581cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x1a5820: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x1a5820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x1a5824: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x1a5824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
    // 0x1a5828: 0xafb00060  sw          $s0, 0x60($sp)
    ctx->pc = 0x1a5828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
    // 0x1a582c: 0xafb10068  sw          $s1, 0x68($sp)
    ctx->pc = 0x1a582cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 17));
    // 0x1a5830: 0xafb20070  sw          $s2, 0x70($sp)
    ctx->pc = 0x1a5830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 18));
    // 0x1a5834: 0xafb30078  sw          $s3, 0x78($sp)
    ctx->pc = 0x1a5834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 19));
    // 0x1a5838: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A5838u;
    SET_GPR_U32(ctx, 31, 0x1A5840u);
    ctx->pc = 0x1A583Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5838u;
    // 0x1a583c: 0xafb40080  sw          $s4, 0x80($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A5838u, 0x1A5840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5840u;
label_1a5840:
    // 0x1a5840: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1a5840u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5844: 0x16a00011  bnez        $s5, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A5844u;
    {
        const bool branch_taken_0x1a5844 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5844u;
        // 0x1a5848: 0x8fa30108  lw          $v1, 0x108($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5844) {
            ctx->pc = 0x1A588Cu;
            goto label_1a588c;
        }
    }
    ctx->pc = 0x1A584Cu;
    // 0x1a584c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1a584cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1a5850: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1a5850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1a5854: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1a5854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a5858: 0xafa2009c  sw          $v0, 0x9C($sp)
    ctx->pc = 0x1a5858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
    // 0x1a585c: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x1a585cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1a5860: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x1a5860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1a5864: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1a5864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1a5868: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x1a5868u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a586c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a586cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a5870: 0x7e2021  addu        $a0, $v1, $fp
    ctx->pc = 0x1a5870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x1a5874: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A5874u;
    SET_GPR_U32(ctx, 31, 0x1A587Cu);
    ctx->pc = 0x1A5878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5874u;
    // 0x1a5878: 0xafa20108  sw          $v0, 0x108($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A5874u, 0x1A587Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A587Cu;
label_1a587c:
    // 0x1a587c: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1A587Cu;
    SET_GPR_U32(ctx, 31, 0x1A5884u);
    ctx->pc = 0x1A5880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A587Cu;
    // 0x1a5880: 0x8fa40090  lw          $a0, 0x90($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1A587Cu, 0x1A5884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5884u;
label_1a5884:
    // 0x1a5884: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x1A5884u;
    {
        const bool branch_taken_0x1a5884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5884u;
        // 0x1a5888: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5884) {
            ctx->pc = 0x1A5790u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a5790;
        }
    }
    ctx->pc = 0x1A588Cu;
label_1a588c:
    // 0x1a588c: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x1a588cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_1a5890:
    // 0x1a5890: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1a5890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a5894: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x1a5894u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x1a5898: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x1a5898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a589c: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x1a589cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a58a0: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x1a58a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x1a58a4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1a58a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a58a8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1A58A8u;
    SET_GPR_U32(ctx, 31, 0x1A58B0u);
    ctx->pc = 0x1A58ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A58A8u;
    // 0x1a58ac: 0x5e2021  addu        $a0, $v0, $fp (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1A58A8u, 0x1A58B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A58B0u;
label_1a58b0:
    // 0x1a58b0: 0x12a00008  beqz        $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A58B0u;
    {
        const bool branch_taken_0x1a58b0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A58B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A58B0u;
        // 0x1a58b4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a58b0) {
            ctx->pc = 0x1A58D4u;
            goto label_1a58d4;
        }
    }
    ctx->pc = 0x1A58B8u;
    // 0x1a58b8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a58b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a58bc: 0x12a20005  beq         $s5, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A58BCu;
    {
        const bool branch_taken_0x1a58bc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A58C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A58BCu;
        // 0x1a58c0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a58bc) {
            ctx->pc = 0x1A58D4u;
            goto label_1a58d4;
        }
    }
    ctx->pc = 0x1A58C4u;
    // 0x1a58c4: 0x12a20003  beq         $s5, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A58C4u;
    {
        const bool branch_taken_0x1a58c4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A58C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A58C4u;
        // 0x1a58c8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a58c4) {
            ctx->pc = 0x1A58D4u;
            goto label_1a58d4;
        }
    }
    ctx->pc = 0x1A58CCu;
    // 0x1a58cc: 0x16a20003  bne         $s5, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A58CCu;
    {
        const bool branch_taken_0x1a58cc = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A58D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A58CCu;
        // 0x1a58d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a58cc) {
            ctx->pc = 0x1A58DCu;
            goto label_1a58dc;
        }
    }
    ctx->pc = 0x1A58D4u;
label_1a58d4:
    // 0x1a58d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a58d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a58d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a58d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a58dc:
    // 0x1a58dc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A58DCu;
    {
        const bool branch_taken_0x1a58dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A58E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A58DCu;
        // 0x1a58e0: 0x8fa200f0  lw          $v0, 0xF0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a58dc) {
            ctx->pc = 0x1A58FCu;
            goto label_1a58fc;
        }
    }
    ctx->pc = 0x1A58E4u;
    // 0x1a58e4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A58E4u;
    {
        const bool branch_taken_0x1a58e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A58E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A58E4u;
        // 0x1a58e8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a58e4) {
            ctx->pc = 0x1A590Cu;
            goto label_1a590c;
        }
    }
    ctx->pc = 0x1A58ECu;
    // 0x1a58ec: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A58ECu;
    SET_GPR_U32(ctx, 31, 0x1A58F4u);
    ctx->pc = 0x1A58F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A58ECu;
    // 0x1a58f0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A58ECu, 0x1A58F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A58F4u;
label_1a58f4:
    // 0x1a58f4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A58F4u;
    {
        const bool branch_taken_0x1a58f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A58F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A58F4u;
        // 0x1a58f8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a58f4) {
            ctx->pc = 0x1A590Cu;
            goto label_1a590c;
        }
    }
    ctx->pc = 0x1A58FCu;
label_1a58fc:
    // 0x1a58fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A58FCu;
    {
        const bool branch_taken_0x1a58fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a58fc) {
            ctx->pc = 0x1A590Cu;
            goto label_1a590c;
        }
    }
    ctx->pc = 0x1A5904u;
    // 0x1a5904: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A5904u;
    SET_GPR_U32(ctx, 31, 0x1A590Cu);
    ctx->pc = 0x1A5908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5904u;
    // 0x1a5908: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A5904u, 0x1A590Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A590Cu;
label_1a590c:
    // 0x1a590c: 0x16a000a8  bnez        $s5, . + 4 + (0xA8 << 2)
    ctx->pc = 0x1A590Cu;
    {
        const bool branch_taken_0x1a590c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A590Cu;
        // 0x1a5910: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a590c) {
            ctx->pc = 0x1A5BB0u;
            goto label_1a5bb0;
        }
    }
    ctx->pc = 0x1A5914u;
    // 0x1a5914: 0x8fc4001c  lw          $a0, 0x1C($fp)
    ctx->pc = 0x1a5914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1a5918: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x1a5918u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a591c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a591cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a5920:
    // 0x1a5920: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1a5920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a5924: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1a5924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a5928: 0x2022818  mult        $a1, $s0, $v0
    ctx->pc = 0x1a5928u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1a592c: 0xafa30114  sw          $v1, 0x114($sp)
    ctx->pc = 0x1a592cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 3));
    // 0x1a5930: 0xbe1821  addu        $v1, $a1, $fp
    ctx->pc = 0x1a5930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 30)));
    // 0x1a5934: 0x8c63001c  lw          $v1, 0x1C($v1)
    ctx->pc = 0x1a5934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x1a5938: 0x10640084  beq         $v1, $a0, . + 4 + (0x84 << 2)
    ctx->pc = 0x1A5938u;
    {
        const bool branch_taken_0x1a5938 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x1A593Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5938u;
        // 0x1a593c: 0xafa30104  sw          $v1, 0x104($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5938) {
            ctx->pc = 0x1A5B4Cu;
            goto label_1a5b4c;
        }
    }
    ctx->pc = 0x1A5940u;
    // 0x1a5940: 0x20a1023  subu        $v0, $s0, $t2
    ctx->pc = 0x1a5940u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x1a5944: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a5944u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5948: 0x108400  sll         $s0, $s0, 16
    ctx->pc = 0x1a5948u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x1a594c: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x1a594cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a5950: 0x1280007c  beqz        $s4, . + 4 + (0x7C << 2)
    ctx->pc = 0x1A5950u;
    {
        const bool branch_taken_0x1a5950 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5950u;
        // 0x1a5954: 0xafb00118  sw          $s0, 0x118($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5950) {
            ctx->pc = 0x1A5B44u;
            goto label_1a5b44;
        }
    }
    ctx->pc = 0x1A5958u;
    // 0x1a5958: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x1a5958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a595c: 0x1541021  addu        $v0, $t2, $s4
    ctx->pc = 0x1a595cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 20)));
    // 0x1a5960: 0x1431818  mult        $v1, $t2, $v1
    ctx->pc = 0x1a5960u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1a5964: 0x142102a  slt         $v0, $t2, $v0
    ctx->pc = 0x1a5964u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a5968: 0xafa2010c  sw          $v0, 0x10C($sp)
    ctx->pc = 0x1a5968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 2));
    // 0x1a596c: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x1a596cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
    // 0x1a5970: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a5970u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5974: 0x0  nop
    ctx->pc = 0x1a5974u;
    // NOP
label_1a5978:
    // 0x1a5978: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1a5978u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a597c: 0x12800047  beqz        $s4, . + 4 + (0x47 << 2)
    ctx->pc = 0x1A597Cu;
    {
        const bool branch_taken_0x1a597c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A597Cu;
        // 0x1a5980: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a597c) {
            ctx->pc = 0x1A5A9Cu;
            goto label_1a5a9c;
        }
    }
    ctx->pc = 0x1A5984u;
    // 0x1a5984: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x1a5984u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x1a5988: 0x24130060  addiu       $s3, $zero, 0x60
    ctx->pc = 0x1a5988u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a598c: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x1a598cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x1a5990: 0x1441821  addu        $v1, $t2, $a0
    ctx->pc = 0x1a5990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x1a5994: 0x0  nop
    ctx->pc = 0x1a5994u;
    // NOP
label_1a5998:
    // 0x1a5998: 0x731018  mult        $v0, $v1, $s3
    ctx->pc = 0x1a5998u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a599c: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x1a599cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a59a0: 0x5e1821  addu        $v1, $v0, $fp
    ctx->pc = 0x1a59a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x1a59a4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x1a59a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1a59a8: 0x14520037  bne         $v0, $s2, . + 4 + (0x37 << 2)
    ctx->pc = 0x1A59A8u;
    {
        const bool branch_taken_0x1a59a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x1A59ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A59A8u;
        // 0x1a59ac: 0x24960001  addiu       $s6, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a59a8) {
            ctx->pc = 0x1A5A88u;
            goto label_1a5a88;
        }
    }
    ctx->pc = 0x1A59B0u;
    // 0x1a59b0: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x1a59b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x1a59b4: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A59B4u;
    {
        const bool branch_taken_0x1a59b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A59B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A59B4u;
        // 0x1a59b8: 0x8c660004  lw          $a2, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a59b4) {
            ctx->pc = 0x1A59F8u;
            goto label_1a59f8;
        }
    }
    ctx->pc = 0x1A59BCu;
    // 0x1a59bc: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x1a59bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1a59c0: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1a59c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a59c4: 0x7fa90120  sq          $t1, 0x120($sp)
    ctx->pc = 0x1a59c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 9));
    // 0x1a59c8: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x1a59c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a59cc: 0x400013  mtlo        $v0
    ctx->pc = 0x1a59ccu;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a59d0: 0x7faa0130  sq          $t2, 0x130($sp)
    ctx->pc = 0x1a59d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 10));
    // 0x1a59d4: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A59D4u;
    SET_GPR_U32(ctx, 31, 0x1A59DCu);
    ctx->pc = 0x1A59D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A59D4u;
    // 0x1a59d8: 0x72132000  madd        $a0, $s0, $s3 (Delay Slot)
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A59D4u, 0x1A59DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A59DCu;
label_1a59dc:
    // 0x1a59dc: 0x26e30001  addiu       $v1, $s7, 0x1
    ctx->pc = 0x1a59dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x1a59e0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1a59e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a59e4: 0x3077ffff  andi        $s7, $v1, 0xFFFF
    ctx->pc = 0x1a59e4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a59e8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1a59e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a59ec: 0x7ba90120  lq          $t1, 0x120($sp)
    ctx->pc = 0x1a59ecu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1a59f0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1A59F0u;
    {
        const bool branch_taken_0x1a59f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A59F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A59F0u;
        // 0x1a59f4: 0x7baa0130  lq          $t2, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a59f0) {
            ctx->pc = 0x1A5A88u;
            goto label_1a5a88;
        }
    }
    ctx->pc = 0x1A59F8u;
label_1a59f8:
    // 0x1a59f8: 0x16e00024  bnez        $s7, . + 4 + (0x24 << 2)
    ctx->pc = 0x1A59F8u;
    {
        const bool branch_taken_0x1a59f8 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A59FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A59F8u;
        // 0x1a59fc: 0x161400  sll         $v0, $s6, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a59f8) {
            ctx->pc = 0x1A5A8Cu;
            goto label_1a5a8c;
        }
    }
    ctx->pc = 0x1A5A00u;
    // 0x1a5a00: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A5A00u;
    {
        const bool branch_taken_0x1a5a00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5A00u;
        // 0x1a5a04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5a00) {
            ctx->pc = 0x1A5A54u;
            goto label_1a5a54;
        }
    }
    ctx->pc = 0x1A5A08u;
    // 0x1a5a08: 0x8fa30100  lw          $v1, 0x100($sp)
    ctx->pc = 0x1a5a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1a5a0c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1a5a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1a5a10: 0x10c2000d  beq         $a2, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1A5A10u;
    {
        const bool branch_taken_0x1a5a10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A5A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5A10u;
        // 0x1a5a14: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5a10) {
            ctx->pc = 0x1A5A48u;
            goto label_1a5a48;
        }
    }
    ctx->pc = 0x1A5A18u;
    // 0x1a5a18: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x1a5a18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x1a5a1c: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x1a5a1cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x1a5a20: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1a5a20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5a24: 0x0  nop
    ctx->pc = 0x1a5a24u;
    // NOP
label_1a5a28:
    // 0x1a5a28: 0x24630060  addiu       $v1, $v1, 0x60
    ctx->pc = 0x1a5a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
    // 0x1a5a2c: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x1a5a2cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1a5a30: 0x90102a  slt         $v0, $a0, $s0
    ctx->pc = 0x1a5a30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1a5a34: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A5A34u;
    {
        const bool branch_taken_0x1a5a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5A34u;
        // 0x1a5a38: 0xa72821  addu        $a1, $a1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5a34) {
            ctx->pc = 0x1A5A54u;
            goto label_1a5a54;
        }
    }
    ctx->pc = 0x1A5A3Cu;
    // 0x1a5a3c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a5a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a5a40: 0x14c2fff9  bne         $a2, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1A5A40u;
    {
        const bool branch_taken_0x1a5a40 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A5A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5A40u;
        // 0x1a5a44: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5a40) {
            ctx->pc = 0x1A5A28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a5a28;
        }
    }
    ctx->pc = 0x1A5A48u;
label_1a5a48:
    // 0x1a5a48: 0x90102a  slt         $v0, $a0, $s0
    ctx->pc = 0x1a5a48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1a5a4c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1A5A4Cu;
    {
        const bool branch_taken_0x1a5a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5A4Cu;
        // 0x1a5a50: 0x161400  sll         $v0, $s6, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5a4c) {
            ctx->pc = 0x1A5A8Cu;
            goto label_1a5a8c;
        }
    }
    ctx->pc = 0x1A5A54u;
label_1a5a54:
    // 0x1a5a54: 0x1131018  mult        $v0, $t0, $s3
    ctx->pc = 0x1a5a54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a5a58: 0x7fa90120  sq          $t1, 0x120($sp)
    ctx->pc = 0x1a5a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 9));
    // 0x1a5a5c: 0x7faa0130  sq          $t2, 0x130($sp)
    ctx->pc = 0x1a5a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 10));
    // 0x1a5a60: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x1a5a60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a5a64: 0x5e2821  addu        $a1, $v0, $fp
    ctx->pc = 0x1a5a64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x1a5a68: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x1a5a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1a5a6c: 0x400013  mtlo        $v0
    ctx->pc = 0x1a5a6cu;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a5a70: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A5A70u;
    SET_GPR_U32(ctx, 31, 0x1A5A78u);
    ctx->pc = 0x1A5A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5A70u;
    // 0x1a5a74: 0x72132000  madd        $a0, $s0, $s3 (Delay Slot)
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A5A70u, 0x1A5A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5A78u;
label_1a5a78:
    // 0x1a5a78: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1a5a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a5a7c: 0x7baa0130  lq          $t2, 0x130($sp)
    ctx->pc = 0x1a5a7cu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1a5a80: 0x7ba90120  lq          $t1, 0x120($sp)
    ctx->pc = 0x1a5a80u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1a5a84: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1a5a84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1a5a88:
    // 0x1a5a88: 0x161400  sll         $v0, $s6, 16
    ctx->pc = 0x1a5a88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 16));
label_1a5a8c:
    // 0x1a5a8c: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x1a5a8cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1a5a90: 0x94182a  slt         $v1, $a0, $s4
    ctx->pc = 0x1a5a90u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1a5a94: 0x1460ffc0  bnez        $v1, . + 4 + (-0x40 << 2)
    ctx->pc = 0x1A5A94u;
    {
        const bool branch_taken_0x1a5a94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5A94u;
        // 0x1a5a98: 0x1441821  addu        $v1, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5a94) {
            ctx->pc = 0x1A5998u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a5998;
        }
    }
    ctx->pc = 0x1A5A9Cu;
label_1a5a9c:
    // 0x1a5a9c: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1A5A9Cu;
    {
        const bool branch_taken_0x1a5a9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5A9Cu;
        // 0x1a5aa0: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5a9c) {
            ctx->pc = 0x1A5B34u;
            goto label_1a5b34;
        }
    }
    ctx->pc = 0x1A5AA4u;
    // 0x1a5aa4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A5AA4u;
    {
        const bool branch_taken_0x1a5aa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5AA4u;
        // 0x1a5aa8: 0x8fa40100  lw          $a0, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5aa4) {
            ctx->pc = 0x1A5ACCu;
            goto label_1a5acc;
        }
    }
    ctx->pc = 0x1A5AACu;
    // 0x1a5aac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a5aacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5ab0: 0x7fa90120  sq          $t1, 0x120($sp)
    ctx->pc = 0x1a5ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 9));
    // 0x1a5ab4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a5ab4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5ab8: 0xc0692d0  jal         func_1A4B40
    ctx->pc = 0x1A5AB8u;
    SET_GPR_U32(ctx, 31, 0x1A5AC0u);
    ctx->pc = 0x1A5ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5AB8u;
    // 0x1a5abc: 0x7faa0130  sq          $t2, 0x130($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4B40u, 0x1A5AB8u, 0x1A5AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5AC0u;
label_1a5ac0:
    // 0x1a5ac0: 0x7baa0130  lq          $t2, 0x130($sp)
    ctx->pc = 0x1a5ac0u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1a5ac4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1a5ac4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5ac8: 0x7ba90120  lq          $t1, 0x120($sp)
    ctx->pc = 0x1a5ac8u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_1a5acc:
    // 0x1a5acc: 0x16a0001d  bnez        $s5, . + 4 + (0x1D << 2)
    ctx->pc = 0x1A5ACCu;
    {
        const bool branch_taken_0x1a5acc = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5ACCu;
        // 0x1a5ad0: 0x8fa30100  lw          $v1, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5acc) {
            ctx->pc = 0x1A5B44u;
            goto label_1a5b44;
        }
    }
    ctx->pc = 0x1A5AD4u;
    // 0x1a5ad4: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x1a5ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5ad8: 0x8fa2010c  lw          $v0, 0x10C($sp)
    ctx->pc = 0x1a5ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x1a5adc: 0x1543021  addu        $a2, $t2, $s4
    ctx->pc = 0x1a5adcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 20)));
    // 0x1a5ae0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A5AE0u;
    {
        const bool branch_taken_0x1a5ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5AE0u;
        // 0x1a5ae4: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5ae0) {
            ctx->pc = 0x1A5B34u;
            goto label_1a5b34;
        }
    }
    ctx->pc = 0x1A5AE8u;
    // 0x1a5ae8: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x1a5ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1a5aec: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1A5AECu;
    {
        const bool branch_taken_0x1a5aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5AECu;
        // 0x1a5af0: 0x3c21821  addu        $v1, $fp, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5aec) {
            ctx->pc = 0x1A5B14u;
            goto label_1a5b14;
        }
    }
    ctx->pc = 0x1A5AF4u;
    // 0x1a5af4: 0x0  nop
    ctx->pc = 0x1a5af4u;
    // NOP
label_1a5af8:
    // 0x1a5af8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1a5af8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1a5afc: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x1a5afcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1a5b00: 0x86182a  slt         $v1, $a0, $a2
    ctx->pc = 0x1a5b00u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1a5b04: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1A5B04u;
    {
        const bool branch_taken_0x1a5b04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5B04u;
        // 0x1a5b08: 0x24020060  addiu       $v0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5b04) {
            ctx->pc = 0x1A5B34u;
            goto label_1a5b34;
        }
    }
    ctx->pc = 0x1A5B0Cu;
    // 0x1a5b0c: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x1a5b0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a5b10: 0x5e1821  addu        $v1, $v0, $fp
    ctx->pc = 0x1a5b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
label_1a5b14:
    // 0x1a5b14: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a5b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a5b18: 0x1445fff7  bne         $v0, $a1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1A5B18u;
    {
        const bool branch_taken_0x1a5b18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1A5B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5B18u;
        // 0x1a5b1c: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5b18) {
            ctx->pc = 0x1A5AF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a5af8;
        }
    }
    ctx->pc = 0x1A5B20u;
    // 0x1a5b20: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1a5b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a5b24: 0xac69000c  sw          $t1, 0xC($v1)
    ctx->pc = 0x1a5b24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 9));
    // 0x1a5b28: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1a5b28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1a5b2c: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1a5b2cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1a5b30: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x1a5b30u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
label_1a5b34:
    // 0x1a5b34: 0x16a00003  bnez        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5B34u;
    {
        const bool branch_taken_0x1a5b34 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5B34u;
        // 0x1a5b38: 0x234102a  slt         $v0, $s1, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5b34) {
            ctx->pc = 0x1A5B44u;
            goto label_1a5b44;
        }
    }
    ctx->pc = 0x1A5B3Cu;
    // 0x1a5b3c: 0x1440ff8e  bnez        $v0, . + 4 + (-0x72 << 2)
    ctx->pc = 0x1A5B3Cu;
    {
        const bool branch_taken_0x1a5b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5B3Cu;
        // 0x1a5b40: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5b3c) {
            ctx->pc = 0x1A5978u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a5978;
        }
    }
    ctx->pc = 0x1A5B44u;
label_1a5b44:
    // 0x1a5b44: 0x8fa30118  lw          $v1, 0x118($sp)
    ctx->pc = 0x1a5b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x1a5b48: 0x35403  sra         $t2, $v1, 16
    ctx->pc = 0x1a5b48u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 3), 16));
label_1a5b4c:
    // 0x1a5b4c: 0x8fa50114  lw          $a1, 0x114($sp)
    ctx->pc = 0x1a5b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x1a5b50: 0x8fa30108  lw          $v1, 0x108($sp)
    ctx->pc = 0x1a5b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1a5b54: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x1a5b54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1a5b58: 0x70102b  sltu        $v0, $v1, $s0
    ctx->pc = 0x1a5b58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1a5b5c: 0x1040ff70  beqz        $v0, . + 4 + (-0x90 << 2)
    ctx->pc = 0x1A5B5Cu;
    {
        const bool branch_taken_0x1a5b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5B5Cu;
        // 0x1a5b60: 0x8fa40104  lw          $a0, 0x104($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5b5c) {
            ctx->pc = 0x1A5920u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a5920;
        }
    }
    ctx->pc = 0x1A5B64u;
    // 0x1a5b64: 0x16a00012  bnez        $s5, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A5B64u;
    {
        const bool branch_taken_0x1a5b64 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5B64u;
        // 0x1a5b68: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5b64) {
            ctx->pc = 0x1A5BB0u;
            goto label_1a5bb0;
        }
    }
    ctx->pc = 0x1A5B6Cu;
    // 0x1a5b6c: 0x24120060  addiu       $s2, $zero, 0x60
    ctx->pc = 0x1a5b6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a5b70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A5B70u;
    {
        const bool branch_taken_0x1a5b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5B70u;
        // 0x1a5b74: 0x3c110012  lui         $s1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5b70) {
            ctx->pc = 0x1A5B7Cu;
            goto label_1a5b7c;
        }
    }
    ctx->pc = 0x1A5B78u;
label_1a5b78:
    // 0x1a5b78: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1a5b78u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a5b7c:
    // 0x1a5b7c: 0x8fa50108  lw          $a1, 0x108($sp)
    ctx->pc = 0x1a5b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1a5b80: 0x205102b  sltu        $v0, $s0, $a1
    ctx->pc = 0x1a5b80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1a5b84: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1A5B84u;
    {
        const bool branch_taken_0x1a5b84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5B84u;
        // 0x1a5b88: 0x2121018  mult        $v0, $s0, $s2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5b84) {
            ctx->pc = 0x1A5BB0u;
            goto label_1a5bb0;
        }
    }
    ctx->pc = 0x1A5B8Cu;
    // 0x1a5b8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a5b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5b90: 0x2625a968  addiu       $a1, $s1, -0x5698
    ctx->pc = 0x1a5b90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294945128));
    // 0x1a5b94: 0x5e1821  addu        $v1, $v0, $fp
    ctx->pc = 0x1a5b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x1a5b98: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x1a5b98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a5b9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A5B9Cu;
    SET_GPR_U32(ctx, 31, 0x1A5BA4u);
    ctx->pc = 0x1A5BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5B9Cu;
    // 0x1a5ba0: 0x8c66000c  lw          $a2, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A5B9Cu, 0x1A5BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5BA4u;
label_1a5ba4:
    // 0x1a5ba4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1a5ba4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5ba8: 0x12a0fff3  beqz        $s5, . + 4 + (-0xD << 2)
    ctx->pc = 0x1A5BA8u;
    {
        const bool branch_taken_0x1a5ba8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5BA8u;
        // 0x1a5bac: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5ba8) {
            ctx->pc = 0x1A5B78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a5b78;
        }
    }
    ctx->pc = 0x1A5BB0u;
label_1a5bb0:
    // 0x1a5bb0: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1A5BB0u;
    SET_GPR_U32(ctx, 31, 0x1A5BB8u);
    ctx->pc = 0x1A5BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5BB0u;
    // 0x1a5bb4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1A5BB0u, 0x1A5BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5BB8u;
label_1a5bb8:
    // 0x1a5bb8: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1A5BB8u;
    SET_GPR_U32(ctx, 31, 0x1A5BC0u);
    ctx->pc = 0x1A5BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5BB8u;
    // 0x1a5bbc: 0x8fa40100  lw          $a0, 0x100($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1A5BB8u, 0x1A5BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5BC0u;
label_1a5bc0:
    // 0x1a5bc0: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x1a5bc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5bc4: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x1a5bc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x1a5bc8: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x1a5bc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x1a5bcc: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x1a5bccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x1a5bd0: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x1a5bd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1a5bd4: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x1a5bd4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1a5bd8: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x1a5bd8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1a5bdc: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x1a5bdcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1a5be0: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x1a5be0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1a5be4: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x1a5be4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1a5be8: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x1a5be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1a5bec: 0x3e00008  jr          $ra
    ctx->pc = 0x1A5BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A5BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5BECu;
        // 0x1a5bf0: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A5BF4u;
    // 0x1a5bf4: 0x0  nop
    ctx->pc = 0x1a5bf4u;
    // NOP
}
