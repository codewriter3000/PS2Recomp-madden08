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

// Function: FUN_00797120
// Address: 0x797120 - 0x797398
void FUN_00797120_0x797120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00797120_0x797120");
#endif

    switch (ctx->pc) {
        case 0x797178u: goto label_797178;
        case 0x7971b8u: goto label_7971b8;
        case 0x7971f8u: goto label_7971f8;
        case 0x797214u: goto label_797214;
        case 0x797230u: goto label_797230;
        case 0x79724cu: goto label_79724c;
        case 0x797270u: goto label_797270;
        case 0x797288u: goto label_797288;
        case 0x797298u: goto label_797298;
        case 0x7972c4u: goto label_7972c4;
        case 0x7972f0u: goto label_7972f0;
        case 0x797308u: goto label_797308;
        case 0x797340u: goto label_797340;
        default: break;
    }

    ctx->pc = 0x797120u;

    // 0x797120: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x797120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x797124: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x797124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x797128: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x797128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x79712c: 0x3c110095  lui         $s1, 0x95
    ctx->pc = 0x79712cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)149 << 16));
    // 0x797130: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x797130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x797134: 0x8e220830  lw          $v0, 0x830($s1)
    ctx->pc = 0x797134u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x950830u));
    // 0x797138: 0x58080  sll         $s0, $a1, 2
    ctx->pc = 0x797138u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x79713c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x79713cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x797140: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x797140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x797144: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x797144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x797148: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x797148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x79714c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x79714cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x797150: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x797150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x797154: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x797154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x797158: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x797158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x79715c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x79715cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x797160: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x797160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x797164: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x797164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x797168: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x797168u;
    {
        const bool branch_taken_0x797168 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x79716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797168u;
        // 0x79716c: 0xc0b82d  daddu       $s7, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797168) {
            ctx->pc = 0x7971B0u;
            goto label_7971b0;
        }
    }
    ctx->pc = 0x797170u;
    // 0x797170: 0xc1e4c2c  jal         func_7930B0
    ctx->pc = 0x797170u;
    SET_GPR_U32(ctx, 31, 0x797178u);
    ctx->pc = 0x797174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x797170u;
    // 0x797174: 0x24040840  addiu       $a0, $zero, 0x840 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x797170u, 0x797178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x797178u;
label_797178:
    // 0x797178: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x797178u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
    // 0x79717c: 0x8ca30838  lw          $v1, 0x838($a1)
    ctx->pc = 0x79717cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x950838u));
    // 0x797180: 0x24a60838  addiu       $a2, $a1, 0x838
    ctx->pc = 0x797180u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 2104));
    // 0x797184: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x797184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x797188: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x797188u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x79718c: 0x8ca40838  lw          $a0, 0x838($a1)
    ctx->pc = 0x79718cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x950838u));
    // 0x797190: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x797190u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x95083Cu));
    // 0x797194: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x797194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x797198: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x797198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x79719c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x79719cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x7971a0: 0x2442003f  addiu       $v0, $v0, 0x3F
    ctx->pc = 0x7971a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x7971a4: 0x21182  srl         $v0, $v0, 6
    ctx->pc = 0x7971a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 6));
    // 0x7971a8: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x7971a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x7971ac: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7971acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_7971b0:
    // 0x7971b0: 0xc1e4c2c  jal         func_7930B0
    ctx->pc = 0x7971B0u;
    SET_GPR_U32(ctx, 31, 0x7971B8u);
    ctx->pc = 0x7971B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7971B0u;
    // 0x7971b4: 0x24040084  addiu       $a0, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x7971B0u, 0x7971B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7971B8u;
label_7971b8:
    // 0x7971b8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7971b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7971bc: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x7971BCu;
    {
        const bool branch_taken_0x7971bc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x7971C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7971BCu;
        // 0x7971c0: 0x8e230830  lw          $v1, 0x830($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7971bc) {
            ctx->pc = 0x7971CCu;
            goto label_7971cc;
        }
    }
    ctx->pc = 0x7971C4u;
    // 0x7971c4: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x7971C4u;
    {
        const bool branch_taken_0x7971c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7971C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7971C4u;
        // 0x7971c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7971c4) {
            ctx->pc = 0x797368u;
            goto label_797368;
        }
    }
    ctx->pc = 0x7971CCu;
label_7971cc:
    // 0x7971cc: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7971ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7971d0: 0x26640004  addiu       $a0, $s3, 0x4
    ctx->pc = 0x7971d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x7971d4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x7971d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7971d8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x7971d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x7971dc: 0x24550850  addiu       $s5, $v0, 0x850
    ctx->pc = 0x7971dcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 2128));
    // 0x7971e0: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x7971e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7971e4: 0x24060038  addiu       $a2, $zero, 0x38
    ctx->pc = 0x7971e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x7971e8: 0x26f20038  addiu       $s2, $s7, 0x38
    ctx->pc = 0x7971e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 23), 56));
    // 0x7971ec: 0xae670000  sw          $a3, 0x0($s3)
    ctx->pc = 0x7971ecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 7));
    // 0x7971f0: 0xc1e4b8a  jal         func_792E28
    ctx->pc = 0x7971F0u;
    SET_GPR_U32(ctx, 31, 0x7971F8u);
    ctx->pc = 0x7971F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7971F0u;
    // 0x7971f4: 0xac730000  sw          $s3, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792E28u, 0x7971F0u, 0x7971F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7971F8u;
label_7971f8:
    // 0x7971f8: 0x92a30009  lbu         $v1, 0x9($s5)
    ctx->pc = 0x7971f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 9)));
    // 0x7971fc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7971fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x797200: 0x2474ffff  addiu       $s4, $v1, -0x1
    ctx->pc = 0x797200u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x797204: 0x148880  sll         $s1, $s4, 2
    ctx->pc = 0x797204u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x797208: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x797208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x79720c: 0xc1e6b5e  jal         func_79AD78
    ctx->pc = 0x79720Cu;
    SET_GPR_U32(ctx, 31, 0x797214u);
    ctx->pc = 0x797210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79720Cu;
    // 0x797210: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AD78u, 0x79720Cu, 0x797214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x797214u;
label_797214:
    // 0x797214: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x797214u;
    {
        const bool branch_taken_0x797214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x797218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797214u;
        // 0x797218: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797214) {
            ctx->pc = 0x797228u;
            goto label_797228;
        }
    }
    ctx->pc = 0x79721Cu;
    // 0x79721c: 0x92a20009  lbu         $v0, 0x9($s5)
    ctx->pc = 0x79721cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 9)));
    // 0x797220: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x797220u;
    {
        const bool branch_taken_0x797220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x797224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797220u;
        // 0x797224: 0x220a82d  daddu       $s5, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797220) {
            ctx->pc = 0x797254u;
            goto label_797254;
        }
    }
    ctx->pc = 0x797228u;
label_797228:
    // 0x797228: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x797228u;
    {
        const bool branch_taken_0x797228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79722Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797228u;
        // 0x79722c: 0x141080  sll         $v0, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797228) {
            ctx->pc = 0x797238u;
            goto label_797238;
        }
    }
    ctx->pc = 0x797230u;
label_797230:
    // 0x797230: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x797230u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x797234: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x797234u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_797238:
    // 0x797238: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x797238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x79723c: 0x2444000c  addiu       $a0, $v0, 0xC
    ctx->pc = 0x79723cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x797240: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x797240u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x797244: 0xc1e6b5e  jal         func_79AD78
    ctx->pc = 0x797244u;
    SET_GPR_U32(ctx, 31, 0x79724Cu);
    ctx->pc = 0x797248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x797244u;
    // 0x797248: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AD78u, 0x797244u, 0x79724Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79724Cu;
label_79724c:
    // 0x79724c: 0x1040fff8  beqz        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x79724Cu;
    {
        const bool branch_taken_0x79724c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x797250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79724Cu;
        // 0x797250: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79724c) {
            ctx->pc = 0x797230u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_797230;
        }
    }
    ctx->pc = 0x797254u;
label_797254:
    // 0x797254: 0xae620048  sw          $v0, 0x48($s3)
    ctx->pc = 0x797254u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 72), GPR_U32(ctx, 2));
    // 0x797258: 0x8e620048  lw          $v0, 0x48($s3)
    ctx->pc = 0x797258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
    // 0x79725c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x79725cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x797260: 0x1a80001d  blez        $s4, . + 4 + (0x1D << 2)
    ctx->pc = 0x797260u;
    {
        const bool branch_taken_0x797260 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x797264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797260u;
        // 0x797264: 0xae620044  sw          $v0, 0x44($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x797260) {
            ctx->pc = 0x7972D8u;
            goto label_7972d8;
        }
    }
    ctx->pc = 0x797268u;
    // 0x797268: 0x3c1e0089  lui         $fp, 0x89
    ctx->pc = 0x797268u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)137 << 16));
    // 0x79726c: 0x0  nop
    ctx->pc = 0x79726cu;
    // NOP
label_797270:
    // 0x797270: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x797270u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x797274: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x797274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x797278: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x797278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x79727c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x79727cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x797280: 0xc1e6b5e  jal         func_79AD78
    ctx->pc = 0x797280u;
    SET_GPR_U32(ctx, 31, 0x797288u);
    ctx->pc = 0x797284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x797280u;
    // 0x797284: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AD78u, 0x797280u, 0x797288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x797288u;
label_797288:
    // 0x797288: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x797288u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79728c: 0x18600009  blez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x79728Cu;
    {
        const bool branch_taken_0x79728c = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x797290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79728Cu;
        // 0x797290: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79728c) {
            ctx->pc = 0x7972B4u;
            goto label_7972b4;
        }
    }
    ctx->pc = 0x797294u;
    // 0x797294: 0x27c6c008  addiu       $a2, $fp, -0x3FF8
    ctx->pc = 0x797294u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 4294950920));
label_797298:
    // 0x797298: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x797298u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x79729c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x79729cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x7972a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7972a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7972a4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7972a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7972a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7972a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7972ac: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7972ACu;
    {
        const bool branch_taken_0x7972ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x7972B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7972ACu;
        // 0x7972b0: 0x2439021  addu        $s2, $s2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7972ac) {
            ctx->pc = 0x797298u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_797298;
        }
    }
    ctx->pc = 0x7972B4u;
label_7972b4:
    // 0x7972b4: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x7972b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x7972b8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7972b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7972bc: 0xc1e6b5e  jal         func_79AD78
    ctx->pc = 0x7972BCu;
    SET_GPR_U32(ctx, 31, 0x7972C4u);
    ctx->pc = 0x7972C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7972BCu;
    // 0x7972c0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AD78u, 0x7972BCu, 0x7972C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7972C4u;
label_7972c4:
    // 0x7972c4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x7972c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7972c8: 0x234182a  slt         $v1, $s1, $s4
    ctx->pc = 0x7972c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x7972cc: 0x442018  mult        $a0, $v0, $a0
    ctx->pc = 0x7972ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7972d0: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x7972D0u;
    {
        const bool branch_taken_0x7972d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7972D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7972D0u;
        // 0x7972d4: 0x929021  addu        $s2, $a0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7972d0) {
            ctx->pc = 0x797270u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_797270;
        }
    }
    ctx->pc = 0x7972D8u;
label_7972d8:
    // 0x7972d8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7972d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7972dc: 0x26a4000c  addiu       $a0, $s5, 0xC
    ctx->pc = 0x7972dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
    // 0x7972e0: 0xac520844  sw          $s2, 0x844($v0)
    ctx->pc = 0x7972e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x950844u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950844u, _value); } while (0);
    // 0x7972e4: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x7972e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x7972e8: 0xc1e6b5e  jal         func_79AD78
    ctx->pc = 0x7972E8u;
    SET_GPR_U32(ctx, 31, 0x7972F0u);
    ctx->pc = 0x7972ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7972E8u;
    // 0x7972ec: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AD78u, 0x7972E8u, 0x7972F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7972F0u;
label_7972f0:
    // 0x7972f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7972f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7972f4: 0x1860000b  blez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x7972F4u;
    {
        const bool branch_taken_0x7972f4 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x7972F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7972F4u;
        // 0x7972f8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7972f4) {
            ctx->pc = 0x797324u;
            goto label_797324;
        }
    }
    ctx->pc = 0x7972FCu;
    // 0x7972fc: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x7972fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x797300: 0x2444c008  addiu       $a0, $v0, -0x3FF8
    ctx->pc = 0x797300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950920));
    // 0x797304: 0x0  nop
    ctx->pc = 0x797304u;
    // NOP
label_797308:
    // 0x797308: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x797308u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x79730c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x79730cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x797310: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x797310u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x797314: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x797314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x797318: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x797318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x79731c: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x79731Cu;
    {
        const bool branch_taken_0x79731c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x797320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79731Cu;
        // 0x797320: 0x2439021  addu        $s2, $s2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79731c) {
            ctx->pc = 0x797308u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_797308;
        }
    }
    ctx->pc = 0x797324u;
label_797324:
    // 0x797324: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x797324u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x797328: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x797328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79732c: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x79732cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x797330: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x797330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x797334: 0xac720848  sw          $s2, 0x848($v1)
    ctx->pc = 0x797334u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x950848u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950848u, _value); } while (0);
    // 0x797338: 0xc1e5a46  jal         func_796918
    ctx->pc = 0x797338u;
    SET_GPR_U32(ctx, 31, 0x797340u);
    ctx->pc = 0x79733Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x797338u;
    // 0x79733c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x796918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x796918u, 0x797338u, 0x797340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x797340u;
label_797340:
    // 0x797340: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x797340u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x797344: 0x3c030079  lui         $v1, 0x79
    ctx->pc = 0x797344u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)121 << 16));
    // 0x797348: 0x24820850  addiu       $v0, $a0, 0x850
    ctx->pc = 0x797348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 2128));
    // 0x79734c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x79734cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x797350: 0x24646368  addiu       $a0, $v1, 0x6368
    ctx->pc = 0x797350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 25448));
    // 0x797354: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x797354u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x95086Cu));
    // 0x797358: 0xac440010  sw          $a0, 0x10($v0)
    ctx->pc = 0x797358u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x950860u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950860u, _value); } while (0);
    // 0x79735c: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x79735cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x797360: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x797360u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x797364: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x797364u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_797368:
    // 0x797368: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x797368u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x79736c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x79736cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x797370: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x797370u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x797374: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x797374u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x797378: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x797378u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x79737c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x79737cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x797380: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x797380u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x797384: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x797384u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x797388: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x797388u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79738c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x79738cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x797390: 0x3e00008  jr          $ra
    ctx->pc = 0x797390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x797394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797390u;
        // 0x797394: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x797390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x797398u;
}
