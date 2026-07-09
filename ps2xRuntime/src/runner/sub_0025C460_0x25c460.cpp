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

// Function: sub_0025C460
// Address: 0x25c460 - 0x25c810
void sub_0025C460_0x25c460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C460_0x25c460");
#endif

    switch (ctx->pc) {
        case 0x25c4c4u: goto label_25c4c4;
        case 0x25c4d8u: goto label_25c4d8;
        case 0x25c558u: goto label_25c558;
        case 0x25c594u: goto label_25c594;
        case 0x25c5b0u: goto label_25c5b0;
        case 0x25c5d4u: goto label_25c5d4;
        case 0x25c5e8u: goto label_25c5e8;
        case 0x25c6d0u: goto label_25c6d0;
        case 0x25c7b4u: goto label_25c7b4;
        case 0x25c7dcu: goto label_25c7dc;
        default: break;
    }

    ctx->pc = 0x25c460u;

    // 0x25c460: 0x27bdee00  addiu       $sp, $sp, -0x1200
    ctx->pc = 0x25c460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294962688));
    // 0x25c464: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x25c464u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x25c468: 0x7fb411b0  sq          $s4, 0x11B0($sp)
    ctx->pc = 0x25c468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4528), GPR_VEC(ctx, 20));
    // 0x25c46c: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x25c46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x25c470: 0x27b410c0  addiu       $s4, $sp, 0x10C0
    ctx->pc = 0x25c470u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 4288));
    // 0x25c474: 0xafa610ec  sw          $a2, 0x10EC($sp)
    ctx->pc = 0x25c474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4332), GPR_U32(ctx, 6));
    // 0x25c478: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x25c478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x25c47c: 0x7fb011f0  sq          $s0, 0x11F0($sp)
    ctx->pc = 0x25c47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4592), GPR_VEC(ctx, 16));
    // 0x25c480: 0x7fb111e0  sq          $s1, 0x11E0($sp)
    ctx->pc = 0x25c480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4576), GPR_VEC(ctx, 17));
    // 0x25c484: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x25c484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c488: 0x7fb211d0  sq          $s2, 0x11D0($sp)
    ctx->pc = 0x25c488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4560), GPR_VEC(ctx, 18));
    // 0x25c48c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25c48cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c490: 0x7fb311c0  sq          $s3, 0x11C0($sp)
    ctx->pc = 0x25c490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4544), GPR_VEC(ctx, 19));
    // 0x25c494: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x25c494u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x25c498: 0xafa310e8  sw          $v1, 0x10E8($sp)
    ctx->pc = 0x25c498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4328), GPR_U32(ctx, 3));
    // 0x25c49c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x25c49cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x25c4a0: 0x7fb511a0  sq          $s5, 0x11A0($sp)
    ctx->pc = 0x25c4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4512), GPR_VEC(ctx, 21));
    // 0x25c4a4: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x25c4a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x25c4a8: 0x7fb61190  sq          $s6, 0x1190($sp)
    ctx->pc = 0x25c4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4496), GPR_VEC(ctx, 22));
    // 0x25c4ac: 0x7fb71180  sq          $s7, 0x1180($sp)
    ctx->pc = 0x25c4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4480), GPR_VEC(ctx, 23));
    // 0x25c4b0: 0x7fbe1170  sq          $fp, 0x1170($sp)
    ctx->pc = 0x25c4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4464), GPR_VEC(ctx, 30));
    // 0x25c4b4: 0xffbf1160  sd          $ra, 0x1160($sp)
    ctx->pc = 0x25c4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4448), GPR_U64(ctx, 31));
    // 0x25c4b8: 0xafa210e4  sw          $v0, 0x10E4($sp)
    ctx->pc = 0x25c4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4324), GPR_U32(ctx, 2));
    // 0x25c4bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x25C4BCu;
    SET_GPR_U32(ctx, 31, 0x25C4C4u);
    ctx->pc = 0x25C4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C4BCu;
    // 0x25c4c0: 0xa7a010e0  sh          $zero, 0x10E0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 4320), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x25C4BCu, 0x25C4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C4C4u;
label_25c4c4:
    // 0x25c4c4: 0x27b310d0  addiu       $s3, $sp, 0x10D0
    ctx->pc = 0x25c4c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 4304));
    // 0x25c4c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25c4c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c4cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x25c4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c4d0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x25C4D0u;
    SET_GPR_U32(ctx, 31, 0x25C4D8u);
    ctx->pc = 0x25C4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C4D0u;
    // 0x25c4d4: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x25C4D0u, 0x25C4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C4D8u;
label_25c4d8:
    // 0x25c4d8: 0x27b200e0  addiu       $s2, $sp, 0xE0
    ctx->pc = 0x25c4d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x25c4dc: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x25c4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x25c4e0: 0x27a710e4  addiu       $a3, $sp, 0x10E4
    ctx->pc = 0x25c4e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4324));
    // 0x25c4e4: 0xafa01150  sw          $zero, 0x1150($sp)
    ctx->pc = 0x25c4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4432), GPR_U32(ctx, 0));
    // 0x25c4e8: 0xafa010f0  sw          $zero, 0x10F0($sp)
    ctx->pc = 0x25c4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4336), GPR_U32(ctx, 0));
    // 0x25c4ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25c4ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c4f0: 0xafa010f4  sw          $zero, 0x10F4($sp)
    ctx->pc = 0x25c4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4340), GPR_U32(ctx, 0));
    // 0x25c4f4: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x25c4f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x25c4f8: 0xafa010f8  sw          $zero, 0x10F8($sp)
    ctx->pc = 0x25c4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4344), GPR_U32(ctx, 0));
    // 0x25c4fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x25c4fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c500: 0xafa010fc  sw          $zero, 0x10FC($sp)
    ctx->pc = 0x25c500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4348), GPR_U32(ctx, 0));
    // 0x25c504: 0xafa01100  sw          $zero, 0x1100($sp)
    ctx->pc = 0x25c504u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4352), GPR_U32(ctx, 0));
    // 0x25c508: 0xafa01104  sw          $zero, 0x1104($sp)
    ctx->pc = 0x25c508u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4356), GPR_U32(ctx, 0));
    // 0x25c50c: 0xafa01108  sw          $zero, 0x1108($sp)
    ctx->pc = 0x25c50cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4360), GPR_U32(ctx, 0));
    // 0x25c510: 0xafa0110c  sw          $zero, 0x110C($sp)
    ctx->pc = 0x25c510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4364), GPR_U32(ctx, 0));
    // 0x25c514: 0xafa01110  sw          $zero, 0x1110($sp)
    ctx->pc = 0x25c514u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4368), GPR_U32(ctx, 0));
    // 0x25c518: 0xafa01114  sw          $zero, 0x1114($sp)
    ctx->pc = 0x25c518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4372), GPR_U32(ctx, 0));
    // 0x25c51c: 0xafa01118  sw          $zero, 0x1118($sp)
    ctx->pc = 0x25c51cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4376), GPR_U32(ctx, 0));
    // 0x25c520: 0xafa0111c  sw          $zero, 0x111C($sp)
    ctx->pc = 0x25c520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4380), GPR_U32(ctx, 0));
    // 0x25c524: 0xafa01120  sw          $zero, 0x1120($sp)
    ctx->pc = 0x25c524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4384), GPR_U32(ctx, 0));
    // 0x25c528: 0xafa01124  sw          $zero, 0x1124($sp)
    ctx->pc = 0x25c528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4388), GPR_U32(ctx, 0));
    // 0x25c52c: 0xafa01128  sw          $zero, 0x1128($sp)
    ctx->pc = 0x25c52cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4392), GPR_U32(ctx, 0));
    // 0x25c530: 0xafa0112c  sw          $zero, 0x112C($sp)
    ctx->pc = 0x25c530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4396), GPR_U32(ctx, 0));
    // 0x25c534: 0xafa01130  sw          $zero, 0x1130($sp)
    ctx->pc = 0x25c534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4400), GPR_U32(ctx, 0));
    // 0x25c538: 0xafa01134  sw          $zero, 0x1134($sp)
    ctx->pc = 0x25c538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4404), GPR_U32(ctx, 0));
    // 0x25c53c: 0xafa01138  sw          $zero, 0x1138($sp)
    ctx->pc = 0x25c53cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4408), GPR_U32(ctx, 0));
    // 0x25c540: 0xafa0113c  sw          $zero, 0x113C($sp)
    ctx->pc = 0x25c540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4412), GPR_U32(ctx, 0));
    // 0x25c544: 0xafa01140  sw          $zero, 0x1140($sp)
    ctx->pc = 0x25c544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4416), GPR_U32(ctx, 0));
    // 0x25c548: 0xafa01144  sw          $zero, 0x1144($sp)
    ctx->pc = 0x25c548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4420), GPR_U32(ctx, 0));
    // 0x25c54c: 0xafa01148  sw          $zero, 0x1148($sp)
    ctx->pc = 0x25c54cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4424), GPR_U32(ctx, 0));
    // 0x25c550: 0xc1fe7be  jal         func_7F9EF8
    ctx->pc = 0x25C550u;
    SET_GPR_U32(ctx, 31, 0x25C558u);
    ctx->pc = 0x25C554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C550u;
    // 0x25c554: 0xafa0114c  sw          $zero, 0x114C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4428), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9EF8u, 0x25C550u, 0x25C558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C558u;
label_25c558:
    // 0x25c558: 0x8fa310e4  lw          $v1, 0x10E4($sp)
    ctx->pc = 0x25c558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4324)));
    // 0x25c55c: 0x27b100c0  addiu       $s1, $sp, 0xC0
    ctx->pc = 0x25c55cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x25c560: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x25c560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x25c564: 0x3c054b4f  lui         $a1, 0x4B4F
    ctx->pc = 0x25c564u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19279 << 16));
    // 0x25c568: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x25c568u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x25c56c: 0x27a610e0  addiu       $a2, $sp, 0x10E0
    ctx->pc = 0x25c56cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4320));
    // 0x25c570: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x25c570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x25c574: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25c574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c578: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x25c578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x25c57c: 0x34a55253  ori         $a1, $a1, 0x5253
    ctx->pc = 0x25c57cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21075);
    // 0x25c580: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x25c580u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x25c584: 0xac700004  sw          $s0, 0x4($v1)
    ctx->pc = 0x25c584u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 16));
    // 0x25c588: 0xac700008  sw          $s0, 0x8($v1)
    ctx->pc = 0x25c588u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
    // 0x25c58c: 0xc1fe84a  jal         func_7FA128
    ctx->pc = 0x25C58Cu;
    SET_GPR_U32(ctx, 31, 0x25C594u);
    ctx->pc = 0x25C590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C58Cu;
    // 0x25c590: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA128u, 0x25C58Cu, 0x25C594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C594u;
label_25c594:
    // 0x25c594: 0x8f83e8cc  lw          $v1, -0x1734($gp)
    ctx->pc = 0x25c594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961356)));
    // 0x25c598: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x25c598u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c59c: 0x97a710e0  lhu         $a3, 0x10E0($sp)
    ctx->pc = 0x25c59cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4320)));
    // 0x25c5a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25c5a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c5a4: 0x8c650020  lw          $a1, 0x20($v1)
    ctx->pc = 0x25c5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x25c5a8: 0xc1fe546  jal         func_7F9518
    ctx->pc = 0x25C5A8u;
    SET_GPR_U32(ctx, 31, 0x25C5B0u);
    ctx->pc = 0x25C5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C5A8u;
    // 0x25c5ac: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9518u, 0x25C5A8u, 0x25C5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C5B0u;
label_25c5b0:
    // 0x25c5b0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25c5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25c5b4: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x25c5b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x25c5b8: 0xafb000d8  sw          $s0, 0xD8($sp)
    ctx->pc = 0x25c5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 16));
    // 0x25c5bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25c5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c5c0: 0x24a56550  addiu       $a1, $a1, 0x6550
    ctx->pc = 0x25c5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25936));
    // 0x25c5c4: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x25c5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x25c5c8: 0xa7a000d4  sh          $zero, 0xD4($sp)
    ctx->pc = 0x25c5c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 212), (uint16_t)GPR_U32(ctx, 0));
    // 0x25c5cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25C5CCu;
    SET_GPR_U32(ctx, 31, 0x25C5D4u);
    ctx->pc = 0x25C5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C5CCu;
    // 0x25c5d0: 0xafa000dc  sw          $zero, 0xDC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25C5CCu, 0x25C5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C5D4u;
label_25c5d4:
    // 0x25c5d4: 0x97a300c0  lhu         $v1, 0xC0($sp)
    ctx->pc = 0x25c5d4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x25c5d8: 0x1060007c  beqz        $v1, . + 4 + (0x7C << 2)
    ctx->pc = 0x25C5D8u;
    {
        const bool branch_taken_0x25c5d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C5D8u;
        // 0x25c5dc: 0x8fa200d0  lw          $v0, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c5d8) {
            ctx->pc = 0x25C7CCu;
            goto label_25c7cc;
        }
    }
    ctx->pc = 0x25C5E0u;
    // 0x25c5e0: 0x27a210f4  addiu       $v0, $sp, 0x10F4
    ctx->pc = 0x25c5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 4340));
    // 0x25c5e4: 0x0  nop
    ctx->pc = 0x25c5e4u;
    // NOP
label_25c5e8:
    // 0x25c5e8: 0x27a51100  addiu       $a1, $sp, 0x1100
    ctx->pc = 0x25c5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 4352));
    // 0x25c5ec: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x25c5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x25c5f0: 0x27a410fc  addiu       $a0, $sp, 0x10FC
    ctx->pc = 0x25c5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 4348));
    // 0x25c5f4: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x25c5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x25c5f8: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x25c5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x25c5fc: 0x244565b0  addiu       $a1, $v0, 0x65B0
    ctx->pc = 0x25c5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 26032));
    // 0x25c600: 0x27a61104  addiu       $a2, $sp, 0x1104
    ctx->pc = 0x25c600u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4356));
    // 0x25c604: 0x8fa21150  lw          $v0, 0x1150($sp)
    ctx->pc = 0x25c604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4432)));
    // 0x25c608: 0x27a91108  addiu       $t1, $sp, 0x1108
    ctx->pc = 0x25c608u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 4360));
    // 0x25c60c: 0x27aa110c  addiu       $t2, $sp, 0x110C
    ctx->pc = 0x25c60cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 4364));
    // 0x25c610: 0x27a71130  addiu       $a3, $sp, 0x1130
    ctx->pc = 0x25c610u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4400));
    // 0x25c614: 0x27a310f8  addiu       $v1, $sp, 0x10F8
    ctx->pc = 0x25c614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 4344));
    // 0x25c618: 0x27ac1110  addiu       $t4, $sp, 0x1110
    ctx->pc = 0x25c618u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 4368));
    // 0x25c61c: 0x27ad1114  addiu       $t5, $sp, 0x1114
    ctx->pc = 0x25c61cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 4372));
    // 0x25c620: 0x27ae1118  addiu       $t6, $sp, 0x1118
    ctx->pc = 0x25c620u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 4376));
    // 0x25c624: 0x27af111c  addiu       $t7, $sp, 0x111C
    ctx->pc = 0x25c624u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 4380));
    // 0x25c628: 0x27b01120  addiu       $s0, $sp, 0x1120
    ctx->pc = 0x25c628u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 4384));
    // 0x25c62c: 0x27b11124  addiu       $s1, $sp, 0x1124
    ctx->pc = 0x25c62cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 4388));
    // 0x25c630: 0x27b21128  addiu       $s2, $sp, 0x1128
    ctx->pc = 0x25c630u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 4392));
    // 0x25c634: 0x27b3112c  addiu       $s3, $sp, 0x112C
    ctx->pc = 0x25c634u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 4396));
    // 0x25c638: 0x27b51134  addiu       $s5, $sp, 0x1134
    ctx->pc = 0x25c638u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 4404));
    // 0x25c63c: 0xafa70078  sw          $a3, 0x78($sp)
    ctx->pc = 0x25c63cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 7));
    // 0x25c640: 0x27b61138  addiu       $s6, $sp, 0x1138
    ctx->pc = 0x25c640u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 4408));
    // 0x25c644: 0x27b7113c  addiu       $s7, $sp, 0x113C
    ctx->pc = 0x25c644u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 4412));
    // 0x25c648: 0x27b81140  addiu       $t8, $sp, 0x1140
    ctx->pc = 0x25c648u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 29), 4416));
    // 0x25c64c: 0x27b91144  addiu       $t9, $sp, 0x1144
    ctx->pc = 0x25c64cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 29), 4420));
    // 0x25c650: 0x27be1148  addiu       $fp, $sp, 0x1148
    ctx->pc = 0x25c650u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 4424));
    // 0x25c654: 0x27b4114c  addiu       $s4, $sp, 0x114C
    ctx->pc = 0x25c654u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 4428));
    // 0x25c658: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x25c658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x25c65c: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x25c65cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x25c660: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x25c660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x25c664: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x25c664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x25c668: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x25c668u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x25c66c: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x25c66cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x25c670: 0x27a710e8  addiu       $a3, $sp, 0x10E8
    ctx->pc = 0x25c670u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4328));
    // 0x25c674: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x25c674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x25c678: 0x27a810ec  addiu       $t0, $sp, 0x10EC
    ctx->pc = 0x25c678u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 4332));
    // 0x25c67c: 0x27ab10f0  addiu       $t3, $sp, 0x10F0
    ctx->pc = 0x25c67cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 4336));
    // 0x25c680: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x25c680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
    // 0x25c684: 0x27a910c0  addiu       $t1, $sp, 0x10C0
    ctx->pc = 0x25c684u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 4288));
    // 0x25c688: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x25c688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
    // 0x25c68c: 0x27aa10d0  addiu       $t2, $sp, 0x10D0
    ctx->pc = 0x25c68cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 4304));
    // 0x25c690: 0xafae0048  sw          $t6, 0x48($sp)
    ctx->pc = 0x25c690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 14));
    // 0x25c694: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x25c694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
    // 0x25c698: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25c698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c69c: 0xafb00058  sw          $s0, 0x58($sp)
    ctx->pc = 0x25c69cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 16));
    // 0x25c6a0: 0xafb10060  sw          $s1, 0x60($sp)
    ctx->pc = 0x25c6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 17));
    // 0x25c6a4: 0xafb20068  sw          $s2, 0x68($sp)
    ctx->pc = 0x25c6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 18));
    // 0x25c6a8: 0xafb30070  sw          $s3, 0x70($sp)
    ctx->pc = 0x25c6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 19));
    // 0x25c6ac: 0xafb50080  sw          $s5, 0x80($sp)
    ctx->pc = 0x25c6acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 21));
    // 0x25c6b0: 0xafa21150  sw          $v0, 0x1150($sp)
    ctx->pc = 0x25c6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4432), GPR_U32(ctx, 2));
    // 0x25c6b4: 0xafb60088  sw          $s6, 0x88($sp)
    ctx->pc = 0x25c6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 22));
    // 0x25c6b8: 0xafb70090  sw          $s7, 0x90($sp)
    ctx->pc = 0x25c6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 23));
    // 0x25c6bc: 0xafb80098  sw          $t8, 0x98($sp)
    ctx->pc = 0x25c6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 24));
    // 0x25c6c0: 0xafb900a0  sw          $t9, 0xA0($sp)
    ctx->pc = 0x25c6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 25));
    // 0x25c6c4: 0xafbe00a8  sw          $fp, 0xA8($sp)
    ctx->pc = 0x25c6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 30));
    // 0x25c6c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25C6C8u;
    SET_GPR_U32(ctx, 31, 0x25C6D0u);
    ctx->pc = 0x25C6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C6C8u;
    // 0x25c6cc: 0xafb400b0  sw          $s4, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25C6C8u, 0x25C6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C6D0u;
label_25c6d0:
    // 0x25c6d0: 0x3c070015  lui         $a3, 0x15
    ctx->pc = 0x25c6d0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21 << 16));
    // 0x25c6d4: 0x8fb110fc  lw          $s1, 0x10FC($sp)
    ctx->pc = 0x25c6d4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4348)));
    // 0x25c6d8: 0x24e56878  addiu       $a1, $a3, 0x6878
    ctx->pc = 0x25c6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 26744));
    // 0x25c6dc: 0x8fa81114  lw          $t0, 0x1114($sp)
    ctx->pc = 0x25c6dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4372)));
    // 0x25c6e0: 0x8fa71110  lw          $a3, 0x1110($sp)
    ctx->pc = 0x25c6e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4368)));
    // 0x25c6e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25c6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c6e8: 0x8fab1118  lw          $t3, 0x1118($sp)
    ctx->pc = 0x25c6e8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4376)));
    // 0x25c6ec: 0x27a910c0  addiu       $t1, $sp, 0x10C0
    ctx->pc = 0x25c6ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 4288));
    // 0x25c6f0: 0x8fb01100  lw          $s0, 0x1100($sp)
    ctx->pc = 0x25c6f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4352)));
    // 0x25c6f4: 0x27aa10d0  addiu       $t2, $sp, 0x10D0
    ctx->pc = 0x25c6f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 4304));
    // 0x25c6f8: 0x8fa21104  lw          $v0, 0x1104($sp)
    ctx->pc = 0x25c6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4356)));
    // 0x25c6fc: 0x8fa31108  lw          $v1, 0x1108($sp)
    ctx->pc = 0x25c6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4360)));
    // 0x25c700: 0x8fa6110c  lw          $a2, 0x110C($sp)
    ctx->pc = 0x25c700u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4364)));
    // 0x25c704: 0x8fac111c  lw          $t4, 0x111C($sp)
    ctx->pc = 0x25c704u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4380)));
    // 0x25c708: 0x8fad1120  lw          $t5, 0x1120($sp)
    ctx->pc = 0x25c708u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4384)));
    // 0x25c70c: 0x8fae1124  lw          $t6, 0x1124($sp)
    ctx->pc = 0x25c70cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4388)));
    // 0x25c710: 0x8faf1128  lw          $t7, 0x1128($sp)
    ctx->pc = 0x25c710u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4392)));
    // 0x25c714: 0x8fb310f4  lw          $s3, 0x10F4($sp)
    ctx->pc = 0x25c714u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4340)));
    // 0x25c718: 0x8fb210f8  lw          $s2, 0x10F8($sp)
    ctx->pc = 0x25c718u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4344)));
    // 0x25c71c: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x25c71cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    // 0x25c720: 0xafa70038  sw          $a3, 0x38($sp)
    ctx->pc = 0x25c720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 7));
    // 0x25c724: 0xafa80040  sw          $t0, 0x40($sp)
    ctx->pc = 0x25c724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 8));
    // 0x25c728: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x25c728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x25c72c: 0x8fb5112c  lw          $s5, 0x112C($sp)
    ctx->pc = 0x25c72cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4396)));
    // 0x25c730: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x25c730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x25c734: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x25c734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x25c738: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x25c738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x25c73c: 0xafa60030  sw          $a2, 0x30($sp)
    ctx->pc = 0x25c73cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
    // 0x25c740: 0xafac0050  sw          $t4, 0x50($sp)
    ctx->pc = 0x25c740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 12));
    // 0x25c744: 0xafad0058  sw          $t5, 0x58($sp)
    ctx->pc = 0x25c744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 13));
    // 0x25c748: 0xafae0060  sw          $t6, 0x60($sp)
    ctx->pc = 0x25c748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 14));
    // 0x25c74c: 0xafaf0068  sw          $t7, 0x68($sp)
    ctx->pc = 0x25c74cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 15));
    // 0x25c750: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x25c750u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x25c754: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x25c754u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x25c758: 0x8fa710e8  lw          $a3, 0x10E8($sp)
    ctx->pc = 0x25c758u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4328)));
    // 0x25c75c: 0x8fa810ec  lw          $t0, 0x10EC($sp)
    ctx->pc = 0x25c75cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4332)));
    // 0x25c760: 0x8fab10f0  lw          $t3, 0x10F0($sp)
    ctx->pc = 0x25c760u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4336)));
    // 0x25c764: 0x8f91e8cc  lw          $s1, -0x1734($gp)
    ctx->pc = 0x25c764u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961356)));
    // 0x25c768: 0xafb50070  sw          $s5, 0x70($sp)
    ctx->pc = 0x25c768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 21));
    // 0x25c76c: 0x8fa31134  lw          $v1, 0x1134($sp)
    ctx->pc = 0x25c76cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4404)));
    // 0x25c770: 0x8fa61138  lw          $a2, 0x1138($sp)
    ctx->pc = 0x25c770u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4408)));
    // 0x25c774: 0x8fa21130  lw          $v0, 0x1130($sp)
    ctx->pc = 0x25c774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4400)));
    // 0x25c778: 0x8fac113c  lw          $t4, 0x113C($sp)
    ctx->pc = 0x25c778u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4412)));
    // 0x25c77c: 0x8fad1140  lw          $t5, 0x1140($sp)
    ctx->pc = 0x25c77cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4416)));
    // 0x25c780: 0x8fae1144  lw          $t6, 0x1144($sp)
    ctx->pc = 0x25c780u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4420)));
    // 0x25c784: 0x8faf1148  lw          $t7, 0x1148($sp)
    ctx->pc = 0x25c784u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4424)));
    // 0x25c788: 0x8fb0114c  lw          $s0, 0x114C($sp)
    ctx->pc = 0x25c788u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4428)));
    // 0x25c78c: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x25c78cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    // 0x25c790: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x25c790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x25c794: 0xafa60088  sw          $a2, 0x88($sp)
    ctx->pc = 0x25c794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 6));
    // 0x25c798: 0xafac0090  sw          $t4, 0x90($sp)
    ctx->pc = 0x25c798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 12));
    // 0x25c79c: 0xafad0098  sw          $t5, 0x98($sp)
    ctx->pc = 0x25c79cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 13));
    // 0x25c7a0: 0xafae00a0  sw          $t6, 0xA0($sp)
    ctx->pc = 0x25c7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 14));
    // 0x25c7a4: 0xafaf00a8  sw          $t7, 0xA8($sp)
    ctx->pc = 0x25c7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 15));
    // 0x25c7a8: 0xafb000b0  sw          $s0, 0xB0($sp)
    ctx->pc = 0x25c7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 16));
    // 0x25c7ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25C7ACu;
    SET_GPR_U32(ctx, 31, 0x25C7B4u);
    ctx->pc = 0x25C7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C7ACu;
    // 0x25c7b0: 0x8e260020  lw          $a2, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25C7ACu, 0x25C7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C7B4u;
label_25c7b4:
    // 0x25c7b4: 0x97a300c0  lhu         $v1, 0xC0($sp)
    ctx->pc = 0x25c7b4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x25c7b8: 0x8fa21150  lw          $v0, 0x1150($sp)
    ctx->pc = 0x25c7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4432)));
    // 0x25c7bc: 0x43182b  sltu        $v1, $v0, $v1
    ctx->pc = 0x25c7bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x25c7c0: 0x1460ff89  bnez        $v1, . + 4 + (-0x77 << 2)
    ctx->pc = 0x25C7C0u;
    {
        const bool branch_taken_0x25c7c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x25C7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C7C0u;
        // 0x25c7c4: 0x27a210f4  addiu       $v0, $sp, 0x10F4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 4340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c7c0) {
            ctx->pc = 0x25C5E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_25c5e8;
        }
    }
    ctx->pc = 0x25C7C8u;
    // 0x25c7c8: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x25c7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
label_25c7cc:
    // 0x25c7cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25C7CCu;
    {
        const bool branch_taken_0x25c7cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C7CCu;
        // 0x25c7d0: 0x7bb011f0  lq          $s0, 0x11F0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 4592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c7cc) {
            ctx->pc = 0x25C7E0u;
            goto label_25c7e0;
        }
    }
    ctx->pc = 0x25C7D4u;
    // 0x25c7d4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x25C7D4u;
    SET_GPR_U32(ctx, 31, 0x25C7DCu);
    ctx->pc = 0x25C7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C7D4u;
    // 0x25c7d8: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x25C7D4u, 0x25C7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C7DCu;
label_25c7dc:
    // 0x25c7dc: 0x7bb011f0  lq          $s0, 0x11F0($sp)
    ctx->pc = 0x25c7dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 4592)));
label_25c7e0:
    // 0x25c7e0: 0x7bb111e0  lq          $s1, 0x11E0($sp)
    ctx->pc = 0x25c7e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 4576)));
    // 0x25c7e4: 0x7bb211d0  lq          $s2, 0x11D0($sp)
    ctx->pc = 0x25c7e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 4560)));
    // 0x25c7e8: 0x7bb311c0  lq          $s3, 0x11C0($sp)
    ctx->pc = 0x25c7e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 4544)));
    // 0x25c7ec: 0x7bb411b0  lq          $s4, 0x11B0($sp)
    ctx->pc = 0x25c7ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 4528)));
    // 0x25c7f0: 0x7bb511a0  lq          $s5, 0x11A0($sp)
    ctx->pc = 0x25c7f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 4512)));
    // 0x25c7f4: 0x7bb61190  lq          $s6, 0x1190($sp)
    ctx->pc = 0x25c7f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 4496)));
    // 0x25c7f8: 0x7bb71180  lq          $s7, 0x1180($sp)
    ctx->pc = 0x25c7f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 4480)));
    // 0x25c7fc: 0x7bbe1170  lq          $fp, 0x1170($sp)
    ctx->pc = 0x25c7fcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 4464)));
    // 0x25c800: 0xdfbf1160  ld          $ra, 0x1160($sp)
    ctx->pc = 0x25c800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 4448)));
    // 0x25c804: 0x3e00008  jr          $ra
    ctx->pc = 0x25C804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C804u;
        // 0x25c808: 0x27bd1200  addiu       $sp, $sp, 0x1200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4608));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C80Cu;
    // 0x25c80c: 0x0  nop
    ctx->pc = 0x25c80cu;
    // NOP
}
