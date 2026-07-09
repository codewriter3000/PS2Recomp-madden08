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

// Function: FUN_002181e0
// Address: 0x2181e0 - 0x2184a4
void FUN_002181e0_0x2181e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002181e0_0x2181e0");
#endif

    switch (ctx->pc) {
        case 0x21822cu: goto label_21822c;
        case 0x218244u: goto label_218244;
        case 0x218278u: goto label_218278;
        case 0x218294u: goto label_218294;
        case 0x218414u: goto label_218414;
        case 0x218474u: goto label_218474;
        default: break;
    }

    ctx->pc = 0x2181e0u;

    // 0x2181e0: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x2181e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x2181e4: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x2181e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x2181e8: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x2181e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x2181ec: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2181ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2181f0: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x2181f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x2181f4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2181f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2181f8: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x2181f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x2181fc: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x2181fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x218200: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x218200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x218204: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x218204u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218208: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x218208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
    // 0x21820c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x21820cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218210: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x218210u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x218214: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x218214u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x218218: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x218218u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21821c: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x21821cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x218220: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x218220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x218224: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x218224u;
    SET_GPR_U32(ctx, 31, 0x21822Cu);
    ctx->pc = 0x218228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218224u;
    // 0x218228: 0x313000ff  andi        $s0, $t1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x218224u, 0x21822Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21822Cu;
label_21822c:
    // 0x21822c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21822cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218230: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x218230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218234: 0x24a5d5d8  addiu       $a1, $a1, -0x2A28
    ctx->pc = 0x218234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956504));
    // 0x218238: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x218238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x21823c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21823Cu;
    SET_GPR_U32(ctx, 31, 0x218244u);
    ctx->pc = 0x218240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21823Cu;
    // 0x218240: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21823Cu, 0x218244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218244u;
label_218244:
    // 0x218244: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218244u;
    {
        const bool branch_taken_0x218244 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218244u;
        // 0x218248: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x218244) {
            ctx->pc = 0x21825Cu;
            goto label_21825c;
        }
    }
    ctx->pc = 0x21824Cu;
    // 0x21824c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21824cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218250: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x218250u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x218254: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x218254u;
    {
        const bool branch_taken_0x218254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218254u;
        // 0x218258: 0x24a5d618  addiu       $a1, $a1, -0x29E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218254) {
            ctx->pc = 0x218268u;
            goto label_218268;
        }
    }
    ctx->pc = 0x21825Cu;
label_21825c:
    // 0x21825c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21825cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218260: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x218260u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x218264: 0x24a5d858  addiu       $a1, $a1, -0x27A8
    ctx->pc = 0x218264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957144));
label_218268:
    // 0x218268: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x218268u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21826c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x21826cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218270: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218270u;
    SET_GPR_U32(ctx, 31, 0x218278u);
    ctx->pc = 0x218274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218270u;
    // 0x218274: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218270u, 0x218278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218278u;
label_218278:
    // 0x218278: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x218278u;
    {
        const bool branch_taken_0x218278 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x21827Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218278u;
        // 0x21827c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218278) {
            ctx->pc = 0x218294u;
            goto label_218294;
        }
    }
    ctx->pc = 0x218280u;
    // 0x218280: 0x3c054544  lui         $a1, 0x4544
    ctx->pc = 0x218280u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17732 << 16));
    // 0x218284: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x218284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218288: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x218288u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x21828c: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x21828Cu;
    SET_GPR_U32(ctx, 31, 0x218294u);
    ctx->pc = 0x218290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21828Cu;
    // 0x218290: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x21828Cu, 0x218294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218294u;
label_218294:
    // 0x218294: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x218294u;
    {
        const bool branch_taken_0x218294 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218294u;
        // 0x218298: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218294) {
            ctx->pc = 0x2182B4u;
            goto label_2182b4;
        }
    }
    ctx->pc = 0x21829Cu;
    // 0x21829c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21829Cu;
    {
        const bool branch_taken_0x21829c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2182A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21829Cu;
        // 0x2182a0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21829c) {
            ctx->pc = 0x2182B4u;
            goto label_2182b4;
        }
    }
    ctx->pc = 0x2182A4u;
    // 0x2182a4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2182A4u;
    {
        const bool branch_taken_0x2182a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2182A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2182A4u;
        // 0x2182a8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2182a4) {
            ctx->pc = 0x2182B4u;
            goto label_2182b4;
        }
    }
    ctx->pc = 0x2182ACu;
    // 0x2182ac: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2182ACu;
    {
        const bool branch_taken_0x2182ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2182B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2182ACu;
        // 0x2182b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2182ac) {
            ctx->pc = 0x2182B8u;
            goto label_2182b8;
        }
    }
    ctx->pc = 0x2182B4u;
label_2182b4:
    // 0x2182b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2182b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2182b8:
    // 0x2182b8: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x2182B8u;
    {
        const bool branch_taken_0x2182b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2182BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2182B8u;
        // 0x2182bc: 0x9fa200e0  lwu         $v0, 0xE0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2182b8) {
            ctx->pc = 0x218478u;
            goto label_218478;
        }
    }
    ctx->pc = 0x2182C0u;
    // 0x2182c0: 0x3c046169  lui         $a0, 0x6169
    ctx->pc = 0x2182c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24937 << 16));
    // 0x2182c4: 0x34846370  ori         $a0, $a0, 0x6370
    ctx->pc = 0x2182c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25456);
    // 0x2182c8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2182c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2182cc: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x2182ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x2182d0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2182d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2182d4: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x2182d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x2182d8: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x2182d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x2182dc: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2182dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2182e0: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x2182e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x2182e4: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x2182e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2182e8: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x2182e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2182ec: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x2182ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x2182f0: 0xad030010  sw          $v1, 0x10($t0)
    ctx->pc = 0x2182f0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 3));
    // 0x2182f4: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x2182f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x2182f8: 0xad050008  sw          $a1, 0x8($t0)
    ctx->pc = 0x2182f8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 5));
    // 0x2182fc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2182fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x218300: 0xaca20020  sw          $v0, 0x20($a1)
    ctx->pc = 0x218300u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 2));
    // 0x218304: 0x27a90098  addiu       $t1, $sp, 0x98
    ctx->pc = 0x218304u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x218308: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x218308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x21830c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x21830cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x218310: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x218310u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x218314: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x218314u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x218318: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x218318u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x21831c: 0xaca20010  sw          $v0, 0x10($a1)
    ctx->pc = 0x21831cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
    // 0x218320: 0x34840018  ori         $a0, $a0, 0x18
    ctx->pc = 0x218320u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24);
    // 0x218324: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x218324u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x218328: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x218328u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x21832c: 0x3c037969  lui         $v1, 0x7969
    ctx->pc = 0x21832cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31081 << 16));
    // 0x218330: 0x34637373  ori         $v1, $v1, 0x7373
    ctx->pc = 0x218330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29555);
    // 0x218334: 0xaca90008  sw          $t1, 0x8($a1)
    ctx->pc = 0x218334u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 9));
    // 0x218338: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x218338u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x21833c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x21833cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x218340: 0x8ca528c0  lw          $a1, 0x28C0($a1)
    ctx->pc = 0x218340u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9128C0u));
    // 0x218344: 0x3c0b6e69  lui         $t3, 0x6E69
    ctx->pc = 0x218344u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)28265 << 16));
    // 0x218348: 0x356b7373  ori         $t3, $t3, 0x7373
    ctx->pc = 0x218348u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)29555);
    // 0x21834c: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x21834cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x218350: 0x3c067464  lui         $a2, 0x7464
    ctx->pc = 0x218350u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29796 << 16));
    // 0x218354: 0x34c66370  ori         $a2, $a2, 0x6370
    ctx->pc = 0x218354u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25456);
    // 0x218358: 0xafa50088  sw          $a1, 0x88($sp)
    ctx->pc = 0x218358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 5));
    // 0x21835c: 0x3c070004  lui         $a3, 0x4
    ctx->pc = 0x21835cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4 << 16));
    // 0x218360: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x218360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x218364: 0xad240020  sw          $a0, 0x20($t1)
    ctx->pc = 0x218364u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 4));
    // 0x218368: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x218368u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x21836c: 0xafaa0098  sw          $t2, 0x98($sp)
    ctx->pc = 0x21836cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 10));
    // 0x218370: 0xffa300a0  sd          $v1, 0xA0($sp)
    ctx->pc = 0x218370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 3));
    // 0x218374: 0x4b1025  or          $v0, $v0, $t3
    ctx->pc = 0x218374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 11));
    // 0x218378: 0xad2a0010  sw          $t2, 0x10($t1)
    ctx->pc = 0x218378u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 10));
    // 0x21837c: 0x27a50048  addiu       $a1, $sp, 0x48
    ctx->pc = 0x21837cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x218380: 0xffa200b0  sd          $v0, 0xB0($sp)
    ctx->pc = 0x218380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 2));
    // 0x218384: 0x34e7000d  ori         $a3, $a3, 0xD
    ctx->pc = 0x218384u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)13);
    // 0x218388: 0x9fa200e0  lwu         $v0, 0xE0($sp)
    ctx->pc = 0x218388u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21838c: 0x3c037469  lui         $v1, 0x7469
    ctx->pc = 0x21838cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)29801 << 16));
    // 0x218390: 0x34637373  ori         $v1, $v1, 0x7373
    ctx->pc = 0x218390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29555);
    // 0x218394: 0x3c047466  lui         $a0, 0x7466
    ctx->pc = 0x218394u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29798 << 16));
    // 0x218398: 0x34846c73  ori         $a0, $a0, 0x6C73
    ctx->pc = 0x218398u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)27763);
    // 0x21839c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x21839cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2183a0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2183a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2183a4: 0x27ac00c0  addiu       $t4, $sp, 0xC0
    ctx->pc = 0x2183a4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x2183a8: 0x463025  or          $a2, $v0, $a2
    ctx->pc = 0x2183a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x2183ac: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x2183acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2183b0: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x2183b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x2183b4: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x2183b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x2183b8: 0xaca70020  sw          $a3, 0x20($a1)
    ctx->pc = 0x2183b8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 7));
    // 0x2183bc: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x2183bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2183c0: 0xafaa0048  sw          $t2, 0x48($sp)
    ctx->pc = 0x2183c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 10));
    // 0x2183c4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x2183c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x2183c8: 0xffa30050  sd          $v1, 0x50($sp)
    ctx->pc = 0x2183c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 3));
    // 0x2183cc: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x2183ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x2183d0: 0xacaa0010  sw          $t2, 0x10($a1)
    ctx->pc = 0x2183d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 10));
    // 0x2183d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2183d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2183d8: 0xffa20060  sd          $v0, 0x60($sp)
    ctx->pc = 0x2183d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 2));
    // 0x2183dc: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x2183dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2183e0: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x2183e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2183e4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2183e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2183e8: 0xffa90010  sd          $t1, 0x10($sp)
    ctx->pc = 0x2183e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 9));
    // 0x2183ec: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2183ecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2183f0: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x2183f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x2183f4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2183f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2183f8: 0xafa000c8  sw          $zero, 0xC8($sp)
    ctx->pc = 0x2183f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
    // 0x2183fc: 0xad8b0004  sw          $t3, 0x4($t4)
    ctx->pc = 0x2183fcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 11));
    // 0x218400: 0xafa400cc  sw          $a0, 0xCC($sp)
    ctx->pc = 0x218400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 4));
    // 0x218404: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x218404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x218408: 0xafab00d0  sw          $t3, 0xD0($sp)
    ctx->pc = 0x218408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 11));
    // 0x21840c: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x21840Cu;
    SET_GPR_U32(ctx, 31, 0x218414u);
    ctx->pc = 0x218410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21840Cu;
    // 0x218410: 0x8f84a410  lw          $a0, -0x5BF0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x21840Cu, 0x218414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218414u;
label_218414:
    // 0x218414: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x218414u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218418: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x218418u;
    {
        const bool branch_taken_0x218418 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21841Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218418u;
        // 0x21841c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218418) {
            ctx->pc = 0x218438u;
            goto label_218438;
        }
    }
    ctx->pc = 0x218420u;
    // 0x218420: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218420u;
    {
        const bool branch_taken_0x218420 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218420u;
        // 0x218424: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218420) {
            ctx->pc = 0x218438u;
            goto label_218438;
        }
    }
    ctx->pc = 0x218428u;
    // 0x218428: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x218428u;
    {
        const bool branch_taken_0x218428 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218428u;
        // 0x21842c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218428) {
            ctx->pc = 0x218438u;
            goto label_218438;
        }
    }
    ctx->pc = 0x218430u;
    // 0x218430: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x218430u;
    {
        const bool branch_taken_0x218430 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x218434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218430u;
        // 0x218434: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218430) {
            ctx->pc = 0x21843Cu;
            goto label_21843c;
        }
    }
    ctx->pc = 0x218438u;
label_218438:
    // 0x218438: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x218438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21843c:
    // 0x21843c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x21843Cu;
    {
        const bool branch_taken_0x21843c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x218440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21843Cu;
        // 0x218440: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21843c) {
            ctx->pc = 0x218478u;
            goto label_218478;
        }
    }
    ctx->pc = 0x218444u;
    // 0x218444: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x218444u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x218448: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x218448u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x21844c: 0x2894824  and         $t1, $s4, $t1
    ctx->pc = 0x21844cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 20) & GPR_U64(ctx, 9));
    // 0x218450: 0x8fa700e0  lw          $a3, 0xE0($sp)
    ctx->pc = 0x218450u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x218454: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x218454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x218458: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x218458u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21845c: 0x14403f  dsra32      $t0, $s4, 0
    ctx->pc = 0x21845cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 20) >> (32 + 0));
    // 0x218460: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x218460u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x218464: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x218464u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x218468: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x218468u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21846c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21846Cu;
    SET_GPR_U32(ctx, 31, 0x218474u);
    ctx->pc = 0x218470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21846Cu;
    // 0x218470: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21846Cu, 0x218474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218474u;
label_218474:
    // 0x218474: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x218474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_218478:
    // 0x218478: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x218478u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21847c: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x21847cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x218480: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x218480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x218484: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x218484u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x218488: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x218488u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x21848c: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x21848cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x218490: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x218490u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x218494: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x218494u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x218498: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x218498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21849c: 0x3e00008  jr          $ra
    ctx->pc = 0x21849Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2184A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21849Cu;
        // 0x2184a0: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21849Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2184A4u;
}
