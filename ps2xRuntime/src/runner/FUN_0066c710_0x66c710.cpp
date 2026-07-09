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

// Function: FUN_0066c710
// Address: 0x66c710 - 0x66c964
void FUN_0066c710_0x66c710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066c710_0x66c710");
#endif

    switch (ctx->pc) {
        case 0x66c744u: goto label_66c744;
        case 0x66c75cu: goto label_66c75c;
        case 0x66c8e0u: goto label_66c8e0;
        case 0x66c940u: goto label_66c940;
        default: break;
    }

    ctx->pc = 0x66c710u;

    // 0x66c710: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x66c710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x66c714: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x66c714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x66c718: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x66c718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x66c71c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66c71cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c720: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x66c720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x66c724: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x66c724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c728: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x66c728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x66c72c: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x66c72cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x66c730: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66c730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66c734: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x66c734u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c738: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x66c738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x66c73c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x66C73Cu;
    SET_GPR_U32(ctx, 31, 0x66C744u);
    ctx->pc = 0x66C740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C73Cu;
    // 0x66c740: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x66C73Cu, 0x66C744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C744u;
label_66c744:
    // 0x66c744: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66c744u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66c748: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x66c748u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66c74c: 0x24a55798  addiu       $a1, $a1, 0x5798
    ctx->pc = 0x66c74cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22424));
    // 0x66c750: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x66c750u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c754: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66C754u;
    SET_GPR_U32(ctx, 31, 0x66C75Cu);
    ctx->pc = 0x66C758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C754u;
    // 0x66c758: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66C754u, 0x66C75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C75Cu;
label_66c75c:
    // 0x66c75c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66c75cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c760: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66C760u;
    {
        const bool branch_taken_0x66c760 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C760u;
        // 0x66c764: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c760) {
            ctx->pc = 0x66C780u;
            goto label_66c780;
        }
    }
    ctx->pc = 0x66C768u;
    // 0x66c768: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66C768u;
    {
        const bool branch_taken_0x66c768 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C768u;
        // 0x66c76c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c768) {
            ctx->pc = 0x66C780u;
            goto label_66c780;
        }
    }
    ctx->pc = 0x66C770u;
    // 0x66c770: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66C770u;
    {
        const bool branch_taken_0x66c770 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C770u;
        // 0x66c774: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c770) {
            ctx->pc = 0x66C780u;
            goto label_66c780;
        }
    }
    ctx->pc = 0x66C778u;
    // 0x66c778: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66C778u;
    {
        const bool branch_taken_0x66c778 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66C77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C778u;
        // 0x66c77c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c778) {
            ctx->pc = 0x66C784u;
            goto label_66c784;
        }
    }
    ctx->pc = 0x66C780u;
label_66c780:
    // 0x66c780: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66c780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66c784:
    // 0x66c784: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x66C784u;
    {
        const bool branch_taken_0x66c784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C784u;
        // 0x66c788: 0x9fa200e0  lwu         $v0, 0xE0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c784) {
            ctx->pc = 0x66C944u;
            goto label_66c944;
        }
    }
    ctx->pc = 0x66C78Cu;
    // 0x66c78c: 0x3c046169  lui         $a0, 0x6169
    ctx->pc = 0x66c78cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24937 << 16));
    // 0x66c790: 0x34846370  ori         $a0, $a0, 0x6370
    ctx->pc = 0x66c790u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25456);
    // 0x66c794: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x66c794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66c798: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x66c798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x66c79c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66c79cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66c7a0: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x66c7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x66c7a4: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x66c7a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x66c7a8: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x66c7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x66c7ac: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x66c7acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x66c7b0: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x66c7b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x66c7b4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x66c7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x66c7b8: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x66c7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x66c7bc: 0xad030010  sw          $v1, 0x10($t0)
    ctx->pc = 0x66c7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 3));
    // 0x66c7c0: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x66c7c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x66c7c4: 0xad050008  sw          $a1, 0x8($t0)
    ctx->pc = 0x66c7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 5));
    // 0x66c7c8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x66c7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x66c7cc: 0xaca20020  sw          $v0, 0x20($a1)
    ctx->pc = 0x66c7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 2));
    // 0x66c7d0: 0x27a90098  addiu       $t1, $sp, 0x98
    ctx->pc = 0x66c7d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x66c7d4: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x66c7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x66c7d8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x66c7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x66c7dc: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x66c7dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x66c7e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x66c7e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x66c7e4: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x66c7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x66c7e8: 0xaca20010  sw          $v0, 0x10($a1)
    ctx->pc = 0x66c7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
    // 0x66c7ec: 0x34840018  ori         $a0, $a0, 0x18
    ctx->pc = 0x66c7ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24);
    // 0x66c7f0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x66c7f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x66c7f4: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x66c7f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x66c7f8: 0x3c037969  lui         $v1, 0x7969
    ctx->pc = 0x66c7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31081 << 16));
    // 0x66c7fc: 0x34637367  ori         $v1, $v1, 0x7367
    ctx->pc = 0x66c7fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29543);
    // 0x66c800: 0xaca90008  sw          $t1, 0x8($a1)
    ctx->pc = 0x66c800u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 9));
    // 0x66c804: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x66c804u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x66c808: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x66c808u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x66c80c: 0x8ca528c0  lw          $a1, 0x28C0($a1)
    ctx->pc = 0x66c80cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9128C0u));
    // 0x66c810: 0x3c0b6e69  lui         $t3, 0x6E69
    ctx->pc = 0x66c810u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)28265 << 16));
    // 0x66c814: 0x356b7367  ori         $t3, $t3, 0x7367
    ctx->pc = 0x66c814u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)29543);
    // 0x66c818: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x66c818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66c81c: 0x3c067464  lui         $a2, 0x7464
    ctx->pc = 0x66c81cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29796 << 16));
    // 0x66c820: 0x34c66370  ori         $a2, $a2, 0x6370
    ctx->pc = 0x66c820u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25456);
    // 0x66c824: 0xafa50088  sw          $a1, 0x88($sp)
    ctx->pc = 0x66c824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 5));
    // 0x66c828: 0x3c070004  lui         $a3, 0x4
    ctx->pc = 0x66c828u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4 << 16));
    // 0x66c82c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66c82cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66c830: 0xad240020  sw          $a0, 0x20($t1)
    ctx->pc = 0x66c830u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 4));
    // 0x66c834: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x66c834u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x66c838: 0xafaa0098  sw          $t2, 0x98($sp)
    ctx->pc = 0x66c838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 10));
    // 0x66c83c: 0xffa300a0  sd          $v1, 0xA0($sp)
    ctx->pc = 0x66c83cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 3));
    // 0x66c840: 0x4b1025  or          $v0, $v0, $t3
    ctx->pc = 0x66c840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 11));
    // 0x66c844: 0xad2a0010  sw          $t2, 0x10($t1)
    ctx->pc = 0x66c844u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 10));
    // 0x66c848: 0x27a50048  addiu       $a1, $sp, 0x48
    ctx->pc = 0x66c848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x66c84c: 0xffa200b0  sd          $v0, 0xB0($sp)
    ctx->pc = 0x66c84cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 2));
    // 0x66c850: 0x34e7000d  ori         $a3, $a3, 0xD
    ctx->pc = 0x66c850u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)13);
    // 0x66c854: 0x9fa200e0  lwu         $v0, 0xE0($sp)
    ctx->pc = 0x66c854u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66c858: 0x3c037469  lui         $v1, 0x7469
    ctx->pc = 0x66c858u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)29801 << 16));
    // 0x66c85c: 0x34637367  ori         $v1, $v1, 0x7367
    ctx->pc = 0x66c85cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29543);
    // 0x66c860: 0x3c047466  lui         $a0, 0x7466
    ctx->pc = 0x66c860u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29798 << 16));
    // 0x66c864: 0x34846c67  ori         $a0, $a0, 0x6C67
    ctx->pc = 0x66c864u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)27751);
    // 0x66c868: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x66c868u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66c86c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66c86cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66c870: 0x27ac00c0  addiu       $t4, $sp, 0xC0
    ctx->pc = 0x66c870u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x66c874: 0x463025  or          $a2, $v0, $a2
    ctx->pc = 0x66c874u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x66c878: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x66c878u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x66c87c: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x66c87cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x66c880: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x66c880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x66c884: 0xaca70020  sw          $a3, 0x20($a1)
    ctx->pc = 0x66c884u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 7));
    // 0x66c888: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x66c888u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x66c88c: 0xffa30050  sd          $v1, 0x50($sp)
    ctx->pc = 0x66c88cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 3));
    // 0x66c890: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x66c890u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x66c894: 0xafaa0048  sw          $t2, 0x48($sp)
    ctx->pc = 0x66c894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 10));
    // 0x66c898: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x66c898u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x66c89c: 0xacaa0010  sw          $t2, 0x10($a1)
    ctx->pc = 0x66c89cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 10));
    // 0x66c8a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x66c8a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c8a4: 0xffa20060  sd          $v0, 0x60($sp)
    ctx->pc = 0x66c8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 2));
    // 0x66c8a8: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x66c8a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c8ac: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x66c8acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66c8b0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x66c8b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c8b4: 0xffa90010  sd          $t1, 0x10($sp)
    ctx->pc = 0x66c8b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 9));
    // 0x66c8b8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x66c8b8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c8bc: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x66c8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x66c8c0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x66c8c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c8c4: 0xafa000c8  sw          $zero, 0xC8($sp)
    ctx->pc = 0x66c8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
    // 0x66c8c8: 0xad8b0004  sw          $t3, 0x4($t4)
    ctx->pc = 0x66c8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 11));
    // 0x66c8cc: 0xafa400cc  sw          $a0, 0xCC($sp)
    ctx->pc = 0x66c8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 4));
    // 0x66c8d0: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x66c8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x66c8d4: 0xafab00d0  sw          $t3, 0xD0($sp)
    ctx->pc = 0x66c8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 11));
    // 0x66c8d8: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x66C8D8u;
    SET_GPR_U32(ctx, 31, 0x66C8E0u);
    ctx->pc = 0x66C8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C8D8u;
    // 0x66c8dc: 0x8f84a410  lw          $a0, -0x5BF0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x66C8D8u, 0x66C8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C8E0u;
label_66c8e0:
    // 0x66c8e0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66c8e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c8e4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66C8E4u;
    {
        const bool branch_taken_0x66c8e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C8E4u;
        // 0x66c8e8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c8e4) {
            ctx->pc = 0x66C904u;
            goto label_66c904;
        }
    }
    ctx->pc = 0x66C8ECu;
    // 0x66c8ec: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66C8ECu;
    {
        const bool branch_taken_0x66c8ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C8ECu;
        // 0x66c8f0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c8ec) {
            ctx->pc = 0x66C904u;
            goto label_66c904;
        }
    }
    ctx->pc = 0x66C8F4u;
    // 0x66c8f4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66C8F4u;
    {
        const bool branch_taken_0x66c8f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C8F4u;
        // 0x66c8f8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c8f4) {
            ctx->pc = 0x66C904u;
            goto label_66c904;
        }
    }
    ctx->pc = 0x66C8FCu;
    // 0x66c8fc: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66C8FCu;
    {
        const bool branch_taken_0x66c8fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66C900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C8FCu;
        // 0x66c900: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c8fc) {
            ctx->pc = 0x66C908u;
            goto label_66c908;
        }
    }
    ctx->pc = 0x66C904u;
label_66c904:
    // 0x66c904: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66c904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66c908:
    // 0x66c908: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x66C908u;
    {
        const bool branch_taken_0x66c908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C908u;
        // 0x66c90c: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c908) {
            ctx->pc = 0x66C944u;
            goto label_66c944;
        }
    }
    ctx->pc = 0x66C910u;
    // 0x66c910: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x66c910u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66c914: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x66c914u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x66c918: 0x2294824  and         $t1, $s1, $t1
    ctx->pc = 0x66c918u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 17) & GPR_U64(ctx, 9));
    // 0x66c91c: 0x8fa700e0  lw          $a3, 0xE0($sp)
    ctx->pc = 0x66c91cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66c920: 0x24a54c88  addiu       $a1, $a1, 0x4C88
    ctx->pc = 0x66c920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19592));
    // 0x66c924: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x66c924u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c928: 0x11403f  dsra32      $t0, $s1, 0
    ctx->pc = 0x66c928u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x66c92c: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x66c92cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x66c930: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x66c930u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x66c934: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x66c934u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c938: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66C938u;
    SET_GPR_U32(ctx, 31, 0x66C940u);
    ctx->pc = 0x66C93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C938u;
    // 0x66c93c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66C938u, 0x66C940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C940u;
label_66c940:
    // 0x66c940: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66c940u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66c944:
    // 0x66c944: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x66c944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66c948: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66c948u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c94c: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x66c94cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x66c950: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x66c950u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x66c954: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x66c954u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x66c958: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x66c958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x66c95c: 0x3e00008  jr          $ra
    ctx->pc = 0x66C95Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66C960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C95Cu;
        // 0x66c960: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66C95Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66C964u;
}
