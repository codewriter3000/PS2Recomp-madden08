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

// Function: sub_004AF960
// Address: 0x4af960 - 0x4affb8
void sub_004AF960_0x4af960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AF960_0x4af960");
#endif

    switch (ctx->pc) {
        case 0x4af9bcu: goto label_4af9bc;
        case 0x4afaa4u: goto label_4afaa4;
        case 0x4afae8u: goto label_4afae8;
        case 0x4afafcu: goto label_4afafc;
        case 0x4afb14u: goto label_4afb14;
        case 0x4afb74u: goto label_4afb74;
        case 0x4afbacu: goto label_4afbac;
        case 0x4afbc4u: goto label_4afbc4;
        case 0x4afbe4u: goto label_4afbe4;
        case 0x4afbf8u: goto label_4afbf8;
        case 0x4afc1cu: goto label_4afc1c;
        case 0x4afc40u: goto label_4afc40;
        case 0x4afc60u: goto label_4afc60;
        case 0x4afc7cu: goto label_4afc7c;
        case 0x4afca0u: goto label_4afca0;
        case 0x4afcc4u: goto label_4afcc4;
        case 0x4afce4u: goto label_4afce4;
        case 0x4afd14u: goto label_4afd14;
        case 0x4afd34u: goto label_4afd34;
        case 0x4afd4cu: goto label_4afd4c;
        case 0x4afd74u: goto label_4afd74;
        case 0x4afd94u: goto label_4afd94;
        case 0x4afdc8u: goto label_4afdc8;
        case 0x4afec0u: goto label_4afec0;
        case 0x4afefcu: goto label_4afefc;
        case 0x4aff18u: goto label_4aff18;
        default: break;
    }

    ctx->pc = 0x4af960u;

    // 0x4af960: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4af960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4af964: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x4af964u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x4af968: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4af968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4af96c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4af96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4af970: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4af970u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af974: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4af974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4af978: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4af978u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af97c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4af97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4af980: 0x30f200ff  andi        $s2, $a3, 0xFF
    ctx->pc = 0x4af980u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x4af984: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4af984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4af988: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4af988u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4af98c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4af98cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4af990: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x4af990u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4af994: 0x1073000b  beq         $v1, $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x4AF994u;
    {
        const bool branch_taken_0x4af994 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x4AF998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF994u;
        // 0x4af998: 0x30d400ff  andi        $s4, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af994) {
            ctx->pc = 0x4AF9C4u;
            goto label_4af9c4;
        }
    }
    ctx->pc = 0x4AF99Cu;
    // 0x4af99c: 0x1060017b  beqz        $v1, . + 4 + (0x17B << 2)
    ctx->pc = 0x4AF99Cu;
    {
        const bool branch_taken_0x4af99c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF99Cu;
        // 0x4af9a0: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af99c) {
            ctx->pc = 0x4AFF8Cu;
            goto label_4aff8c;
        }
    }
    ctx->pc = 0x4AF9A4u;
    // 0x4af9a4: 0x10400179  beqz        $v0, . + 4 + (0x179 << 2)
    ctx->pc = 0x4AF9A4u;
    {
        const bool branch_taken_0x4af9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF9A4u;
        // 0x4af9a8: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af9a4) {
            ctx->pc = 0x4AFF8Cu;
            goto label_4aff8c;
        }
    }
    ctx->pc = 0x4AF9ACu;
    // 0x4af9ac: 0x14400178  bnez        $v0, . + 4 + (0x178 << 2)
    ctx->pc = 0x4AF9ACu;
    {
        const bool branch_taken_0x4af9ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AF9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF9ACu;
        // 0x4af9b0: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af9ac) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AF9B4u;
    // 0x4af9b4: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4AF9B4u;
    SET_GPR_U32(ctx, 31, 0x4AF9BCu);
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4AF9B4u, 0x4AF9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF9BCu;
label_4af9bc:
    // 0x4af9bc: 0x10000174  b           . + 4 + (0x174 << 2)
    ctx->pc = 0x4AF9BCu;
    {
        const bool branch_taken_0x4af9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF9BCu;
        // 0x4af9c0: 0x262800b  movn        $s0, $s3, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af9bc) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AF9C4u;
label_4af9c4:
    // 0x4af9c4: 0x561100f7  bnel        $s0, $s1, . + 4 + (0xF7 << 2)
    ctx->pc = 0x4AF9C4u;
    {
        const bool branch_taken_0x4af9c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x4af9c4) {
            ctx->pc = 0x4AF9C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AF9C4u;
            // 0x4af9c8: 0x8e220414  lw          $v0, 0x414($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1044)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AFDA4u;
            goto label_4afda4;
        }
    }
    ctx->pc = 0x4AF9CCu;
    // 0x4af9cc: 0x92220225  lbu         $v0, 0x225($s1)
    ctx->pc = 0x4af9ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 549)));
    // 0x4af9d0: 0x2444fffe  addiu       $a0, $v0, -0x2
    ctx->pc = 0x4af9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x4af9d4: 0x2c83002d  sltiu       $v1, $a0, 0x2D
    ctx->pc = 0x4af9d4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)45) ? 1 : 0);
    // 0x4af9d8: 0x1060002d  beqz        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x4AF9D8u;
    {
        const bool branch_taken_0x4af9d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF9D8u;
        // 0x4af9dc: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af9d8) {
            ctx->pc = 0x4AFA90u;
            goto label_4afa90;
        }
    }
    ctx->pc = 0x4AF9E0u;
    // 0x4af9e0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4af9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4af9e4: 0x2442fb00  addiu       $v0, $v0, -0x500
    ctx->pc = 0x4af9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966016));
    // 0x4af9e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4af9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4af9ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4af9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4af9f0: 0x800008  jr          $a0
    ctx->pc = 0x4AF9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4AF9F8u: goto label_4af9f8;
            case 0x4AFA00u: goto label_4afa00;
            case 0x4AFA08u: goto label_4afa08;
            case 0x4AFA10u: goto label_4afa10;
            case 0x4AFA18u: goto label_4afa18;
            case 0x4AFA20u: goto label_4afa20;
            case 0x4AFA28u: goto label_4afa28;
            case 0x4AFA30u: goto label_4afa30;
            case 0x4AFA38u: goto label_4afa38;
            case 0x4AFA40u: goto label_4afa40;
            case 0x4AFA48u: goto label_4afa48;
            case 0x4AFA50u: goto label_4afa50;
            case 0x4AFA58u: goto label_4afa58;
            case 0x4AFA60u: goto label_4afa60;
            case 0x4AFA68u: goto label_4afa68;
            case 0x4AFA70u: goto label_4afa70;
            case 0x4AFA78u: goto label_4afa78;
            case 0x4AFA80u: goto label_4afa80;
            case 0x4AFA88u: goto label_4afa88;
            case 0x4AFA90u: goto label_4afa90;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AF9F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4AF9F8u;
label_4af9f8:
    // 0x4af9f8: 0x10000165  b           . + 4 + (0x165 << 2)
    ctx->pc = 0x4AF9F8u;
    {
        const bool branch_taken_0x4af9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF9F8u;
        // 0x4af9fc: 0x2410003d  addiu       $s0, $zero, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af9f8) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFA00u;
label_4afa00:
    // 0x4afa00: 0x10000163  b           . + 4 + (0x163 << 2)
    ctx->pc = 0x4AFA00u;
    {
        const bool branch_taken_0x4afa00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFA00u;
        // 0x4afa04: 0x2410001c  addiu       $s0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afa00) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFA08u;
label_4afa08:
    // 0x4afa08: 0x10000161  b           . + 4 + (0x161 << 2)
    ctx->pc = 0x4AFA08u;
    {
        const bool branch_taken_0x4afa08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFA08u;
        // 0x4afa0c: 0x2410004c  addiu       $s0, $zero, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afa08) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFA10u;
label_4afa10:
    // 0x4afa10: 0x1000015f  b           . + 4 + (0x15F << 2)
    ctx->pc = 0x4AFA10u;
    {
        const bool branch_taken_0x4afa10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFA10u;
        // 0x4afa14: 0x2410001e  addiu       $s0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afa10) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFA18u;
label_4afa18:
    // 0x4afa18: 0x1000015d  b           . + 4 + (0x15D << 2)
    ctx->pc = 0x4AFA18u;
    {
        const bool branch_taken_0x4afa18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFA18u;
        // 0x4afa1c: 0x2410004b  addiu       $s0, $zero, 0x4B (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afa18) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFA20u;
label_4afa20:
    // 0x4afa20: 0x1000015b  b           . + 4 + (0x15B << 2)
    ctx->pc = 0x4AFA20u;
    {
        const bool branch_taken_0x4afa20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFA20u;
        // 0x4afa24: 0x2410004d  addiu       $s0, $zero, 0x4D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afa20) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFA28u;
label_4afa28:
    // 0x4afa28: 0x10000159  b           . + 4 + (0x159 << 2)
    ctx->pc = 0x4AFA28u;
    {
        const bool branch_taken_0x4afa28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFA28u;
        // 0x4afa2c: 0x2410004e  addiu       $s0, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afa28) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFA30u;
label_4afa30:
    // 0x4afa30: 0x10000157  b           . + 4 + (0x157 << 2)
    ctx->pc = 0x4AFA30u;
    {
        const bool branch_taken_0x4afa30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFA30u;
        // 0x4afa34: 0x2410001f  addiu       $s0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afa30) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFA38u;
label_4afa38:
    // 0x4afa38: 0x10000155  b           . + 4 + (0x155 << 2)
    ctx->pc = 0x4AFA38u;
    {
        const bool branch_taken_0x4afa38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFA38u;
        // 0x4afa3c: 0x2410000c  addiu       $s0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afa38) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFA40u;
label_4afa40:
    // 0x4afa40: 0x10000153  b           . + 4 + (0x153 << 2)
    ctx->pc = 0x4AFA40u;
    {
        const bool branch_taken_0x4afa40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFA40u;
        // 0x4afa44: 0x24100011  addiu       $s0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afa40) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFA48u;
label_4afa48:
    // 0x4afa48: 0x10000151  b           . + 4 + (0x151 << 2)
    ctx->pc = 0x4AFA48u;
    {
        const bool branch_taken_0x4afa48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFA48u;
        // 0x4afa4c: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afa48) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFA50u;
label_4afa50:
    // 0x4afa50: 0x1000014f  b           . + 4 + (0x14F << 2)
    ctx->pc = 0x4AFA50u;
    {
        const bool branch_taken_0x4afa50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFA50u;
        // 0x4afa54: 0x24100025  addiu       $s0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afa50) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFA58u;
label_4afa58:
    // 0x4afa58: 0x1000014d  b           . + 4 + (0x14D << 2)
    ctx->pc = 0x4AFA58u;
    {
        const bool branch_taken_0x4afa58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFA58u;
        // 0x4afa5c: 0x24100029  addiu       $s0, $zero, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afa58) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFA60u;
label_4afa60:
    // 0x4afa60: 0x1000014b  b           . + 4 + (0x14B << 2)
    ctx->pc = 0x4AFA60u;
    {
        const bool branch_taken_0x4afa60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFA60u;
        // 0x4afa64: 0x24100021  addiu       $s0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afa60) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFA68u;
label_4afa68:
    // 0x4afa68: 0x10000149  b           . + 4 + (0x149 << 2)
    ctx->pc = 0x4AFA68u;
    {
        const bool branch_taken_0x4afa68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFA68u;
        // 0x4afa6c: 0x24100028  addiu       $s0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afa68) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFA70u;
label_4afa70:
    // 0x4afa70: 0x10000147  b           . + 4 + (0x147 << 2)
    ctx->pc = 0x4AFA70u;
    {
        const bool branch_taken_0x4afa70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFA70u;
        // 0x4afa74: 0x2410002a  addiu       $s0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afa70) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFA78u;
label_4afa78:
    // 0x4afa78: 0x10000145  b           . + 4 + (0x145 << 2)
    ctx->pc = 0x4AFA78u;
    {
        const bool branch_taken_0x4afa78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFA78u;
        // 0x4afa7c: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afa78) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFA80u;
label_4afa80:
    // 0x4afa80: 0x10000143  b           . + 4 + (0x143 << 2)
    ctx->pc = 0x4AFA80u;
    {
        const bool branch_taken_0x4afa80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFA80u;
        // 0x4afa84: 0x24100041  addiu       $s0, $zero, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afa80) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFA88u;
label_4afa88:
    // 0x4afa88: 0x10000141  b           . + 4 + (0x141 << 2)
    ctx->pc = 0x4AFA88u;
    {
        const bool branch_taken_0x4afa88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFA88u;
        // 0x4afa8c: 0x2410000a  addiu       $s0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afa88) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFA90u;
label_4afa90:
    // 0x4afa90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4afa90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4afa94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4afa94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4afa98: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4afa98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4afa9c: 0xc12c1fc  jal         func_4B07F0
    ctx->pc = 0x4AFA9Cu;
    SET_GPR_U32(ctx, 31, 0x4AFAA4u);
    ctx->pc = 0x4AFAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AFA9Cu;
    // 0x4afaa0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B07F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B07F0u, 0x4AFA9Cu, 0x4AFAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AFAA4u;
label_4afaa4:
    // 0x4afaa4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4afaa4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4afaa8: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x4afaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4afaac: 0x92240b30  lbu         $a0, 0xB30($s1)
    ctx->pc = 0x4afaacu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x4afab0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4afab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4afab4: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x4AFAB4u;
    {
        const bool branch_taken_0x4afab4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFAB4u;
        // 0x4afab8: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afab4) {
            ctx->pc = 0x4AFAE0u;
            goto label_4afae0;
        }
    }
    ctx->pc = 0x4AFABCu;
    // 0x4afabc: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x4afabcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4afac0: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4AFAC0u;
    {
        const bool branch_taken_0x4afac0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AFAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFAC0u;
        // 0x4afac4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afac0) {
            ctx->pc = 0x4AFAE0u;
            goto label_4afae0;
        }
    }
    ctx->pc = 0x4AFAC8u;
    // 0x4afac8: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AFAC8u;
    {
        const bool branch_taken_0x4afac8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x4afac8) {
            ctx->pc = 0x4AFAE0u;
            goto label_4afae0;
        }
    }
    ctx->pc = 0x4AFAD0u;
    // 0x4afad0: 0x10850003  beq         $a0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AFAD0u;
    {
        const bool branch_taken_0x4afad0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x4AFAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFAD0u;
        // 0x4afad4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afad0) {
            ctx->pc = 0x4AFAE0u;
            goto label_4afae0;
        }
    }
    ctx->pc = 0x4AFAD8u;
    // 0x4afad8: 0x1482012e  bne         $a0, $v0, . + 4 + (0x12E << 2)
    ctx->pc = 0x4AFAD8u;
    {
        const bool branch_taken_0x4afad8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4AFADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFAD8u;
        // 0x4afadc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afad8) {
            ctx->pc = 0x4AFF94u;
            goto label_4aff94;
        }
    }
    ctx->pc = 0x4AFAE0u;
label_4afae0:
    // 0x4afae0: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x4AFAE0u;
    SET_GPR_U32(ctx, 31, 0x4AFAE8u);
    ctx->pc = 0x4AFAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AFAE0u;
    // 0x4afae4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x4AFAE0u, 0x4AFAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AFAE8u;
label_4afae8:
    // 0x4afae8: 0x10400096  beqz        $v0, . + 4 + (0x96 << 2)
    ctx->pc = 0x4AFAE8u;
    {
        const bool branch_taken_0x4afae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4afae8) {
            ctx->pc = 0x4AFD44u;
            goto label_4afd44;
        }
    }
    ctx->pc = 0x4AFAF0u;
    // 0x4afaf0: 0xc62c01dc  lwc1        $f12, 0x1DC($s1)
    ctx->pc = 0x4afaf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4afaf4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4AFAF4u;
    SET_GPR_U32(ctx, 31, 0x4AFAFCu);
    ctx->pc = 0x4AFAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AFAF4u;
    // 0x4afaf8: 0xc62d01d8  lwc1        $f13, 0x1D8($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4AFAF4u, 0x4AFAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AFAFCu;
label_4afafc:
    // 0x4afafc: 0x9223000d  lbu         $v1, 0xD($s1)
    ctx->pc = 0x4afafcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x4afb00: 0x319fa  dsrl        $v1, $v1, 7
    ctx->pc = 0x4afb00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 7);
    // 0x4afb04: 0x1060007c  beqz        $v1, . + 4 + (0x7C << 2)
    ctx->pc = 0x4AFB04u;
    {
        const bool branch_taken_0x4afb04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFB04u;
        // 0x4afb08: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afb04) {
            ctx->pc = 0x4AFCF8u;
            goto label_4afcf8;
        }
    }
    ctx->pc = 0x4AFB0Cu;
    // 0x4afb0c: 0xc18c654  jal         func_631950
    ctx->pc = 0x4AFB0Cu;
    SET_GPR_U32(ctx, 31, 0x4AFB14u);
    ctx->pc = 0x4AFB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AFB0Cu;
    // 0x4afb10: 0x92250001  lbu         $a1, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x631950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631950u, 0x4AFB0Cu, 0x4AFB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AFB14u;
label_4afb14:
    // 0x4afb14: 0x10400078  beqz        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x4AFB14u;
    {
        const bool branch_taken_0x4afb14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFB14u;
        // 0x4afb18: 0x2403001a  addiu       $v1, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afb14) {
            ctx->pc = 0x4AFCF8u;
            goto label_4afcf8;
        }
    }
    ctx->pc = 0x4AFB1Cu;
    // 0x4afb1c: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4afb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4afb20: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4afb20u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4afb24: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4AFB24u;
    {
        const bool branch_taken_0x4afb24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4AFB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFB24u;
        // 0x4afb28: 0x2882001a  slti        $v0, $a0, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afb24) {
            ctx->pc = 0x4AFB48u;
            goto label_4afb48;
        }
    }
    ctx->pc = 0x4AFB2Cu;
    // 0x4afb2c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4AFB2Cu;
    {
        const bool branch_taken_0x4afb2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AFB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFB2Cu;
        // 0x4afb30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afb2c) {
            ctx->pc = 0x4AFB54u;
            goto label_4afb54;
        }
    }
    ctx->pc = 0x4AFB34u;
    // 0x4afb34: 0x28820063  slti        $v0, $a0, 0x63
    ctx->pc = 0x4afb34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)99) ? 1 : 0);
    // 0x4afb38: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AFB38u;
    {
        const bool branch_taken_0x4afb38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFB38u;
        // 0x4afb3c: 0x28820060  slti        $v0, $a0, 0x60 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)96) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afb38) {
            ctx->pc = 0x4AFB50u;
            goto label_4afb50;
        }
    }
    ctx->pc = 0x4AFB40u;
    // 0x4afb40: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AFB40u;
    {
        const bool branch_taken_0x4afb40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AFB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFB40u;
        // 0x4afb44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afb40) {
            ctx->pc = 0x4AFB54u;
            goto label_4afb54;
        }
    }
    ctx->pc = 0x4AFB48u;
label_4afb48:
    // 0x4afb48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4AFB48u;
    {
        const bool branch_taken_0x4afb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFB48u;
        // 0x4afb4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afb48) {
            ctx->pc = 0x4AFB54u;
            goto label_4afb54;
        }
    }
    ctx->pc = 0x4AFB50u;
label_4afb50:
    // 0x4afb50: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4afb50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4afb54:
    // 0x4afb54: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4afb54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4afb58: 0x54400068  bnel        $v0, $zero, . + 4 + (0x68 << 2)
    ctx->pc = 0x4AFB58u;
    {
        const bool branch_taken_0x4afb58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4afb58) {
            ctx->pc = 0x4AFB5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AFB58u;
            // 0x4afb5c: 0x92220b2f  lbu         $v0, 0xB2F($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AFCFCu;
            goto label_4afcfc;
        }
    }
    ctx->pc = 0x4AFB60u;
    // 0x4afb60: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4afb60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4afb64: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4afb64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4afb68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4afb68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4afb6c: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x4AFB6Cu;
    SET_GPR_U32(ctx, 31, 0x4AFB74u);
    ctx->pc = 0x4AFB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AFB6Cu;
    // 0x4afb70: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x4AFB6Cu, 0x4AFB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AFB74u;
label_4afb74:
    // 0x4afb74: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AFB74u;
    {
        const bool branch_taken_0x4afb74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFB74u;
        // 0x4afb78: 0x24100032  addiu       $s0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afb74) {
            ctx->pc = 0x4AFB8Cu;
            goto label_4afb8c;
        }
    }
    ctx->pc = 0x4AFB7Cu;
    // 0x4afb7c: 0x92230b2f  lbu         $v1, 0xB2F($s1)
    ctx->pc = 0x4afb7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
    // 0x4afb80: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x4afb80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x4afb84: 0x10000102  b           . + 4 + (0x102 << 2)
    ctx->pc = 0x4AFB84u;
    {
        const bool branch_taken_0x4afb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFB84u;
        // 0x4afb88: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afb84) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFB8Cu;
label_4afb8c:
    // 0x4afb8c: 0x92220b2f  lbu         $v0, 0xB2F($s1)
    ctx->pc = 0x4afb8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
    // 0x4afb90: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4AFB90u;
    {
        const bool branch_taken_0x4afb90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AFB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFB90u;
        // 0x4afb94: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afb90) {
            ctx->pc = 0x4AFBB4u;
            goto label_4afbb4;
        }
    }
    ctx->pc = 0x4AFB98u;
    // 0x4afb98: 0x3c140080  lui         $s4, 0x80
    ctx->pc = 0x4afb98u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)128 << 16));
    // 0x4afb9c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4afb9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4afba0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4afba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4afba4: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4AFBA4u;
    SET_GPR_U32(ctx, 31, 0x4AFBACu);
    ctx->pc = 0x4AFBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AFBA4u;
    // 0x4afba8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4AFBA4u, 0x4AFBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AFBACu;
label_4afbac:
    // 0x4afbac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4AFBACu;
    {
        const bool branch_taken_0x4afbac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFBACu;
        // 0x4afbb0: 0x8f829e04  lw          $v0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afbac) {
            ctx->pc = 0x4AFBCCu;
            goto label_4afbcc;
        }
    }
    ctx->pc = 0x4AFBB4u;
label_4afbb4:
    // 0x4afbb4: 0x3c130080  lui         $s3, 0x80
    ctx->pc = 0x4afbb4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)128 << 16));
    // 0x4afbb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4afbb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4afbbc: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4AFBBCu;
    SET_GPR_U32(ctx, 31, 0x4AFBC4u);
    ctx->pc = 0x4AFBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AFBBCu;
    // 0x4afbc0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4AFBBCu, 0x4AFBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AFBC4u;
label_4afbc4:
    // 0x4afbc4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4afbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4afbc8: 0x8c427574  lw          $v0, 0x7574($v0)
    ctx->pc = 0x4afbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x907574u));
label_4afbcc:
    // 0x4afbcc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4afbccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4afbd0: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x4afbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4afbd4: 0x3c12003f  lui         $s2, 0x3F
    ctx->pc = 0x4afbd4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)63 << 16));
    // 0x4afbd8: 0x8c500014  lw          $s0, 0x14($v0)
    ctx->pc = 0x4afbd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x4afbdc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4AFBDCu;
    SET_GPR_U32(ctx, 31, 0x4AFBE4u);
    ctx->pc = 0x4AFBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AFBDCu;
    // 0x4afbe0: 0x3652ffff  ori         $s2, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4AFBDCu, 0x4AFBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AFBE4u;
label_4afbe4:
    // 0x4afbe4: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x4afbe4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4afbe8: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4AFBE8u;
    {
        const bool branch_taken_0x4afbe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AFBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFBE8u;
        // 0x4afbec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afbe8) {
            ctx->pc = 0x4AFC74u;
            goto label_4afc74;
        }
    }
    ctx->pc = 0x4AFBF0u;
    // 0x4afbf0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4AFBF0u;
    SET_GPR_U32(ctx, 31, 0x4AFBF8u);
    ctx->pc = 0x4AFBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AFBF0u;
    // 0x4afbf4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4AFBF0u, 0x4AFBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AFBF8u;
label_4afbf8:
    // 0x4afbf8: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4afbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4afbfc: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x4afbfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x4afc00: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4afc00u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4afc04: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AFC04u;
    {
        const bool branch_taken_0x4afc04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AFC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFC04u;
        // 0x4afc08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afc04) {
            ctx->pc = 0x4AFC14u;
            goto label_4afc14;
        }
    }
    ctx->pc = 0x4AFC0Cu;
    // 0x4afc0c: 0x100000e0  b           . + 4 + (0xE0 << 2)
    ctx->pc = 0x4AFC0Cu;
    {
        const bool branch_taken_0x4afc0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFC0Cu;
        // 0x4afc10: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afc0c) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFC14u;
label_4afc14:
    // 0x4afc14: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4AFC14u;
    SET_GPR_U32(ctx, 31, 0x4AFC1Cu);
    ctx->pc = 0x4AFC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AFC14u;
    // 0x4afc18: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4AFC14u, 0x4AFC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AFC1Cu;
label_4afc1c:
    // 0x4afc1c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x4afc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x4afc20: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x4afc20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x4afc24: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4afc24u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4afc28: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AFC28u;
    {
        const bool branch_taken_0x4afc28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AFC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFC28u;
        // 0x4afc2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afc28) {
            ctx->pc = 0x4AFC38u;
            goto label_4afc38;
        }
    }
    ctx->pc = 0x4AFC30u;
    // 0x4afc30: 0x100000d7  b           . + 4 + (0xD7 << 2)
    ctx->pc = 0x4AFC30u;
    {
        const bool branch_taken_0x4afc30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFC30u;
        // 0x4afc34: 0x24100045  addiu       $s0, $zero, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afc30) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFC38u;
label_4afc38:
    // 0x4afc38: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4AFC38u;
    SET_GPR_U32(ctx, 31, 0x4AFC40u);
    ctx->pc = 0x4AFC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AFC38u;
    // 0x4afc3c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4AFC38u, 0x4AFC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AFC40u;
label_4afc40:
    // 0x4afc40: 0x3c030055  lui         $v1, 0x55
    ctx->pc = 0x4afc40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)85 << 16));
    // 0x4afc44: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x4afc44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x4afc48: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4afc48u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4afc4c: 0x106000d0  beqz        $v1, . + 4 + (0xD0 << 2)
    ctx->pc = 0x4AFC4Cu;
    {
        const bool branch_taken_0x4afc4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFC4Cu;
        // 0x4afc50: 0x24100046  addiu       $s0, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afc4c) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFC54u;
    // 0x4afc54: 0x8e250210  lw          $a1, 0x210($s1)
    ctx->pc = 0x4afc54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 528)));
    // 0x4afc58: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4AFC58u;
    SET_GPR_U32(ctx, 31, 0x4AFC60u);
    ctx->pc = 0x4AFC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AFC58u;
    // 0x4afc5c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4AFC58u, 0x4AFC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AFC60u;
label_4afc60:
    // 0x4afc60: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x4afc60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4afc64: 0x144000ca  bnez        $v0, . + 4 + (0xCA << 2)
    ctx->pc = 0x4AFC64u;
    {
        const bool branch_taken_0x4afc64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AFC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFC64u;
        // 0x4afc68: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afc64) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFC6Cu;
    // 0x4afc6c: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x4AFC6Cu;
    {
        const bool branch_taken_0x4afc6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFC6Cu;
        // 0x4afc70: 0x24100046  addiu       $s0, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afc6c) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFC74u;
label_4afc74:
    // 0x4afc74: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4AFC74u;
    SET_GPR_U32(ctx, 31, 0x4AFC7Cu);
    ctx->pc = 0x4AFC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AFC74u;
    // 0x4afc78: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4AFC74u, 0x4AFC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AFC7Cu;
label_4afc7c:
    // 0x4afc7c: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4afc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4afc80: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x4afc80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x4afc84: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4afc84u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4afc88: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AFC88u;
    {
        const bool branch_taken_0x4afc88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AFC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFC88u;
        // 0x4afc8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afc88) {
            ctx->pc = 0x4AFC98u;
            goto label_4afc98;
        }
    }
    ctx->pc = 0x4AFC90u;
    // 0x4afc90: 0x100000bf  b           . + 4 + (0xBF << 2)
    ctx->pc = 0x4AFC90u;
    {
        const bool branch_taken_0x4afc90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFC90u;
        // 0x4afc94: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afc90) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFC98u;
label_4afc98:
    // 0x4afc98: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4AFC98u;
    SET_GPR_U32(ctx, 31, 0x4AFCA0u);
    ctx->pc = 0x4AFC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AFC98u;
    // 0x4afc9c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4AFC98u, 0x4AFCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AFCA0u;
label_4afca0:
    // 0x4afca0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x4afca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x4afca4: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x4afca4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x4afca8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4afca8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4afcac: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AFCACu;
    {
        const bool branch_taken_0x4afcac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AFCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFCACu;
        // 0x4afcb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afcac) {
            ctx->pc = 0x4AFCBCu;
            goto label_4afcbc;
        }
    }
    ctx->pc = 0x4AFCB4u;
    // 0x4afcb4: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x4AFCB4u;
    {
        const bool branch_taken_0x4afcb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFCB4u;
        // 0x4afcb8: 0x24100047  addiu       $s0, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afcb4) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFCBCu;
label_4afcbc:
    // 0x4afcbc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4AFCBCu;
    SET_GPR_U32(ctx, 31, 0x4AFCC4u);
    ctx->pc = 0x4AFCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AFCBCu;
    // 0x4afcc0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4AFCBCu, 0x4AFCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AFCC4u;
label_4afcc4:
    // 0x4afcc4: 0x3c030055  lui         $v1, 0x55
    ctx->pc = 0x4afcc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)85 << 16));
    // 0x4afcc8: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x4afcc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x4afccc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4afcccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4afcd0: 0x106000af  beqz        $v1, . + 4 + (0xAF << 2)
    ctx->pc = 0x4AFCD0u;
    {
        const bool branch_taken_0x4afcd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFCD0u;
        // 0x4afcd4: 0x24100048  addiu       $s0, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afcd0) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFCD8u;
    // 0x4afcd8: 0x8e250210  lw          $a1, 0x210($s1)
    ctx->pc = 0x4afcd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 528)));
    // 0x4afcdc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4AFCDCu;
    SET_GPR_U32(ctx, 31, 0x4AFCE4u);
    ctx->pc = 0x4AFCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AFCDCu;
    // 0x4afce0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4AFCDCu, 0x4AFCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AFCE4u;
label_4afce4:
    // 0x4afce4: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x4afce4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4afce8: 0x144000a9  bnez        $v0, . + 4 + (0xA9 << 2)
    ctx->pc = 0x4AFCE8u;
    {
        const bool branch_taken_0x4afce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AFCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFCE8u;
        // 0x4afcec: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afce8) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFCF0u;
    // 0x4afcf0: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x4AFCF0u;
    {
        const bool branch_taken_0x4afcf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFCF0u;
        // 0x4afcf4: 0x24100048  addiu       $s0, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afcf0) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFCF8u;
label_4afcf8:
    // 0x4afcf8: 0x92220b2f  lbu         $v0, 0xB2F($s1)
    ctx->pc = 0x4afcf8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
label_4afcfc:
    // 0x4afcfc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4AFCFCu;
    {
        const bool branch_taken_0x4afcfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AFD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFCFCu;
        // 0x4afd00: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afcfc) {
            ctx->pc = 0x4AFD24u;
            goto label_4afd24;
        }
    }
    ctx->pc = 0x4AFD04u;
    // 0x4afd04: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4afd04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4afd08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4afd08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4afd0c: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x4AFD0Cu;
    SET_GPR_U32(ctx, 31, 0x4AFD14u);
    ctx->pc = 0x4AFD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AFD0Cu;
    // 0x4afd10: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x4AFD0Cu, 0x4AFD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AFD14u;
label_4afd14:
    // 0x4afd14: 0x24100009  addiu       $s0, $zero, 0x9
    ctx->pc = 0x4afd14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4afd18: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x4afd18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x4afd1c: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x4AFD1Cu;
    {
        const bool branch_taken_0x4afd1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFD1Cu;
        // 0x4afd20: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afd1c) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFD24u;
label_4afd24:
    // 0x4afd24: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4afd24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4afd28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4afd28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4afd2c: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x4AFD2Cu;
    SET_GPR_U32(ctx, 31, 0x4AFD34u);
    ctx->pc = 0x4AFD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AFD2Cu;
    // 0x4afd30: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x4AFD2Cu, 0x4AFD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AFD34u;
label_4afd34:
    // 0x4afd34: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x4afd34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4afd38: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x4afd38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x4afd3c: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x4AFD3Cu;
    {
        const bool branch_taken_0x4afd3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFD3Cu;
        // 0x4afd40: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afd3c) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFD44u;
label_4afd44:
    // 0x4afd44: 0xc12cdae  jal         func_4B36B8
    ctx->pc = 0x4AFD44u;
    SET_GPR_U32(ctx, 31, 0x4AFD4Cu);
    ctx->pc = 0x4AFD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AFD44u;
    // 0x4afd48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B36B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B36B8u, 0x4AFD44u, 0x4AFD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AFD4Cu;
label_4afd4c:
    // 0x4afd4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4afd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4afd50: 0x14430090  bne         $v0, $v1, . + 4 + (0x90 << 2)
    ctx->pc = 0x4AFD50u;
    {
        const bool branch_taken_0x4afd50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4AFD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFD50u;
        // 0x4afd54: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afd50) {
            ctx->pc = 0x4AFF94u;
            goto label_4aff94;
        }
    }
    ctx->pc = 0x4AFD58u;
    // 0x4afd58: 0x92220b2f  lbu         $v0, 0xB2F($s1)
    ctx->pc = 0x4afd58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
    // 0x4afd5c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4AFD5Cu;
    {
        const bool branch_taken_0x4afd5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AFD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFD5Cu;
        // 0x4afd60: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afd5c) {
            ctx->pc = 0x4AFD84u;
            goto label_4afd84;
        }
    }
    ctx->pc = 0x4AFD64u;
    // 0x4afd64: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4afd64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4afd68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4afd68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4afd6c: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x4AFD6Cu;
    SET_GPR_U32(ctx, 31, 0x4AFD74u);
    ctx->pc = 0x4AFD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AFD6Cu;
    // 0x4afd70: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x4AFD6Cu, 0x4AFD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AFD74u;
label_4afd74:
    // 0x4afd74: 0x24100017  addiu       $s0, $zero, 0x17
    ctx->pc = 0x4afd74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x4afd78: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x4afd78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x4afd7c: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x4AFD7Cu;
    {
        const bool branch_taken_0x4afd7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFD7Cu;
        // 0x4afd80: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afd7c) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFD84u;
label_4afd84:
    // 0x4afd84: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4afd84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4afd88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4afd88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4afd8c: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x4AFD8Cu;
    SET_GPR_U32(ctx, 31, 0x4AFD94u);
    ctx->pc = 0x4AFD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AFD8Cu;
    // 0x4afd90: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x4AFD8Cu, 0x4AFD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AFD94u;
label_4afd94:
    // 0x4afd94: 0x24100016  addiu       $s0, $zero, 0x16
    ctx->pc = 0x4afd94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4afd98: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x4afd98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x4afd9c: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x4AFD9Cu;
    {
        const bool branch_taken_0x4afd9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFD9Cu;
        // 0x4afda0: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afd9c) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFDA4u;
label_4afda4:
    // 0x4afda4: 0x5040001b  beql        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x4AFDA4u;
    {
        const bool branch_taken_0x4afda4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4afda4) {
            ctx->pc = 0x4AFDA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AFDA4u;
            // 0x4afda8: 0x92220225  lbu         $v0, 0x225($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 549)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AFE14u;
            goto label_4afe14;
        }
    }
    ctx->pc = 0x4AFDACu;
    // 0x4afdac: 0x11030008  beq         $t0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4AFDACu;
    {
        const bool branch_taken_0x4afdac = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
        ctx->pc = 0x4AFDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFDACu;
        // 0x4afdb0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afdac) {
            ctx->pc = 0x4AFDD0u;
            goto label_4afdd0;
        }
    }
    ctx->pc = 0x4AFDB4u;
    // 0x4afdb4: 0x55020017  bnel        $t0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4AFDB4u;
    {
        const bool branch_taken_0x4afdb4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x4afdb4) {
            ctx->pc = 0x4AFDB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AFDB4u;
            // 0x4afdb8: 0x92220225  lbu         $v0, 0x225($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 549)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AFE14u;
            goto label_4afe14;
        }
    }
    ctx->pc = 0x4AFDBCu;
    // 0x4afdbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4afdbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4afdc0: 0xc12bd94  jal         func_4AF650
    ctx->pc = 0x4AFDC0u;
    SET_GPR_U32(ctx, 31, 0x4AFDC8u);
    ctx->pc = 0x4AFDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AFDC0u;
    // 0x4afdc4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AF650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AF650u, 0x4AFDC0u, 0x4AFDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AFDC8u;
label_4afdc8:
    // 0x4afdc8: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x4AFDC8u;
    {
        const bool branch_taken_0x4afdc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4afdc8) {
            ctx->pc = 0x4AFDCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AFDC8u;
            // 0x4afdcc: 0x92220225  lbu         $v0, 0x225($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 549)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AFE14u;
            goto label_4afe14;
        }
    }
    ctx->pc = 0x4AFDD0u;
label_4afdd0:
    // 0x4afdd0: 0x8e220400  lw          $v0, 0x400($s1)
    ctx->pc = 0x4afdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x4afdd4: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x4afdd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4afdd8: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x4afdd8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4afddc: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x4AFDDCu;
    {
        const bool branch_taken_0x4afddc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFDDCu;
        // 0x4afde0: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afddc) {
            ctx->pc = 0x4AFE0Cu;
            goto label_4afe0c;
        }
    }
    ctx->pc = 0x4AFDE4u;
    // 0x4afde4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4afde4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4afde8: 0x2442fbc0  addiu       $v0, $v0, -0x440
    ctx->pc = 0x4afde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966208));
    // 0x4afdec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4afdecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4afdf0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4afdf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4afdf4: 0x800008  jr          $a0
    ctx->pc = 0x4AFDF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4AFDFCu: goto label_4afdfc;
            case 0x4AFE04u: goto label_4afe04;
            case 0x4AFE0Cu: goto label_4afe0c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AFDF4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4AFDFCu;
label_4afdfc:
    // 0x4afdfc: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x4AFDFCu;
    {
        const bool branch_taken_0x4afdfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFDFCu;
        // 0x4afe00: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afdfc) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFE04u;
label_4afe04:
    // 0x4afe04: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x4AFE04u;
    {
        const bool branch_taken_0x4afe04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFE04u;
        // 0x4afe08: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afe04) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFE0Cu;
label_4afe0c:
    // 0x4afe0c: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x4AFE0Cu;
    {
        const bool branch_taken_0x4afe0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFE0Cu;
        // 0x4afe10: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afe0c) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFE14u;
label_4afe14:
    // 0x4afe14: 0x2444fff8  addiu       $a0, $v0, -0x8
    ctx->pc = 0x4afe14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x4afe18: 0x2c830025  sltiu       $v1, $a0, 0x25
    ctx->pc = 0x4afe18u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)37) ? 1 : 0);
    // 0x4afe1c: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x4AFE1Cu;
    {
        const bool branch_taken_0x4afe1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFE1Cu;
        // 0x4afe20: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afe1c) {
            ctx->pc = 0x4AFEACu;
            goto label_4afeac;
        }
    }
    ctx->pc = 0x4AFE24u;
    // 0x4afe24: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4afe24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4afe28: 0x2442fbe0  addiu       $v0, $v0, -0x420
    ctx->pc = 0x4afe28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966240));
    // 0x4afe2c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4afe2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4afe30: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4afe30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4afe34: 0x800008  jr          $a0
    ctx->pc = 0x4AFE34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4AFE3Cu: goto label_4afe3c;
            case 0x4AFE44u: goto label_4afe44;
            case 0x4AFE4Cu: goto label_4afe4c;
            case 0x4AFE54u: goto label_4afe54;
            case 0x4AFE5Cu: goto label_4afe5c;
            case 0x4AFE64u: goto label_4afe64;
            case 0x4AFE6Cu: goto label_4afe6c;
            case 0x4AFE74u: goto label_4afe74;
            case 0x4AFE7Cu: goto label_4afe7c;
            case 0x4AFE84u: goto label_4afe84;
            case 0x4AFE8Cu: goto label_4afe8c;
            case 0x4AFE94u: goto label_4afe94;
            case 0x4AFE9Cu: goto label_4afe9c;
            case 0x4AFEA4u: goto label_4afea4;
            case 0x4AFEACu: goto label_4afeac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AFE34u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4AFE3Cu;
label_4afe3c:
    // 0x4afe3c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x4AFE3Cu;
    {
        const bool branch_taken_0x4afe3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFE3Cu;
        // 0x4afe40: 0x2410003d  addiu       $s0, $zero, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afe3c) {
            ctx->pc = 0x4AFEDCu;
            goto label_4afedc;
        }
    }
    ctx->pc = 0x4AFE44u;
label_4afe44:
    // 0x4afe44: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x4AFE44u;
    {
        const bool branch_taken_0x4afe44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFE44u;
        // 0x4afe48: 0x24100018  addiu       $s0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afe44) {
            ctx->pc = 0x4AFEDCu;
            goto label_4afedc;
        }
    }
    ctx->pc = 0x4AFE4Cu;
label_4afe4c:
    // 0x4afe4c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x4AFE4Cu;
    {
        const bool branch_taken_0x4afe4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFE4Cu;
        // 0x4afe50: 0x24100019  addiu       $s0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afe4c) {
            ctx->pc = 0x4AFEDCu;
            goto label_4afedc;
        }
    }
    ctx->pc = 0x4AFE54u;
label_4afe54:
    // 0x4afe54: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x4AFE54u;
    {
        const bool branch_taken_0x4afe54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFE54u;
        // 0x4afe58: 0x2410000e  addiu       $s0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afe54) {
            ctx->pc = 0x4AFEDCu;
            goto label_4afedc;
        }
    }
    ctx->pc = 0x4AFE5Cu;
label_4afe5c:
    // 0x4afe5c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x4AFE5Cu;
    {
        const bool branch_taken_0x4afe5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFE5Cu;
        // 0x4afe60: 0x24100023  addiu       $s0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afe5c) {
            ctx->pc = 0x4AFEDCu;
            goto label_4afedc;
        }
    }
    ctx->pc = 0x4AFE64u;
label_4afe64:
    // 0x4afe64: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x4AFE64u;
    {
        const bool branch_taken_0x4afe64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFE64u;
        // 0x4afe68: 0x24100024  addiu       $s0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afe64) {
            ctx->pc = 0x4AFEDCu;
            goto label_4afedc;
        }
    }
    ctx->pc = 0x4AFE6Cu;
label_4afe6c:
    // 0x4afe6c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x4AFE6Cu;
    {
        const bool branch_taken_0x4afe6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFE6Cu;
        // 0x4afe70: 0x2410001a  addiu       $s0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afe6c) {
            ctx->pc = 0x4AFEDCu;
            goto label_4afedc;
        }
    }
    ctx->pc = 0x4AFE74u;
label_4afe74:
    // 0x4afe74: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4AFE74u;
    {
        const bool branch_taken_0x4afe74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFE74u;
        // 0x4afe78: 0x2410002b  addiu       $s0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afe74) {
            ctx->pc = 0x4AFEDCu;
            goto label_4afedc;
        }
    }
    ctx->pc = 0x4AFE7Cu;
label_4afe7c:
    // 0x4afe7c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4AFE7Cu;
    {
        const bool branch_taken_0x4afe7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFE7Cu;
        // 0x4afe80: 0x2410002c  addiu       $s0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afe7c) {
            ctx->pc = 0x4AFEDCu;
            goto label_4afedc;
        }
    }
    ctx->pc = 0x4AFE84u;
label_4afe84:
    // 0x4afe84: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4AFE84u;
    {
        const bool branch_taken_0x4afe84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFE84u;
        // 0x4afe88: 0x2410002f  addiu       $s0, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afe84) {
            ctx->pc = 0x4AFEDCu;
            goto label_4afedc;
        }
    }
    ctx->pc = 0x4AFE8Cu;
label_4afe8c:
    // 0x4afe8c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4AFE8Cu;
    {
        const bool branch_taken_0x4afe8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFE8Cu;
        // 0x4afe90: 0x2410002e  addiu       $s0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afe8c) {
            ctx->pc = 0x4AFEDCu;
            goto label_4afedc;
        }
    }
    ctx->pc = 0x4AFE94u;
label_4afe94:
    // 0x4afe94: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4AFE94u;
    {
        const bool branch_taken_0x4afe94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFE94u;
        // 0x4afe98: 0x2410002d  addiu       $s0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afe94) {
            ctx->pc = 0x4AFEDCu;
            goto label_4afedc;
        }
    }
    ctx->pc = 0x4AFE9Cu;
label_4afe9c:
    // 0x4afe9c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4AFE9Cu;
    {
        const bool branch_taken_0x4afe9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFE9Cu;
        // 0x4afea0: 0x2410003e  addiu       $s0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afe9c) {
            ctx->pc = 0x4AFEDCu;
            goto label_4afedc;
        }
    }
    ctx->pc = 0x4AFEA4u;
label_4afea4:
    // 0x4afea4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4AFEA4u;
    {
        const bool branch_taken_0x4afea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFEA4u;
        // 0x4afea8: 0x2410003f  addiu       $s0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afea4) {
            ctx->pc = 0x4AFEDCu;
            goto label_4afedc;
        }
    }
    ctx->pc = 0x4AFEACu;
label_4afeac:
    // 0x4afeac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4afeacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4afeb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4afeb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4afeb4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4afeb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4afeb8: 0xc12c1fc  jal         func_4B07F0
    ctx->pc = 0x4AFEB8u;
    SET_GPR_U32(ctx, 31, 0x4AFEC0u);
    ctx->pc = 0x4AFEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AFEB8u;
    // 0x4afebc: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B07F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B07F0u, 0x4AFEB8u, 0x4AFEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AFEC0u;
label_4afec0:
    // 0x4afec0: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x4afec0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4afec4: 0x92230224  lbu         $v1, 0x224($s1)
    ctx->pc = 0x4afec4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 548)));
    // 0x4afec8: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x4afec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4afecc: 0x82800b  movn        $s0, $a0, $v0
    ctx->pc = 0x4afeccu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
    // 0x4afed0: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x4afed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4afed4: 0x38630009  xori        $v1, $v1, 0x9
    ctx->pc = 0x4afed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)9);
    // 0x4afed8: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x4afed8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_4afedc:
    // 0x4afedc: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4afedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4afee0: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x4afee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x4afee4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4afee4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4afee8: 0x1464002a  bne         $v1, $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x4AFEE8u;
    {
        const bool branch_taken_0x4afee8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4AFEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFEE8u;
        // 0x4afeec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4afee8) {
            ctx->pc = 0x4AFF94u;
            goto label_4aff94;
        }
    }
    ctx->pc = 0x4AFEF0u;
    // 0x4afef0: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x4afef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4afef4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4AFEF4u;
    SET_GPR_U32(ctx, 31, 0x4AFEFCu);
    ctx->pc = 0x4AFEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AFEF4u;
    // 0x4afef8: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4AFEF4u, 0x4AFEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AFEFCu;
label_4afefc:
    // 0x4afefc: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x4afefcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x4aff00: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x4aff00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x4aff04: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4aff04u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4aff08: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x4AFF08u;
    {
        const bool branch_taken_0x4aff08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AFF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFF08u;
        // 0x4aff0c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aff08) {
            ctx->pc = 0x4AFF94u;
            goto label_4aff94;
        }
    }
    ctx->pc = 0x4AFF10u;
    // 0x4aff10: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4AFF10u;
    SET_GPR_U32(ctx, 31, 0x4AFF18u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4AFF10u, 0x4AFF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AFF18u;
label_4aff18:
    // 0x4aff18: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4aff18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4aff1c: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4aff1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4aff20: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4aff20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4aff24: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4aff24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4aff28: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4aff28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4aff2c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4aff2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4aff30: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x4aff30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4aff34: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x4aff34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4aff38: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4aff38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4aff3c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4aff3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4aff40: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x4aff40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x4aff44: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4aff44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4aff48: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4aff48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4aff4c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4aff4cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4aff50: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4aff50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4aff54: 0x0  nop
    ctx->pc = 0x4aff54u;
    // NOP
    // 0x4aff58: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x4AFF58u;
    {
        const bool branch_taken_0x4aff58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4AFF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFF58u;
        // 0x4aff5c: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aff58) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFF60u;
    // 0x4aff60: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4aff60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4aff64: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x4aff64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x4aff68: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4aff68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4aff6c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4aff6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4aff70: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4aff70u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4aff74: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4aff74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4aff78: 0x0  nop
    ctx->pc = 0x4aff78u;
    // NOP
    // 0x4aff7c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4AFF7Cu;
    {
        const bool branch_taken_0x4aff7c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4AFF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFF7Cu;
        // 0x4aff80: 0x2410000f  addiu       $s0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aff7c) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFF84u;
    // 0x4aff84: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4AFF84u;
    {
        const bool branch_taken_0x4aff84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AFF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFF84u;
        // 0x4aff88: 0x2410000d  addiu       $s0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aff84) {
            ctx->pc = 0x4AFF90u;
            goto label_4aff90;
        }
    }
    ctx->pc = 0x4AFF8Cu;
label_4aff8c:
    // 0x4aff8c: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x4aff8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4aff90:
    // 0x4aff90: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4aff90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4aff94:
    // 0x4aff94: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4aff94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4aff98: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4aff98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4aff9c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4aff9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4affa0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4affa0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4affa4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4affa4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4affa8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4affa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4affac: 0x3e00008  jr          $ra
    ctx->pc = 0x4AFFACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AFFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AFFACu;
        // 0x4affb0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AFFACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AFFB4u;
    // 0x4affb4: 0x0  nop
    ctx->pc = 0x4affb4u;
    // NOP
}
