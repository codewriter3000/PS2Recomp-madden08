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

// Function: sub_00250938
// Address: 0x250938 - 0x250a80
void sub_00250938_0x250938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250938_0x250938");
#endif

    switch (ctx->pc) {
        case 0x250998u: goto label_250998;
        case 0x2509c4u: goto label_2509c4;
        case 0x2509d8u: goto label_2509d8;
        case 0x2509e8u: goto label_2509e8;
        case 0x2509fcu: goto label_2509fc;
        case 0x250a0cu: goto label_250a0c;
        case 0x250a20u: goto label_250a20;
        default: break;
    }

    ctx->pc = 0x250938u;

    // 0x250938: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x250938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x25093c: 0x8f82e5e8  lw          $v0, -0x1A18($gp)
    ctx->pc = 0x25093cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960616)));
    // 0x250940: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x250940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x250944: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x250944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x250948: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x250948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x25094c: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x25094cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x250950: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x250950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x250954: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x250954u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250958: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x250958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x25095c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x25095cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250960: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x250960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x250964: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x250964u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250968: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x250968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x25096c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x25096cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250970: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x250970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x250974: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x250974u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250978: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x250978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x25097c: 0x140f02d  daddu       $fp, $t2, $zero
    ctx->pc = 0x25097cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250980: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x250980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x250984: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x250984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x250988: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x250988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x25098c: 0x838021  addu        $s0, $a0, $v1
    ctx->pc = 0x25098cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x250990: 0xc0940be  jal         func_2502F8
    ctx->pc = 0x250990u;
    SET_GPR_U32(ctx, 31, 0x250998u);
    ctx->pc = 0x250994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250990u;
    // 0x250994: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2502F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2502F8u, 0x250990u, 0x250998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250998u;
label_250998:
    // 0x250998: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x250998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25099c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x25099Cu;
    {
        const bool branch_taken_0x25099c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2509A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25099Cu;
        // 0x2509a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25099c) {
            ctx->pc = 0x2509B4u;
            goto label_2509b4;
        }
    }
    ctx->pc = 0x2509A4u;
    // 0x2509a4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2509a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2509a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2509a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2509ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2509ACu;
    {
        const bool branch_taken_0x2509ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2509B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2509ACu;
        // 0x2509b0: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2509ac) {
            ctx->pc = 0x2509BCu;
            goto label_2509bc;
        }
    }
    ctx->pc = 0x2509B4u;
label_2509b4:
    // 0x2509b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2509b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2509b8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2509b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2509bc:
    // 0x2509bc: 0xc0944ba  jal         func_2512E8
    ctx->pc = 0x2509BCu;
    SET_GPR_U32(ctx, 31, 0x2509C4u);
    ctx->pc = 0x2512E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2512E8u, 0x2509BCu, 0x2509C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2509C4u;
label_2509c4:
    // 0x2509c4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2509c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2509c8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2509c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2509cc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2509ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2509d0: 0xc09447c  jal         func_2511F0
    ctx->pc = 0x2509D0u;
    SET_GPR_U32(ctx, 31, 0x2509D8u);
    ctx->pc = 0x2509D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2509D0u;
    // 0x2509d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2511F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2511F0u, 0x2509D0u, 0x2509D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2509D8u;
label_2509d8:
    // 0x2509d8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2509d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2509dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2509dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2509e0: 0xc0944ba  jal         func_2512E8
    ctx->pc = 0x2509E0u;
    SET_GPR_U32(ctx, 31, 0x2509E8u);
    ctx->pc = 0x2509E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2509E0u;
    // 0x2509e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2512E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2512E8u, 0x2509E0u, 0x2509E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2509E8u;
label_2509e8:
    // 0x2509e8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2509e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2509ec: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2509ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2509f0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2509f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2509f4: 0xc09447c  jal         func_2511F0
    ctx->pc = 0x2509F4u;
    SET_GPR_U32(ctx, 31, 0x2509FCu);
    ctx->pc = 0x2509F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2509F4u;
    // 0x2509f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2511F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2511F0u, 0x2509F4u, 0x2509FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2509FCu;
label_2509fc:
    // 0x2509fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2509fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250a00: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x250a00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250a04: 0xc0944ba  jal         func_2512E8
    ctx->pc = 0x250A04u;
    SET_GPR_U32(ctx, 31, 0x250A0Cu);
    ctx->pc = 0x250A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250A04u;
    // 0x250a08: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2512E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2512E8u, 0x250A04u, 0x250A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250A0Cu;
label_250a0c:
    // 0x250a0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x250a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250a10: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x250a10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250a14: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x250a14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250a18: 0xc09447c  jal         func_2511F0
    ctx->pc = 0x250A18u;
    SET_GPR_U32(ctx, 31, 0x250A20u);
    ctx->pc = 0x250A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250A18u;
    // 0x250a1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2511F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2511F0u, 0x250A18u, 0x250A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250A20u;
label_250a20:
    // 0x250a20: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x250a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x250a24: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x250A24u;
    {
        const bool branch_taken_0x250a24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x250A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250A24u;
        // 0x250a28: 0x3a030040  xori        $v1, $s0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x250a24) {
            ctx->pc = 0x250A48u;
            goto label_250a48;
        }
    }
    ctx->pc = 0x250A2Cu;
    // 0x250a2c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x250a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x250a30: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x250a30u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x250a34: 0x3a640040  xori        $a0, $s3, 0x40
    ctx->pc = 0x250a34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)64);
    // 0x250a38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x250a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x250a3c: 0x3a430040  xori        $v1, $s2, 0x40
    ctx->pc = 0x250a3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)64);
    // 0x250a40: 0x44880b  movn        $s1, $v0, $a0
    ctx->pc = 0x250a40u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x250a44: 0x3880b  movn        $s1, $zero, $v1
    ctx->pc = 0x250a44u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_250a48:
    // 0x250a48: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x250a48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250a4c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x250a4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x250a50: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x250a50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x250a54: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x250a54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x250a58: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x250a58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x250a5c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x250a5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x250a60: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x250a60u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x250a64: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x250a64u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x250a68: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x250a68u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x250a6c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x250a6cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250a70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x250a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250a74: 0x3e00008  jr          $ra
    ctx->pc = 0x250A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250A74u;
        // 0x250a78: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250A7Cu;
    // 0x250a7c: 0x0  nop
    ctx->pc = 0x250a7cu;
    // NOP
}
