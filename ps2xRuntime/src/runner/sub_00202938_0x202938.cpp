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

// Function: sub_00202938
// Address: 0x202938 - 0x202b18
void sub_00202938_0x202938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202938_0x202938");
#endif

    switch (ctx->pc) {
        case 0x202998u: goto label_202998;
        case 0x2029b0u: goto label_2029b0;
        case 0x2029fcu: goto label_2029fc;
        case 0x202a1cu: goto label_202a1c;
        case 0x202a40u: goto label_202a40;
        case 0x202a58u: goto label_202a58;
        case 0x202aa4u: goto label_202aa4;
        case 0x202abcu: goto label_202abc;
        case 0x202ad8u: goto label_202ad8;
        case 0x202aecu: goto label_202aec;
        default: break;
    }

    ctx->pc = 0x202938u;

    // 0x202938: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x202938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x20293c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x20293cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x202940: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x202940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x202944: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x202944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x202948: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x202948u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20294c: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x20294cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x202950: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x202950u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202954: 0x3c055454  lui         $a1, 0x5454
    ctx->pc = 0x202954u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21588 << 16));
    // 0x202958: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x202958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x20295c: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x20295cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x202960: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x202960u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202964: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x202964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x202968: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20296c: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x20296cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x202970: 0x34a5434f  ori         $a1, $a1, 0x434F
    ctx->pc = 0x202970u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    // 0x202974: 0xafa200bc  sw          $v0, 0xBC($sp)
    ctx->pc = 0x202974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
    // 0x202978: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x202978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x20297c: 0xafa000a4  sw          $zero, 0xA4($sp)
    ctx->pc = 0x20297cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 0));
    // 0x202980: 0xafa000a8  sw          $zero, 0xA8($sp)
    ctx->pc = 0x202980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
    // 0x202984: 0xafa000ac  sw          $zero, 0xAC($sp)
    ctx->pc = 0x202984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 0));
    // 0x202988: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x202988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x20298c: 0xafa000b4  sw          $zero, 0xB4($sp)
    ctx->pc = 0x20298cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
    // 0x202990: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x202990u;
    SET_GPR_U32(ctx, 31, 0x202998u);
    ctx->pc = 0x202994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202990u;
    // 0x202994: 0xafa000b8  sw          $zero, 0xB8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x202990u, 0x202998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202998u;
label_202998:
    // 0x202998: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x202998u;
    {
        const bool branch_taken_0x202998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202998u;
        // 0x20299c: 0x3c055454  lui         $a1, 0x5454 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21588 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202998) {
            ctx->pc = 0x2029B0u;
            goto label_2029b0;
        }
    }
    ctx->pc = 0x2029A0u;
    // 0x2029a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2029a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2029a4: 0x34a5434f  ori         $a1, $a1, 0x434F
    ctx->pc = 0x2029a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    // 0x2029a8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2029A8u;
    SET_GPR_U32(ctx, 31, 0x2029B0u);
    ctx->pc = 0x2029ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2029A8u;
    // 0x2029ac: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2029A8u, 0x2029B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2029B0u;
label_2029b0:
    // 0x2029b0: 0x27a600b8  addiu       $a2, $sp, 0xB8
    ctx->pc = 0x2029b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x2029b4: 0x27b20050  addiu       $s2, $sp, 0x50
    ctx->pc = 0x2029b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2029b8: 0x27b30060  addiu       $s3, $sp, 0x60
    ctx->pc = 0x2029b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2029bc: 0x27a200b0  addiu       $v0, $sp, 0xB0
    ctx->pc = 0x2029bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2029c0: 0x27a300b4  addiu       $v1, $sp, 0xB4
    ctx->pc = 0x2029c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x2029c4: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x2029c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x2029c8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2029c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2029cc: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x2029ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x2029d0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2029d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2029d4: 0x24a55180  addiu       $a1, $a1, 0x5180
    ctx->pc = 0x2029d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20864));
    // 0x2029d8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2029d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x2029dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2029dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2029e0: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x2029e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2029e4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2029e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2029e8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x2029e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2029ec: 0x27a900a4  addiu       $t1, $sp, 0xA4
    ctx->pc = 0x2029ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x2029f0: 0x27aa00a8  addiu       $t2, $sp, 0xA8
    ctx->pc = 0x2029f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x2029f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2029F4u;
    SET_GPR_U32(ctx, 31, 0x2029FCu);
    ctx->pc = 0x2029F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2029F4u;
    // 0x2029f8: 0x27ab00ac  addiu       $t3, $sp, 0xAC (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2029F4u, 0x2029FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2029FCu;
label_2029fc:
    // 0x2029fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2029fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202a00: 0x16000029  bnez        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x202A00u;
    {
        const bool branch_taken_0x202a00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x202A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202A00u;
        // 0x202a04: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202a00) {
            ctx->pc = 0x202AA8u;
            goto label_202aa8;
        }
    }
    ctx->pc = 0x202A08u;
    // 0x202a08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202a0c: 0x24a55248  addiu       $a1, $a1, 0x5248
    ctx->pc = 0x202a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21064));
    // 0x202a10: 0x27a600bc  addiu       $a2, $sp, 0xBC
    ctx->pc = 0x202a10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x202a14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202A14u;
    SET_GPR_U32(ctx, 31, 0x202A1Cu);
    ctx->pc = 0x202A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202A14u;
    // 0x202a18: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202A14u, 0x202A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202A1Cu;
label_202a1c:
    // 0x202a1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202a1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202a20: 0x16000021  bnez        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x202A20u;
    {
        const bool branch_taken_0x202a20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x202A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202A20u;
        // 0x202a24: 0x27b10080  addiu       $s1, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202a20) {
            ctx->pc = 0x202AA8u;
            goto label_202aa8;
        }
    }
    ctx->pc = 0x202A28u;
    // 0x202a28: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x202a28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x202a2c: 0x8fa700bc  lw          $a3, 0xBC($sp)
    ctx->pc = 0x202a2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x202a30: 0x24a55280  addiu       $a1, $a1, 0x5280
    ctx->pc = 0x202a30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21120));
    // 0x202a34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202a38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202A38u;
    SET_GPR_U32(ctx, 31, 0x202A40u);
    ctx->pc = 0x202A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202A38u;
    // 0x202a3c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202A38u, 0x202A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202A40u;
label_202a40:
    // 0x202a40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202a40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202a44: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x202A44u;
    {
        const bool branch_taken_0x202a44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x202A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202A44u;
        // 0x202a48: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202a44) {
            ctx->pc = 0x202AA8u;
            goto label_202aa8;
        }
    }
    ctx->pc = 0x202A4Cu;
    // 0x202a4c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x202a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x202a50: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x202A50u;
    SET_GPR_U32(ctx, 31, 0x202A58u);
    ctx->pc = 0x202A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202A50u;
    // 0x202a54: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x202A50u, 0x202A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202A58u;
label_202a58:
    // 0x202a58: 0x8fa700b0  lw          $a3, 0xB0($sp)
    ctx->pc = 0x202a58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x202a5c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x202a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x202a60: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x202a60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x202a64: 0x24a552b8  addiu       $a1, $a1, 0x52B8
    ctx->pc = 0x202a64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21176));
    // 0x202a68: 0x8fac00b4  lw          $t4, 0xB4($sp)
    ctx->pc = 0x202a68u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x202a6c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x202a6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202a70: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x202a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x202a74: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x202a74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202a78: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x202a78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x202a7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202a80: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x202a80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x202a84: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x202a84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x202a88: 0x8faa00a4  lw          $t2, 0xA4($sp)
    ctx->pc = 0x202a88u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x202a8c: 0x8fab00a8  lw          $t3, 0xA8($sp)
    ctx->pc = 0x202a8cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x202a90: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x202a90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x202a94: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x202a94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
    // 0x202a98: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x202a98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x202a9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x202A9Cu;
    SET_GPR_U32(ctx, 31, 0x202AA4u);
    ctx->pc = 0x202AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202A9Cu;
    // 0x202aa0: 0xafb40020  sw          $s4, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x202A9Cu, 0x202AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202AA4u;
label_202aa4:
    // 0x202aa4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202aa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_202aa8:
    // 0x202aa8: 0x12a00010  beqz        $s5, . + 4 + (0x10 << 2)
    ctx->pc = 0x202AA8u;
    {
        const bool branch_taken_0x202aa8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x202AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202AA8u;
        // 0x202aac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202aa8) {
            ctx->pc = 0x202AECu;
            goto label_202aec;
        }
    }
    ctx->pc = 0x202AB0u;
    // 0x202ab0: 0x3c055454  lui         $a1, 0x5454
    ctx->pc = 0x202ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21588 << 16));
    // 0x202ab4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x202AB4u;
    SET_GPR_U32(ctx, 31, 0x202ABCu);
    ctx->pc = 0x202AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202AB4u;
    // 0x202ab8: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x202AB4u, 0x202ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202ABCu;
label_202abc:
    // 0x202abc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x202ABCu;
    {
        const bool branch_taken_0x202abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x202AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202ABCu;
        // 0x202ac0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202abc) {
            ctx->pc = 0x202AF0u;
            goto label_202af0;
        }
    }
    ctx->pc = 0x202AC4u;
    // 0x202ac4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x202AC4u;
    {
        const bool branch_taken_0x202ac4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x202AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202AC4u;
        // 0x202ac8: 0x3c055454  lui         $a1, 0x5454 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21588 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202ac4) {
            ctx->pc = 0x202AE0u;
            goto label_202ae0;
        }
    }
    ctx->pc = 0x202ACCu;
    // 0x202acc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202ad0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x202AD0u;
    SET_GPR_U32(ctx, 31, 0x202AD8u);
    ctx->pc = 0x202AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202AD0u;
    // 0x202ad4: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x202AD0u, 0x202AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202AD8u;
label_202ad8:
    // 0x202ad8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x202AD8u;
    {
        const bool branch_taken_0x202ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202AD8u;
        // 0x202adc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202ad8) {
            ctx->pc = 0x202AECu;
            goto label_202aec;
        }
    }
    ctx->pc = 0x202AE0u;
label_202ae0:
    // 0x202ae0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202ae4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x202AE4u;
    SET_GPR_U32(ctx, 31, 0x202AECu);
    ctx->pc = 0x202AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202AE4u;
    // 0x202ae8: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x202AE4u, 0x202AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202AECu;
label_202aec:
    // 0x202aec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x202aecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_202af0:
    // 0x202af0: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x202af0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x202af4: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x202af4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x202af8: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x202af8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x202afc: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x202afcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x202b00: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x202b00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x202b04: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x202b04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x202b08: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x202b08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x202b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x202B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202B0Cu;
        // 0x202b10: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202B14u;
    // 0x202b14: 0x0  nop
    ctx->pc = 0x202b14u;
    // NOP
}
